import Lake
open Lake DSL

package eecs468_enrollment_verification where
  -- No external dependencies. Students only need the Lean toolchain.

@[default_target]
lean_lib Enrollment where
  roots := #[`Enrollment, `Processor]
