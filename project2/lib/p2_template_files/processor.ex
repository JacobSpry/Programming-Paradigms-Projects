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
  def sample_tasks do
    raise "TODO: implement sample_tasks/0"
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
  def process_task(task, counts \\ @counts)

  def process_task(%EnrollmentTask{action: :register} = task, counts) do
    raise "TODO: implement process_task/2 for :register (task: #{inspect(task)})"
  end

  def process_task(%EnrollmentTask{action: :drop} = task, counts) do
    raise "TODO: implement process_task/2 for :drop (task: #{inspect(task)})"
  end

  def process_task(%EnrollmentTask{action: :prerequisite_check} = task, _counts) do
    raise "TODO: implement process_task/2 for :prerequisite_check (task: #{inspect(task)})"
  end

  def process_task(%EnrollmentTask{action: :enrollment_status} = task, counts) do
    raise "TODO: implement process_task/2 for :enrollment_status (task: #{inspect(task)})"
  end

  def process_task(%EnrollmentTask{action: :can_enroll} = task, counts) do
    raise "TODO: implement process_task/2 for :can_enroll (task: #{inspect(task)})"
  end



  # TODO 3:
  # Work queue loop. Each worker calls GenServer.call(:take) to get a task, then processes it and sends the result back to the reply_to pid.
  # The queue GenServer is passed as an argument. Use process_task/2 to process the task. The loop runs forever.
  #
  # Broadcast loop. Each worker receives {:task, task, reply_to} messages sent by submit/2,
  # processes the task with process_task/2, and sends {:result, result} back to reply_to.
  # The loop runs forever.
  defp work_queue_loop(queue) do
    raise "TODO: implement work_queue_loop/1"
  end


  defp broadcast_loop do
    raise "TODO: implement broadcast_loop/0"
  end


  # TODO 4: Submit one task to a processor.
  #   :work_queue  GenServer.cast/2 to the queue with {:submit, task, self()}.
  #   :broadcast   Registry.dispatch/3 on @registry for the group. The function sends
  #                {:task, task, reply_to} to every registered pid.
  # Capture self() before dispatching, because the dispatch function may not run in this process.
  def submit(%{mode: :work_queue, queue: queue}, task) do
    raise "TODO: implement submit/2 for work_queue"
  end

  def submit(%{mode: :broadcast, group: group}, task) do
    raise "TODO: implement submit/2 for broadcast"
  end
end
