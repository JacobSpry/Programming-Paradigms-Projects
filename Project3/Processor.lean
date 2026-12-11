-- ============================================================================
-- PROLOGUE
-- File:     Processor.lean
-- Project:  Project 3, Part 2 (Enrollment Processor) and Part 3 (my own theorem)
-- Purpose:  A Lean model of the enrollment processor (`processTask`, `results`) with
--           machine-checked proofs about its results and its capacity guarantee.
-- Approach: Proofs split a task into its fields, case on the action, unfold the provided
--           definitions, and reuse the Part 1 lemmas. `one_result_per_task` is induction
--           on the task list with the counts kept general.
-- Notes:    All definitions and theorem statements from the template are unchanged.
--           No `sorry`, `axiom`, `admit` or `native_decide` is used.
-- ============================================================================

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
  -- Idea: every branch of `processTask` builds its result as `⟨t.id, _⟩`, so the id always
  -- matches. We take the task apart, split on the action, and unfold the definitions.
  rcases t with ⟨id, a, c, tk⟩         -- break the task into its four fields
  cases a                              -- one case per action (5 cases)
  · -- register: the result depends on whether `register` succeeds or fails
    simp only [processTask, processRegister]  -- unfold to `match register .. with ..`
    split                              -- case split on `some n` versus `none`
    · rfl                              -- success: result is `⟨id, true⟩`, id matches
    · rfl                              -- full course: result is `⟨id, false⟩`, id matches
  · rfl                                -- drop: result is `⟨id, true⟩`
  · rfl                                -- prerequisiteCheck: result is `⟨id, _⟩`
  · rfl                                -- enrollmentStatus: result is `⟨id, true⟩`
  · rfl                                -- canEnroll: result is `⟨id, _⟩`

-- EXERCISE 2: a list of n tasks produces exactly n results.
theorem one_result_per_task (ts : List EnrollmentTask) :
    ∀ s : Counts, (results s ts).length = ts.length := by
  -- Idea: induction on the task list. The counts `s` stay general (`∀ s`), because after
  -- the first task the recursive call runs on the NEW counts `(processTask s t).1`.
  induction ts with                    -- the statement is `∀ s`, so the hypothesis stays general
  | nil =>
    -- Base case: no tasks, so `results s [] = []` and both lengths are 0.
    intro s                            -- fix the counts
    rfl                                -- `results s [] = []` and `[].length = 0` by computation
  | cons t ts ih =>
    -- Step case: `results s (t :: ts)` is one result followed by `results` on the new counts.
    intro s                            -- fix the counts for the whole list
    -- `ih` works for ANY counts, so it applies to `(processTask s t).1`.
    simp only [results, List.length_cons, ih]  -- unfold one step, then use `ih`

-- EXERCISE 3: a registration into a full course is rejected.
theorem full_course_rejected (s : Counts) (id : Nat) (c : Course) (taken : List Course)
    (h : maxSeats c ≤ s c) :
    (processTask s ⟨id, .register, c, taken⟩).2.ok = false := by
  -- Idea: with `maxSeats c ≤ s c` the test `s c < maxSeats c` inside `register` is false,
  -- so `register` returns `none` and `processRegister` reports `ok = false`.
  have hfull : ¬ (s c < maxSeats c) := Nat.not_lt.mpr h  -- full means "not below capacity"
  simp [processTask, processRegister, register, hfull]   -- unfold, take the `else` branch, read off `ok`

-- A counts function is within capacity when no course is over its limit.
def WithinCapacity (s : Counts) : Prop := ∀ c, s c ≤ maxSeats c

-- CHALLENGE 1: processing one task keeps every course within capacity.
theorem processTask_preserves_capacity (s : Counts) (t : EnrollmentTask)
    (h : WithinCapacity s) : WithinCapacity (processTask s t).1 := by
  -- Idea: only `register` and `drop` change the counts, and each changes only one course.
  --   register: a new count `n` comes from `register`, which never exceeds `maxSeats`.
  --   drop:     the new count `s c - 1` is at most the old count, which was within capacity.
  --   other actions leave the counts untouched.
  -- `setCount` keeps every other course the same, so we check "the changed course" and
  -- "every other course" separately.
  intro c'                             -- take any course `c'` and show `(processTask s t).1 c' ≤ maxSeats c'`
  rcases t with ⟨id, a, c, tk⟩         -- break the task into its fields
  cases a                              -- one case per action
  · -- register
    simp only [processTask, processRegister]  -- unfold to `match register (s c) c with ..`
    split                              -- case split on the result of `register`
    · -- success: `register (s c) c = some n`
      rename_i n hreg                  -- name the new count and the equation `register (s c) c = some n`
      have hn : n ≤ maxSeats c := register_respects_capacity (s c) c n hreg  -- Exercise 2 bounds `n`
      simp only [setCount]             -- unfold `setCount` to its `if`
      split                            -- is `c'` the registered course, or another one?
      · rename_i hc                    -- `hc : c' = c`
        subst hc                       -- identify the two course names (`c` becomes `c'`)
        exact hn                       -- the changed course is bounded by Exercise 2
      · exact h c'                     -- any other course is unchanged, so `h` applies
    · -- full course: counts unchanged, so `h` applies directly
      exact h c'
  · -- drop
    simp only [processTask, setCount]  -- unfold `processTask` (drop branch) and `setCount`
    split                              -- is `c'` the dropped course, or another one?
    · rename_i hc                      -- `hc : c' = c`
      subst hc                         -- identify `c'` with `c`
      have := h c'                     -- the old count is within capacity
      unfold drop                      -- new count is `s c' - 1`
      omega                            -- `s c' - 1 ≤ s c' ≤ maxSeats c'`
    · exact h c'                       -- any other course is unchanged
  · exact h c'                         -- prerequisiteCheck: counts unchanged
  · exact h c'                         -- enrollmentStatus: counts unchanged
  · exact h c'                         -- canEnroll: counts unchanged

-- ============================================================================
-- PART 3: MY OWN SPECIFICATION
-- ============================================================================
-- Statement: the three read-only actions (prerequisiteCheck, enrollmentStatus, canEnroll)
-- never change any course's enrollment count.
--
-- What it says in plain English:
--   If a task only asks a question (it is a prerequisite check, a status lookup, or a
--   "can this student enroll?" check), then after the processor handles it the enrollment
--   counts are exactly what they were before, for every course.
--
-- Why it matters for an enrollment system:
--   Students and advisors run these checks constantly, often before deciding whether to
--   register. If a check could quietly change a count, merely looking could use up a seat
--   or free one, and the displayed seat numbers would drift away from the real ones. This
--   property says that only `register` and `drop` can change who is enrolled, so queries
--   are safe to repeat and safe to run in any order alongside real registrations.
--   (It is true as written: in `processTask` each of these three actions returns the
--   counts `s` unchanged.)
theorem queries_do_not_change_counts (s : Counts) (t : EnrollmentTask)
    (h : t.action = .prerequisiteCheck ∨ t.action = .enrollmentStatus ∨ t.action = .canEnroll) :
    (processTask s t).1 = s := by
  -- Idea: `h` tells us which action `t` has. In each of the three cases the matching
  -- branch of `processTask` returns the counts `s` as its first component, so unfolding
  -- the definition finishes the proof.
  rcases h with h | h | h              -- one case for each read-only action
  · simp [processTask, h]              -- prerequisiteCheck: the branch returns `(s, _)`
  · simp [processTask, h]              -- enrollmentStatus: the branch returns `(s, _)`
  · simp [processTask, h]              -- canEnroll: the branch returns `(s, _)`

end EnrollmentVerification
