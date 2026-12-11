-- ============================================================================
-- PROLOGUE
-- File:     Enrollment.lean
-- Project:  Project 3, Part 1 (Enrollment Rules)
-- Purpose:  Lean definitions of the course catalog, seat capacities, prerequisites,
--           register, drop, missingPrereqs and canEnroll, together with machine-checked
--           proofs of the properties the enrollment rules should satisfy.
-- Approach: Most proofs unfold a definition, split on its `if` or Boolean test, and finish
--           with arithmetic (`omega`) or a short logical argument.
-- Notes:    All definitions and theorem statements are exactly as provided.
--           No `sorry`, `axiom`, `admit` or `native_decide` is used.
-- ============================================================================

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
  -- Idea: `register` only succeeds when `enrolled < maxSeats c`.
  -- With `enrolled = maxSeats c` that test is `maxSeats c < maxSeats c`, which is false,
  -- so the `if` takes its `else` branch and returns `none`.
  unfold register                      -- expose the `if` inside `register`
  simp                                 -- `x < x` is false, so the `if` reduces to its `else` branch `none`

-- EXERCISE 2: a successful registration never takes a course above its capacity.
theorem register_respects_capacity (n : Nat) (c : Course) (m : Nat)
    (h : register n c = some m) : m ≤ maxSeats c := by
  -- Idea: split on the `if` inside `register`; the two branches are different cases.
  -- Success branch: `m = n + 1` and `n < maxSeats c`, so `m ≤ maxSeats c`.
  -- Failure branch: `none = some m` is impossible.
  unfold register at h                 -- replace `register n c` in `h` by its `if` definition
  split at h                           -- case split on the `if` condition
  · -- Branch 1: the condition `n < maxSeats c` holds, so `h : some (n + 1) = some m`.
    rename_i hlt                       -- name the hypothesis `n < maxSeats c`
    injection h with h'                -- from `some (n+1) = some m` get `n + 1 = m`
    omega                              -- `n + 1 = m` and `n < maxSeats c` give `m ≤ maxSeats c`
  · -- Branch 2: the condition fails, so `h : none = some m`, which is absurd.
    cases h                            -- `none` and `some _` are different constructors

-- EXERCISE 3: dropping a student after a successful registration restores the old count.
theorem drop_undoes_register (n : Nat) (c : Course) (m : Nat)
    (h : register n c = some m) : drop m = n := by
  -- Idea: a successful registration means `m = n + 1`, and `drop` subtracts one,
  -- so `drop m = (n + 1) - 1 = n`.
  unfold register at h                 -- replace `register n c` in `h` by its `if` definition
  split at h                           -- case split on the `if` condition
  · -- Branch 1: registration succeeded, so `h : some (n + 1) = some m`.
    injection h with h'                -- get `n + 1 = m`
    unfold drop                        -- goal becomes `m - 1 = n`
    omega                              -- arithmetic: `m = n + 1` gives `m - 1 = n`
  · -- Branch 2: registration failed, so `h : none = some m`, which is absurd.
    cases h                            -- different constructors, so the case is impossible

-- EXERCISE 4: if the combined check passes, the course has a free seat.
theorem canEnroll_implies_seat (n : Nat) (c : Course) (taken : List Course)
    (h : canEnroll n c taken = true) : n < maxSeats c := by
  -- Idea: `canEnroll` is `A && B` with `A = decide (n < maxSeats c)`.
  -- If `A && B = true` then `A = true`, and `decide P = true` means `P` holds.
  unfold canEnroll at h                -- expose the `&&` in the hypothesis
  rw [Bool.and_eq_true] at h           -- `a && b = true` becomes `a = true ∧ b = true`
  have hseat := h.1                    -- the first half: `decide (n < maxSeats c) = true`
  exact of_decide_eq_true hseat        -- `decide P = true` gives `P` itself

-- EXERCISE 5: a course with no prerequisites has no missing prerequisites.
theorem no_missing_without_prereqs (c : Course) (taken : List Course)
    (h : prerequisites c = []) : missingPrereqs c taken = [] := by
  -- Idea: `missingPrereqs` filters the prerequisite list, and filtering `[]` gives `[]`.
  unfold missingPrereqs                -- goal: `(prerequisites c).filter _ = []`
  rw [h]                               -- the prerequisite list is empty by hypothesis
  rfl                                  -- `List.filter _ [] = []` holds by computation

-- EXERCISE 6: EECS201 cannot be taken with only EECS101 completed.
theorem eecs201_rejects_partial : canEnroll 0 EECS201 [EECS101] = false := by
  -- Idea: this is a closed statement about concrete values, so evaluation decides it.
  -- EECS201 needs [EECS101, EECS102]; EECS102 is missing, so the prerequisite list is non-empty.
  -- (`decide` is allowed here; it is kernel evaluation and does not use `native_decide`.)
  decide

-- CHALLENGE 1: the combined check is exactly the two rules together.
theorem canEnroll_iff (n : Nat) (c : Course) (taken : List Course) :
    canEnroll n c taken = true ↔ n < maxSeats c ∧ ∀ p ∈ prerequisites c, p ∈ taken := by
  -- Idea: `canEnroll` is the Boolean `&&` of two checks, so prove each check matches its
  -- Prop on its own, then combine them.  The prerequisite half is the real work: the
  -- filtered list is empty exactly when no prerequisite is absent from `taken`.
  unfold canEnroll missingPrereqs      -- expose `decide (..) && (List.filter ..).isEmpty`
  rw [Bool.and_eq_true, decide_eq_true_eq]  -- turn `a && b = true` into Props
  constructor
  · -- Direction (→): the check passes, so a seat is free and every prerequisite is taken.
    rintro ⟨hseat, hempty⟩             -- split into the seat fact and the "empty list" fact
    refine ⟨hseat, ?_⟩                 -- the seat part is done; prove the prerequisite part
    intro p hp                         -- take any prerequisite `p` of `c`
    apply Classical.byContradiction    -- argue by contradiction
    intro hnot                         -- suppose `p` is NOT in `taken`
    -- Then `p` survives the filter, so the filtered list is not empty. Contradiction.
    have hmem : p ∈ (prerequisites c).filter (fun q => decide (q ∉ taken)) := by
      rw [List.mem_filter]             -- membership in a filter: in the list AND passes the test
      exact ⟨hp, by simpa using hnot⟩  -- `p` is a prerequisite and the test `decide (p ∉ taken)` is true
    -- An empty list has no members, but `hmem` says it has `p`.
    have hnil : (prerequisites c).filter (fun q => decide (q ∉ taken)) = [] :=
      List.isEmpty_iff.mp hempty       -- `isEmpty = true` means the list is `[]`
    rw [hnil] at hmem                  -- rewrite the filtered list to `[]`
    cases hmem                         -- nothing is a member of `[]`
  · -- Direction (←): a seat is free and every prerequisite is taken, so the check passes.
    rintro ⟨hseat, hall⟩               -- unpack the seat fact and the "all prerequisites taken" fact
    refine ⟨hseat, ?_⟩                 -- the seat part is done; prove the filtered list is empty
    apply List.isEmpty_iff.mpr         -- `isEmpty = true` follows from the list being `[]`
    apply List.eq_nil_of_length_eq_zero -- show the filtered list is empty by showing it has no members
    rw [List.length_eq_zero_iff]       -- length zero is the same as being `[]`
    apply List.eq_nil_iff_forall_not_mem.mpr -- `[]` iff no element is a member
    intro p hp                         -- suppose some `p` is in the filtered list
    rw [List.mem_filter] at hp         -- so `p` is a prerequisite and `p ∉ taken`
    have hin := hall p hp.1            -- but every prerequisite is in `taken`
    have hnot := of_decide_eq_true hp.2 -- the filter test says `p ∉ taken`
    exact hnot hin                     -- contradiction

end EnrollmentVerification
