defmodule EnrollmentProcessor.MainTest do
  use ExUnit.Case

  import ExUnit.CaptureIO

  alias EnrollmentProcessor.Main

  setup do
    start_supervised!({Registry, keys: :duplicate, name: EnrollmentProcessor.WorkerRegistry})

    start_supervised!(%{
      id: :counts,
      start:
        {Agent, :start_link,
         [
           fn -> EnrollmentProcessor.Processor.initial_counts() end,
           [name: EnrollmentProcessor.EnrollmentCounts]
         ]}
    })

    :ok
  end

  test "work_queue run returns one result per sample task" do
    parent = self()
    capture_io(fn -> send(parent, {:results, Main.run(:work_queue)}) end)

    assert_received {:results, results}
    assert length(results) == length(EnrollmentProcessor.Processor.sample_tasks())
  end
end
