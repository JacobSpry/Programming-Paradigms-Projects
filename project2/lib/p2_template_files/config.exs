import Config

# Processing mode for the enrollment processor, the Elixir counterpart of the
# Rust feature flag. Choose :broadcast or :work_queue.
# Override from the terminal without editing this file:
#   PROCESSING_MODE=broadcast mix run -e 'EnrollmentProcessor.Main.run()'
config :enrollment_processor,
  processing_mode:
    System.get_env("PROCESSING_MODE", "work_queue")
    |> String.to_atom(),
  workers: 3
