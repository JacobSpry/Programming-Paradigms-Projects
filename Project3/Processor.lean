import Enrollment

-- Project 3, Part 2: a model of the enrollment processor from Projects 1 and 2.
-- PROVIDED: the model below. Do not change it.
-- STUDENTS: replace each `sorry` in an EXERCISE or CHALLENGE with a proof.

namespace EnrollmentVerification

open Course

inductive Action where
  | register
  | drop
  | prerequisiteCheck
  | enrollmentStatus
  | canEnroll
  deriving DecidableEq, Repr

structure EnrollmentTask where
  id : Nat
  action : Action
  course : Course
  taken : List Course

structure TaskResult where
  taskId : Nat
  ok : Bool
  deriving Repr

-- The enrollment counts: for each course, the number of enrolled students.
abbrev Counts := Course → Nat

def emptyCounts : Counts := fun _ => 0

def setCount (s : Counts) (c : Course) (n : Nat) : Counts :=
  fun c' => if c' = c then n else s c'

-- PROVIDED: the register action. A full course leaves the counts unchanged.
def processRegister (s : Counts) (t : EnrollmentTask) : Counts × TaskResult :=
  match register (s t.course) t.course with
  | some n => (setCount s t.course n, ⟨t.id, true⟩)
  | none => (s, ⟨t.id, false⟩)

-- PROVIDED: one task applied to the counts. Returns the new counts and one result.
def processTask (s : Counts) (t : EnrollmentTask) : Counts × TaskResult :=
  match t.action with
  | .register => processRegister s t
  | .drop => (setCount s t.course (drop (s t.course)), ⟨t.id, true⟩)
  | .prerequisiteCheck => (s, ⟨t.id, (missingPrereqs t.course t.taken).isEmpty⟩)
  | .enrollmentStatus => (s, ⟨t.id, true⟩)
  | .canEnroll => (s, ⟨t.id, canEnroll (s t.course) t.course t.taken⟩)

-- PROVIDED: process a list of tasks in order, returning one result per task.
def results (s : Counts) : List EnrollmentTask → List TaskResult
  | [] => []
  | t :: ts => (processTask s t).2 :: results (processTask s t).1 ts

-- EXERCISE 1: every result carries the id of the task that produced it.
theorem result_keeps_id (s : Counts) (t : EnrollmentTask) :
    (processTask s t).2.taskId = t.id := by
  sorry

-- EXERCISE 2: a list of n tasks produces exactly n results.
theorem one_result_per_task (ts : List EnrollmentTask) :
    ∀ s : Counts, (results s ts).length = ts.length := by
  sorry

-- EXERCISE 3: a registration into a full course is rejected.
theorem full_course_rejected (s : Counts) (id : Nat) (c : Course) (taken : List Course)
    (h : maxSeats c ≤ s c) :
    (processTask s ⟨id, .register, c, taken⟩).2.ok = false := by
  sorry

-- A counts function is within capacity when no course is over its limit.
def WithinCapacity (s : Counts) : Prop := ∀ c, s c ≤ maxSeats c

-- CHALLENGE 1: processing one task keeps every course within capacity.
theorem processTask_preserves_capacity (s : Counts) (t : EnrollmentTask)
    (h : WithinCapacity s) : WithinCapacity (processTask s t).1 := by
  sorry

end EnrollmentVerification
