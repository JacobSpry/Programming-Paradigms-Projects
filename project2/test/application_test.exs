defmodule EnrollmentProcessor.ApplicationTest do
  use ExUnit.Case

  setup do
    on_exit(fn ->
      if pid = Process.whereis(EnrollmentProcessor.Supervisor) do
        try do
          Supervisor.stop(pid)
        catch
          :exit, _ -> :ok
        end
      end
    end)

    :ok
  end

  test "starts the worker registry and the enrollment counts Agent" do
    {:ok, _sup} = EnrollmentProcessor.Application.start(:normal, [])

    assert Process.whereis(EnrollmentProcessor.WorkerRegistry)
    assert Process.whereis(EnrollmentProcessor.EnrollmentCounts)
  end

  test "enrollment counts start from the processor's initial counts" do
    {:ok, _sup} = EnrollmentProcessor.Application.start(:normal, [])
    counts = Agent.get(EnrollmentProcessor.EnrollmentCounts, & &1)
    assert counts == EnrollmentProcessor.Processor.initial_counts()
  end
end
