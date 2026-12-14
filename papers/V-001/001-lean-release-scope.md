# Publication 001 · Lean release scope

**VOOPA Corp · manuscript draft 0.3**

`Publication001Checks.lean` compiles with Lean 4.19.0 using the standard library. It checks the reflected target 3304 from the manuscript, the exact exponentiated divisor weights for 2145 and 1159, and the integer comparisons behind the double-hinge power budget and the shift margin. The axiom report lists all five declarations with no axiom dependencies.

The general real-valued hinge identity and the three analytic estimates are proved in the manuscript argument submitted for public review. They remain open formalization targets in Lean. The accompanying Python verifier evaluates the exact finite hinge formulas through 20,000.

Replay from this directory with Lean 4.19.0 installed.

```sh
lean --version
lean Publication001Checks.lean
```

The separate research draft `GoldbachHinge.lean` uses pinned Mathlib and contains open formalization targets. The pinned Mathlib checkout is absent here and its fetch is blocked by workspace DNS. The public release folder contains the compiled standard-library file and its replay log.
