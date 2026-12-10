defmodule EnrollmentProcessor.Enrollment do

  # =========== PROVIDED: DO NOT CHANGE =========== #

  # PROVIDED: course catalog. Do not change them.
  @courses %{
    "EECS101" => %{prereqs: [], max_seats: 100},
    "EECS102" => %{prereqs: ["EECS101"], max_seats: 80},
    "EECS201" => %{prereqs: ["EECS101", "EECS102"], max_seats: 60},
    "EECS301" => %{prereqs: ["EECS201"], max_seats: 40},
    "EECS303" => %{prereqs: ["EECS201"], max_seats: 30}
  }

  # ============== TODO: IMPLEMENT ============== #

  # TODO 1: Return the course ids as a sorted list of strings.
  # Hint: Map.keys/1, then Enum.sort/1. Pipes work well here.
  def courses do
    raise "TODO: implement courses/0"
  end

  # TODO 2: Return the seat capacity for a course.
  # Hint: @courses maps each course to a map. Map.fetch!/2 gets a value and raises if the key is missing.
  def max_seats(course) do
    raise "TODO: implement max_seats/1 (course: #{course})"
  end

  # TODO 3: Return the list of prerequisite course ids for a course.
  def prerequisites(course) do
    raise "TODO: implement prerequisites/1 (course: #{course})"
  end

  # TODO 4: Check prerequisites.
  # Return :ok if every prerequisite of course appears in prereqs_taken.
  # Otherwise return {:error, missing}, where missing lists the prerequisites not yet taken.
  # Hint: Enum.reject/2 with a function that tests membership with `in`.
  def check_prerequisites(course, prereqs_taken) do
    raise "TODO: implement check_prerequisites/2 (course: #{course}, taken: #{inspect(prereqs_taken)})"
  end

  # TODO 5: Register one student.
  # Return {:ok, enrolled + 1} if a seat is free.
  # Return {:error, :full} if enrolled has reached the course capacity.
  def register(enrolled, course) do
    raise "TODO: implement register/2 (enrolled: #{enrolled}, course: #{course})"
  end

  # TODO 6: Drop one student. The count never goes below zero.
  def drop(enrolled) do
    raise "TODO: implement drop/1 (enrolled: #{enrolled})"
  end

  # TODO 7: CanEnroll action. Capacity is checked first, then prerequisites.
  # Return :ok if a seat is free and every prerequisite is in prereqs_taken.
  # Return {:error, :full} if the course is at capacity.
  # Return {:error, {:missing_prereqs, missing}} otherwise.
  def can_enroll(enrolled, course, prereqs_taken) do
    raise "TODO: implement can_enroll/3 (enrolled: #{enrolled}, course: #{course}, taken: #{inspect(prereqs_taken)})"
  end

end
