# DO NOT MODIFY THIS FILE.

defmodule EnrollmentProcessor.EnrollmentTask do
  # Mirrors the Rust EnrollmentTask struct. Rust's EnrollmentAction enum becomes
  # one of the atoms in @actions.
  @actions [:register, :drop, :prerequisite_check, :enrollment_status, :can_enroll]

  defstruct [:id, :action, :student_id, :course_id, prereqs_taken: []]


  def actions, do: @actions
end
