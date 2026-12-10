# DO NOT MODIFY THIS FILE.

defmodule EnrollmentProcessor.Application do
  use Application

  alias EnrollmentProcessor.Processor

  @impl true
  def start(_type, _args) do
    children = [
      # Registry for broadcast mode. :duplicate lets many workers join one group.
      # The id is set explicitly so the child does not clash with other Registry children.
      Supervisor.child_spec({Registry, keys: :duplicate, name: EnrollmentProcessor.WorkerRegistry},
        id: :worker_registry
      ),
      agent_spec(EnrollmentProcessor.EnrollmentCounts, fn -> Processor.initial_counts() end)
    ]

    Supervisor.start_link(children, strategy: :one_for_all, name: EnrollmentProcessor.Supervisor)
  end

  # Named Agent child spec: Agent.start_link(fun, name: name)
  defp agent_spec(name, init_fun) do
    %{id: name, start: {Agent, :start_link, [init_fun, [name: name]]}}
  end
end
