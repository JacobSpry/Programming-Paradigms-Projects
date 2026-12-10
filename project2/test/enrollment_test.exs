defmodule EnrollmentProcessor.EnrollmentTest do
  use ExUnit.Case, async: true

  alias EnrollmentProcessor.Enrollment

  test "catalog has the five courses" do
    assert Enrollment.courses() == ["EECS101", "EECS102", "EECS201", "EECS301", "EECS303"]
  end

  test "max seats match the Rust project" do
    assert Enrollment.max_seats("EECS101") == 100
    assert Enrollment.max_seats("EECS301") == 40
  end

  test "EECS201 requires EECS101 and EECS102" do
    assert Enrollment.prerequisites("EECS201") == ["EECS101", "EECS102"]
  end

  test "check_prerequisites passes when all are taken" do
    assert Enrollment.check_prerequisites("EECS301", ["EECS201"]) == :ok
  end

  test "check_prerequisites lists the missing courses" do
    assert Enrollment.check_prerequisites("EECS201", ["EECS101"]) == {:error, ["EECS102"]}
  end

  test "register adds one student when seats are free" do
    assert Enrollment.register(39, "EECS301") == {:ok, 40}
  end

  test "register fails when the course is full" do
    assert Enrollment.register(40, "EECS301") == {:error, :full}
  end

  test "drop removes one student and never goes below zero" do
    assert Enrollment.drop(5) == 4
    assert Enrollment.drop(0) == 0
  end

  test "can_enroll succeeds with a free seat and prerequisites met" do
    assert Enrollment.can_enroll(0, "EECS201", ["EECS101", "EECS102"]) == :ok
  end

  test "can_enroll reports missing prerequisites" do
    assert Enrollment.can_enroll(0, "EECS201", ["EECS101"]) ==
             {:error, {:missing_prereqs, ["EECS102"]}}
  end

end
