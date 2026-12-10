#====================
#enrollment.ex
#Author - Jacob Spry
#====================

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

  # ---------------------------------------------------------------------------
  # courses/0
  # Returns every course id in the catalog as a sorted list of strings.
  # Example: courses() #=> ["EECS101", "EECS102", "EECS201", "EECS301", "EECS303"]
  # ---------------------------------------------------------------------------
  def courses do
    @courses        #start from the catalog map
    |> Map.keys()   #keep only the course ids (map keys are unordered)
    |> Enum.sort()  #sort so the result is predictable for callers and tests
  end

  # TODO 2: Return the seat capacity for a course.
  # Hint: @courses maps each course to a map. Map.fetch!/2 gets a value and raises if the key is missing.

  # ---------------------------------------------------------------------------
  # max_seats/1
  # Returns the seat capacity of one course (raises KeyError if unknown).
  # Example: max_seats("EECS301") #=> 40
  # ---------------------------------------------------------------------------
  def max_seats(course) do
    @courses                  #catalog: course id => %{prereqs, max_seats}
    |> Map.fetch!(course)     #get this course's info map (raises if missing)
    |> Map.fetch!(:max_seats) #pull out just the capacity
  end

  # TODO 3: Return the list of prerequisite course ids for a course.

  # ---------------------------------------------------------------------------
  # prerequisites/1
  # Returns the list of prerequisite course ids for one course.
  # Example: prerequisites("EECS201") #=> ["EECS101", "EECS102"]
  # ---------------------------------------------------------------------------
  def prerequisites(course) do
    @courses                #catalog: course id => %{prereqs, max_seats}
    |> Map.fetch!(course)   #get this course's info map (raises if missing)
    |> Map.fetch!(:prereqs) #pull out just the prereq list
  end

  # TODO 4: Check prerequisites.
  # Return :ok if every prerequisite of course appears in prereqs_taken.
  # Otherwise return {:error, missing}, where missing lists the prerequisites not yet taken.
  # Hint: Enum.reject/2 with a function that tests membership with `in`.

  # ---------------------------------------------------------------------------
  # check_prerequisites/2
  # Checks whether a student has taken every prereq of a course.
  # Returns :ok when nothing is missing, otherwise {:error, missing} where
  # missing is the list of prereqs not found in prereqs_taken.
  # Example: check_prerequisites("EECS201", ["EECS101"]) #=> {:error, ["EECS102"]}
  # ---------------------------------------------------------------------------
  def check_prerequisites(course, prereqs_taken) do
    missing =
      course
      |> prerequisites() #all required courses
      |> Enum.reject(fn prereq -> prereq in prereqs_taken end) #drop the ones already taken

    #Pattern match on the result: an empty list means every prereq is met
    case missing do
      [] -> :ok               #nothing missing, the check passes
      _ -> {:error, missing}  #report exactly which courses are missing
    end
  end

  # TODO 5: Register one student.
  # Return {:ok, enrolled + 1} if a seat is free.
  # Return {:error, :full} if enrolled has reached the course capacity.

  # ---------------------------------------------------------------------------
  # register/2
  # Tries to add one student to a course that currently has `enrolled` students.
  # Returns {:ok, enrolled + 1} if a seat is free, {:error, :full} otherwise.
  # Example: register(39, "EECS301") #=> {:ok, 40}; register(40, "EECS301") #=> {:error, :full}
  # ---------------------------------------------------------------------------
  def register(enrolled, course) do
    if enrolled >= max_seats(course) do #at or above capacity: no seat left
      {:error, :full}                   #refuse the registration
    else
      {:ok, enrolled + 1} #seat available: return the new count
    end
  end

  # TODO 6: Drop one student. The count never goes below zero.

  # ---------------------------------------------------------------------------
  # drop/1
  # Removes one student from a course. The count never goes below zero.
  # Returns the new count as a plain integer.
  # Example: drop(5) #=> 4; drop(0) #=> 0
  # ---------------------------------------------------------------------------
  def drop(enrolled) do
    max(enrolled - 1, 0) #subtract one, but clamp at zero so it is never negative
  end

  # TODO 7: CanEnroll action. Capacity is checked first, then prerequisites.
  # Return :ok if a seat is free and every prerequisite is in prereqs_taken.
  # Return {:error, :full} if the course is at capacity.
  # Return {:error, {:missing_prereqs, missing}} otherwise.

  # ---------------------------------------------------------------------------
  # can_enroll/3
  # Combined rule for the CanEnroll action. Capacity is checked FIRST, then
  # prereqs. Returns:
  #   :ok                                  seat free AND all prereqs taken
  #   {:error, :full}                      course is at capacity
  #   {:error, {:missing_prereqs, list}}   seat free but prereqs missing
  # ---------------------------------------------------------------------------
  def can_enroll(enrolled, course, prereqs_taken) do
    if enrolled >= max_seats(course) do #capacity check comes first
      {:error, :full}                   #full courses fail regardless of prereqs
    else
      #Seat is free, so now check the prereqs
      case check_prerequisites(course, prereqs_taken) do
        :ok -> :ok #both checks passed
        {:error, missing} -> {:error, {:missing_prereqs, missing}} #wrap the missing list
      end
    end
  end

end
