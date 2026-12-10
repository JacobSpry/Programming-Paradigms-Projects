defmodule EnrollmentProcessor.ProcessorTest do
  use ExUnit.Case

  alias EnrollmentProcessor.{EnrollmentTask, Processor}

  setup do
    start_supervised!({Registry, keys: :duplicate, name: EnrollmentProcessor.WorkerRegistry})

    start_supervised!(%{
      id: :counts,
      start:
        {Agent, :start_link,
         [fn -> Processor.initial_counts() end, [name: EnrollmentProcessor.EnrollmentCounts]]}
    })

    :ok
  end

  defp task(id, action, student, course, prereqs \\ []) do
    %EnrollmentTask{id: id, action: action, student_id: student, course_id: course, prereqs_taken: prereqs}
  end

  defp count(course), do: Agent.get(EnrollmentProcessor.EnrollmentCounts, &Map.get(&1, course))

  test "initial counts start EECS303 full" do
    assert Processor.initial_counts()["EECS303"] == 30
    assert Processor.initial_counts()["EECS101"] == 0
  end

  test "sample tasks number at least five" do
    assert length(Processor.sample_tasks()) >= 5
  end

  test "register adds one student when seats are free" do
    assert {:ok, _} = Processor.process_task(task("T", :register, "S1", "EECS101"))
    assert count("EECS101") == 1
  end

  test "register fails when the course is full" do
    assert {:error, _} = Processor.process_task(task("T", :register, "S2", "EECS303"))
    assert count("EECS303") == 30
  end

  test "prerequisite_check passes when all are taken" do
    t = task("T", :prerequisite_check, "S3", "EECS201", ["EECS101", "EECS102"])
    assert {:ok, _} = Processor.process_task(t)
  end

  test "prerequisite_check fails when a prerequisite is missing" do
    t = task("T", :prerequisite_check, "S4", "EECS301", [])
    assert {:error, _} = Processor.process_task(t)
  end

  test "work_queue mode returns one result for one task" do
    proc = Processor.new(:work_queue, workers: 2)
    Processor.submit(proc, task("T", :register, "S1", "EECS101"))
    results = Processor.collect(Processor.results_for(proc, 1))
    Processor.stop(proc)

    assert length(results) == 1
  end

  test "broadcast mode returns one result per worker" do
    proc = Processor.new(:broadcast, workers: 3)
    Processor.submit(proc, task("T", :enrollment_status, "S1", "EECS101"))
    results = Processor.collect(Processor.results_for(proc, 1))
    Processor.stop(proc)

    assert length(results) == 3
  end
end
