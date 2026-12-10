#====================
#processor.ex
#Author - Jacob Spry
#====================

# Elixir counterpart of the Rust EnrollmentProcessor (Part 2).
  #
  # Two modes, selected by the :processing_mode config key. This is the Elixir
  # version of the Rust feature flag:
  #
  #   :broadcast   every worker receives every task, so each task is processed once per worker
  #   :work_queue  one shared queue, and each task goes to exactly one worker
  #
  # Both modes update the same EnrollmentCounts Agent and send results back as
  # {:result, {:ok | :error, message}} messages to the submitting process.

defmodule EnrollmentProcessor.Processor do

# =========== PROVIDED: DO NOT CHANGE =========== #
  alias EnrollmentProcessor.{Enrollment, EnrollmentTask}

  @counts EnrollmentProcessor.EnrollmentCounts
  @registry EnrollmentProcessor.WorkerRegistry

  # DO NOT MODIFY: Starting counts. EECS303 starts full so the sample tasks include a full course.
  def initial_counts do
    base = Enrollment.courses() |> Map.new(fn course -> {course, 0} end)
    Map.put(base, "EECS303", Enrollment.max_seats("EECS303"))
  end

  # DO NOT MODIFY: Start the processor in the given mode, with the given number of workers. Returns a map with the mode, worker pids, and other state.
  def new(mode, opts \\ []) do
    workers = Keyword.get(opts, :workers, Application.get_env(:enrollment_processor, :workers, 3))

    case mode do
      :work_queue -> start_work_queue(workers)
      :broadcast -> start_broadcast(workers)
    end
  end

  # DO NOT MODIFY: Start the work queue processor. Each worker calls GenServer.call(:take) to get a task, then processes it and sends the result back to the reply_to pid.
  defp start_work_queue(workers) do
    {:ok, queue} = GenServer.start_link(EnrollmentProcessor.Processor.Queue, :ok)

    pids =
      for _ <- 1..workers do
        spawn_link(fn -> work_queue_loop(queue) end)
      end

    %{mode: :work_queue, queue: queue, workers: pids, results_per_task: 1}
  end

  # DO NOT MODIFY: Start the broadcast processor. Each worker registers with the Registry, then waits for tasks to arrive.
  defp start_broadcast(workers) do
    group = make_ref()
    parent = self()

    pids =
      for _ <- 1..workers do
        spawn_link(fn ->
          {:ok, _} = Registry.register(@registry, group, nil)
          send(parent, {:ready, self()})
          broadcast_loop()
        end)
      end

    # Wait until every worker has registered, so no task is dispatched early.
    Enum.each(pids, fn _ ->
      receive do
        {:ready, _pid} -> :ok
      after
        5_000 -> raise "broadcast workers did not start"
      end
    end)

    %{mode: :broadcast, group: group, workers: pids, results_per_task: workers}
  end

  # DO NOT MODIFY: how many results to expect for a number of submitted tasks.
  def results_for(%{results_per_task: n}, task_count), do: n * task_count

  # DO NOT MODIFY: wait for `expected` result messages and return them as a list.
  def collect(expected, timeout \\ 5_000), do: gather(expected, [], timeout)

  # DO NOT MODIFY: gather results recursively, with a timeout.
  defp gather(0, acc, _timeout), do: Enum.reverse(acc)

  defp gather(n, acc, timeout) do
    receive do
      {:result, result} -> gather(n - 1, [result | acc], timeout)
    after
      timeout -> raise "timed out waiting for #{n} result(s)"
    end
  end

  # DO NOT MODIFY:Stops the processor's workers.
  # Each process is unlinked first, so stopping them does not take the caller down with them.
  # Workers are killed before the queue stops.
  def stop(%{mode: :work_queue, queue: queue, workers: pids}) do
    Enum.each(pids, &kill/1)
    Process.unlink(queue)
    GenServer.stop(queue)
  end

  def stop(%{mode: :broadcast, workers: pids}) do
    Enum.each(pids, &kill/1)
  end


  #DO NOT MODIFY: Unlink and kill a process. Used by stop/1.
  defp kill(pid) do
    Process.unlink(pid)
    Process.exit(pid, :kill)
  end

  # DO NOT MODIFY: Implementation of the shared work queue. Workers call :take and wait when no task is available.
  # GenServer.reply/2 releases a waiting worker when a task arrives.
  defmodule Queue do
      # A shared work queue. Workers call :take and wait when no task is available.
    # GenServer.reply/2 releases a waiting worker when a task arrives.
    use GenServer

    @impl true
    def init(:ok), do: {:ok, %{items: :queue.new(), waiting: :queue.new()}}

    @impl true
    def handle_cast({:submit, task, reply_to}, state) do
      case :queue.out(state.waiting) do
        {{:value, from}, rest} ->
          GenServer.reply(from, {task, reply_to})
          {:noreply, %{state | waiting: rest}}

        {:empty, _} ->
          {:noreply, %{state | items: :queue.in({task, reply_to}, state.items)}}
      end
    end

    @impl true
    def handle_call(:take, from, state) do
      case :queue.out(state.items) do
        {{:value, item}, rest} ->
          {:reply, item, %{state | items: rest}}

        {:empty, _} ->
          {:noreply, %{state | waiting: :queue.in(from, state.waiting)}}
      end
    end
  end



  # ============== TODO: IMPLEMENT ============== #

  # TODO 1: Return a list of at least 5 sample tasks as %EnrollmentTask{} structs.
  # Give each task a unique id (e.g., "T1").

  # ---------------------------------------------------------------------------
  # sample_tasks/0
  # Returns 8 sample tasks (different students and courses) covering every
  # action, including a full course, a passing and a failing prereq
  # check, and a passing and a failing can-enroll check.
  # ---------------------------------------------------------------------------
  def sample_tasks do
    [
      #T1: register succeeds (EECS101 starts empty)
      %EnrollmentTask{
        id: "T1",
        action: :register,
        student_id: "S1",
        course_id: "EECS101"
      },

      #T2: register fails because EECS303 starts full (30/30)
      %EnrollmentTask{
        id: "T2",
        action: :register,
        student_id: "S2",
        course_id: "EECS303"
      },

      #T3: drop; the count is already 0 so it stays at 0 (never negative)
      %EnrollmentTask{
        id: "T3",
        action: :drop,
        student_id: "S3",
        course_id: "EECS102"
      },

      #T4: passing prerequisite check (student took both EECS101 and EECS102)
      %EnrollmentTask{
        id: "T4",
        action: :prerequisite_check,
        student_id: "S4",
        course_id: "EECS201",
        prereqs_taken: ["EECS101", "EECS102"]
      },

      #T5: failing prerequisite check (EECS301 needs EECS201, none taken)
      %EnrollmentTask{
        id: "T5",
        action: :prerequisite_check,
        student_id: "S5",
        course_id: "EECS301",
        prereqs_taken: []
      },

      #T6: enrollment status report for EECS101
      %EnrollmentTask{
        id: "T6",
        action: :enrollment_status,
        student_id: "S6",
        course_id: "EECS101"
      },

      #T7: passing can-enroll check (seat free and EECS101 taken)
      %EnrollmentTask{
        id: "T7",
        action: :can_enroll,
        student_id: "S7",
        course_id: "EECS102",
        prereqs_taken: ["EECS101"]
      },

      #T8: failing can-enroll check (EECS303 is full)
      %EnrollmentTask{
        id: "T8",
        action: :can_enroll,
        student_id: "S8",
        course_id: "EECS303",
        prereqs_taken: ["EECS201"]
      }
    ]
  end


  # TODO 2: Process one task against the counts Agent. Return {:ok, message} or {:error, message}.
  #
  # Write one clause per action. Pattern match on the action in the function head.
  #   :register             Use Enrollment.register/2 inside Agent.get_and_update/2 so the
  #                         check and the update happen together. Full course returns {:error, _}.
  #   :drop                 Use Enrollment.drop/1 inside Agent.get_and_update/2.
  #   :prerequisite_check   Use Enrollment.check_prerequisites/2. Read no counts.
  #   :enrollment_status    Return "COURSE: enrolled/capacity seats filled".
  #   :can_enroll           Use Enrollment.can_enroll/3 with the current count.
  # The default counts Agent is @counts.

  # ---------------------------------------------------------------------------
  # process_task/2
  # Applies ONE task to the counts Agent and returns {:ok, message} or
  # {:error, message}. There is one clause per action, selected by pattern
  # matching on the action atom in the function head. The counts Agent defaults
  # to the shared @counts Agent; tests may pass a different one.
  # ---------------------------------------------------------------------------
  def process_task(task, counts \\ @counts)

  #:register - add one student if a seat is free
  def process_task(%EnrollmentTask{action: :register} = task, counts) do
    %EnrollmentTask{student_id: student, course_id: course} = task #pull out the fields we need

    #get_and_update runs the function inside the Agent process, so the
    #capacity check and the count update happen together (atomic, no overbooking)
    Agent.get_and_update(counts, fn state ->
      current = Map.fetch!(state, course) #current enrollment for this course

      case Enrollment.register(current, course) do
        #Seat was free: reply {:ok, ...} and store the incremented count
        {:ok, new_count} ->
          {{:ok, "#{student} registered for #{course} (#{new_count}/#{Enrollment.max_seats(course)})"},
           Map.put(state, course, new_count)}

        #Course is full: reply {:error, ...} and leave the counts unchanged
        {:error, :full} ->
          {{:error, "#{student} could not register for #{course}: course is full"}, state}
      end
    end)
  end

  #:drop - remove one student; the count never goes below zero
  def process_task(%EnrollmentTask{action: :drop} = task, counts) do
    %EnrollmentTask{student_id: student, course_id: course} = task #pull out the fields we need

    #Read and write the count in one atomic Agent call
    Agent.get_and_update(counts, fn state ->
      new_count = state |> Map.fetch!(course) |> Enrollment.drop() #decrement, clamped at 0

      # Drop always succeeds: reply {:ok, ...} and store the new count
      {{:ok, "#{student} dropped #{course} (#{new_count}/#{Enrollment.max_seats(course)})"},
       Map.put(state, course, new_count)}
    end)
  end

  #:prerequisite_check - purely a rules check; the counts are not read
  def process_task(%EnrollmentTask{action: :prerequisite_check} = task, _counts) do
    %EnrollmentTask{student_id: student, course_id: course, prereqs_taken: taken} = task

    case Enrollment.check_prerequisites(course, taken) do
      #Every prereq was taken
      :ok ->
        {:ok, "#{student} meets all prerequisites for #{course}"}

      #Some prereqs are missing: list them in the error message
      {:error, missing} ->
        {:error, "#{student} is missing prerequisites for #{course}: #{Enum.join(missing, ", ")}"}
    end
  end

  #:enrollment_status - report "COURSE: enrolled/capacity seats filled"; always {:ok, _}
  def process_task(%EnrollmentTask{action: :enrollment_status} = task, counts) do
    course = task.course_id #course being reported on
    enrolled = Agent.get(counts, &Map.fetch!(&1, course)) #read current count
    {:ok, "#{course}: #{enrolled}/#{Enrollment.max_seats(course)} seats filled"}
  end

  #:can_enroll - capacity first, then prereqs (read-only; no count changes)
  def process_task(%EnrollmentTask{action: :can_enroll} = task, counts) do
    %EnrollmentTask{student_id: student, course_id: course, prereqs_taken: taken} = task
    enrolled = Agent.get(counts, &Map.fetch!(&1, course)) #read current count

    case Enrollment.can_enroll(enrolled, course, taken) do
      #Seat free and prereqs met
      :ok ->
        {:ok, "#{student} can enroll in #{course}"}

      #Course is at capacity
      {:error, :full} ->
        {:error, "#{student} cannot enroll in #{course}: course is full"}

      #Seat free but prereqs are missing
      {:error, {:missing_prereqs, missing}} ->
        {:error,
         "#{student} cannot enroll in #{course}: missing prerequisites #{Enum.join(missing, ", ")}"}
    end
  end



  # TODO 3:
  # Work queue loop. Each worker calls GenServer.call(:take) to get a task, then processes it and sends the result back to the reply_to pid.
  # The queue GenServer is passed as an argument. Use process_task/2 to process the task. The loop runs forever.
  #
  # Broadcast loop. Each worker receives {:task, task, reply_to} messages sent by submit/2,
  # processes the task with process_task/2, and sends {:result, result} back to reply_to.
  # The loop runs forever.

  # ---------------------------------------------------------------------------
  # work_queue_loop/1
  # Worker loop for :work_queue mode. All workers share ONE queue GenServer, so
  # each task is handed to exactly one worker. The loop runs forever.
  # ---------------------------------------------------------------------------
  defp work_queue_loop(queue) do
    #Ask the queue for the next task; this blocks until one is available
    #(:infinity so an idle worker does not time out after 5 seconds)
    {task, reply_to} = GenServer.call(queue, :take, :infinity)

    #Process the task and send the result to the process that submitted it
    send(reply_to, {:result, process_task(task)})

    #Tail-recursive call: go back and wait for the next task
    work_queue_loop(queue)
  end

  # ---------------------------------------------------------------------------
  # broadcast_loop/0
  # Worker loop for :broadcast mode. Every worker receives a copy of every
  # task, so each task is processed once per worker. The loop runs forever.
  # ---------------------------------------------------------------------------
  defp broadcast_loop do
    #Wait for a {:task, task, reply_to} message sent by submit/2
    receive do
      {:task, task, reply_to} ->
        #Process the task and send the result back to the submitter
        send(reply_to, {:result, process_task(task)})
    end

    # Tail-recursive call: go back and wait for the next task
    broadcast_loop()
  end


  # TODO 4: Submit one task to a processor.
  #   :work_queue  GenServer.cast/2 to the queue with {:submit, task, self()}.
  #   :broadcast   Registry.dispatch/3 on @registry for the group. The function sends
  #                {:task, task, reply_to} to every registered pid.
  # Capture self() before dispatching, because the dispatch function may not run in this process.

  # ---------------------------------------------------------------------------
  # submit/2
  # Sends one task to the running processor, using whichever mode it is in.
  # The result(s) arrive later as {:result, _} messages to the calling process.
  # ---------------------------------------------------------------------------

  #:work_queue - cast the task to the shared queue; one worker will take it
  def submit(%{mode: :work_queue, queue: queue}, task) do
    GenServer.cast(queue, {:submit, task, self()}) #self() is where results are sent
  end

  #:broadcast - send the task to every worker registered in the group
  def submit(%{mode: :broadcast, group: group}, task) do
    #Capture the caller's pid now: the dispatch function may run in another process
    reply_to = self()

    Registry.dispatch(@registry, group, fn entries ->
      #entries is a list of {pid, value}; send the task to each worker pid
      for {pid, _value} <- entries do
        send(pid, {:task, task, reply_to})
      end
    end)
  end
end
