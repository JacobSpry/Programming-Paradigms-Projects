# DO NOT MODIFY THIS FILE.

defmodule EnrollmentProcessor.Main do
  # Elixir counterpart of the Rust main(). Students do not edit this module.
  # Runs the sample tasks through the processor in the configured mode and prints results.
  alias EnrollmentProcessor.Processor

  def run(mode \\ Application.get_env(:enrollment_processor, :processing_mode, :work_queue)) do
    Agent.update(EnrollmentProcessor.EnrollmentCounts, fn _ -> Processor.initial_counts() end)

    tasks = Processor.sample_tasks()
    proc = Processor.new(mode)

    Enum.each(tasks, &Processor.submit(proc, &1))
    results = Processor.collect(Processor.results_for(proc, length(tasks)))
    Processor.stop(proc)

    IO.puts("\n=== ENROLLMENT PROCESSOR (#{mode}) ===")
    Enum.each(results, &print_result/1)
    print_counts()
    IO.puts("=====================================")

    results
  end

  defp print_result({:ok, msg}), do: IO.puts("OK    #{msg}")
  defp print_result({:error, msg}), do: IO.puts("FAIL  #{msg}")

  defp print_counts do
    IO.puts("Final counts:")

    EnrollmentProcessor.EnrollmentCounts
    |> Agent.get(& &1)
    |> Enum.sort()
    |> Enum.each(fn {course, n} -> IO.puts("  #{course}: #{n}") end)
  end
end
