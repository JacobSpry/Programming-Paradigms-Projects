# DO NOT MODIFY THIS FILE.

defmodule EnrollmentProcessor.MixProject do
  use Mix.Project

  def project do
    [
      app: :enrollment_processor,
      version: "0.1.0",
      elixir: "~> 1.14",
      start_permanent: Mix.env() == :prod,
      deps: deps()
    ]
  end

  def application do
    base = [extra_applications: [:logger]]

    # Tests start their own named processes, so the application is not started
    # automatically in the test environment. Outside tests start as usual.
    if Mix.env() == :test do
      base
    else
      Keyword.put(base, :mod, {EnrollmentProcessor.Application, []})
    end
  end

  # No external dependencies. Students do not need network access to build.
  defp deps do
    []
  end
end
