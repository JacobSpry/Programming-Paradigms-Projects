defmodule EnrollmentProcessor.EnrollmentTaskTest do
  use ExUnit.Case, async: true

  alias EnrollmentProcessor.EnrollmentTask

  test "lists the five actions from the Rust project" do
    assert EnrollmentTask.actions() ==
             [:register, :drop, :prerequisite_check, :enrollment_status, :can_enroll]
  end

  test "prereqs_taken defaults to an empty list" do
    assert %EnrollmentTask{prereqs_taken: []} = %EnrollmentTask{}
  end
end
