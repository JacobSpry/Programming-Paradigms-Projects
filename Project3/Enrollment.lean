-- Project 3, Part 1: the enrollment rules from Projects 1 and 2, as Lean definitions.
-- PROVIDED: the definitions and the catalog. Do not change them.
-- STUDENTS: replace each `sorry` in an EXERCISE or CHALLENGE with a proof.

namespace EnrollmentVerification

inductive Course where
  | EECS101
  | EECS102
  | EECS201
  | EECS301
  | EECS303
  deriving DecidableEq, Repr

open Course

-- PROVIDED: seat capacity, matching the Rust and Elixir catalogs.
def maxSeats : Course → Nat
  | EECS101 => 100
  | EECS102 => 80
  | EECS201 => 60
  | EECS301 => 40
  | EECS303 => 30

-- PROVIDED: prerequisites, matching the Rust and Elixir catalogs.
def prerequisites : Course → List Course
  | EECS101 => []
  | EECS102 => [EECS101]
  | EECS201 => [EECS101, EECS102]
  | EECS301 => [EECS201]
  | EECS303 => [EECS201]

-- PROVIDED: register one student. `none` means the course is full.
def register (enrolled : Nat) (c : Course) : Option Nat :=
  if enrolled < maxSeats c then some (enrolled + 1) else none

-- PROVIDED: drop one student. Natural-number subtraction never goes below zero.
def drop (enrolled : Nat) : Nat := enrolled - 1

-- PROVIDED: the prerequisites the student has not taken yet.
def missingPrereqs (c : Course) (taken : List Course) : List Course :=
  (prerequisites c).filter (fun p => decide (p ∉ taken))

-- PROVIDED: the combined check. True only when a seat is free and no prerequisite is missing.
def canEnroll (enrolled : Nat) (c : Course) (taken : List Course) : Bool :=
  decide (enrolled < maxSeats c) && (missingPrereqs c taken).isEmpty

-- EXERCISE 1: a full course rejects a registration.
theorem full_course_rejects (c : Course) : register (maxSeats c) c = none := by
  sorry

-- EXERCISE 2: a successful registration never takes a course above its capacity.
theorem register_respects_capacity (n : Nat) (c : Course) (m : Nat)
    (h : register n c = some m) : m ≤ maxSeats c := by
  sorry

-- EXERCISE 3: dropping a student after a successful registration restores the old count.
theorem drop_undoes_register (n : Nat) (c : Course) (m : Nat)
    (h : register n c = some m) : drop m = n := by
  sorry

-- EXERCISE 4: if the combined check passes, the course has a free seat.
theorem canEnroll_implies_seat (n : Nat) (c : Course) (taken : List Course)
    (h : canEnroll n c taken = true) : n < maxSeats c := by
  sorry

-- EXERCISE 5: a course with no prerequisites has no missing prerequisites.
theorem no_missing_without_prereqs (c : Course) (taken : List Course)
    (h : prerequisites c = []) : missingPrereqs c taken = [] := by
  sorry

-- EXERCISE 6: EECS201 cannot be taken with only EECS101 completed.
theorem eecs201_rejects_partial : canEnroll 0 EECS201 [EECS101] = false := by
  sorry

-- CHALLENGE 1: the combined check is exactly the two rules together.
theorem canEnroll_iff (n : Nat) (c : Course) (taken : List Course) :
    canEnroll n c taken = true ↔ n < maxSeats c ∧ ∀ p ∈ prerequisites c, p ∈ taken := by
  sorry

end EnrollmentVerification
