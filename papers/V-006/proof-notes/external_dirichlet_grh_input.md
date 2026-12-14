# External Dirichlet zero-free input: primary verification status

Checked 8 December 2026. This is a provenance checkpoint, not a local compilation of the cited formal development.

## Decision for the current analytic argument

The all-moduli Dirichlet zero-free hypothesis used in our major-arc lemma can be supplied by an externally published formal theorem with independent verification reports. We need only the half-plane Re(s)>7/8; the independently checked theorem has the stronger half-plane Re(s)>1/2. Accordingly, the present evidence does not justify continuing to call this particular input an unresolved analytic conjecture.

The deduction does not validate our reflected-sum argument. Every statement about transferring the minor-arc operator, the exact source decomposition, and the final lower bound still requires its own proof. Retaining a modular formulation of our lemma as “QRH(theta) implies the following estimate” remains useful; its application can now cite the external theorem.

## 1. Exact semantics

[Rubinstein's original verification page](https://mrubinst.github.io/grh-lean-verification/) reproduces the Mathlib-only definitions and reports the final closed theorem `LFunction_ne_zero_of_half_lt_re`. In mathematical notation its statement is

\[
\forall q\in\mathbb Z_{>0},\quad\forall\chi\pmod q,\quad
\Re s>\tfrac12,\quad(\chi,s)\ne(\chi_0,1)
\quad\Longrightarrow\quad L(s,\chi)\ne0.
\]

There is no bound on the modulus or height, and no primitivity restriction. The exception excludes the principal-character pole; it is not an exceptional-character hypothesis. The final theorem has no analytic premises. The statement concerns Dirichlet L-functions, and should not be described as a theorem about every automorphic L-function.

Since Re(s)>7/8 implies Re(s)>1/2, the zero-free premise in the current major-arc note follows immediately.

## 2. Pinned shorter development and independent checking

[Rubinstein's compact verification](https://mrubinst.github.io/grh-lean-compact-check/) pins the shorter development to `lsernau/grh-lean`, commit

`72fead102f663d5c7a407964a13dc0cf9d977207`.

It uses Lean v4.35.0 and Mathlib commit `56a00585`. The verification records that the compact statement file imports only Mathlib and agrees with the original statement file apart from blank lines. It reports compilation and kernel replay of all 794 modules, together with the comparator's statement and axiom checks. The Waterloo run could not use the build sandbox, a limitation explicitly disclosed there.

[Sutherland's MIT verification](https://math.mit.edu/~drew/shortgrh/) independently reports sandboxed comparator runs for the same source commit. The compact edition passed on two machines. Those runs include compilation, comparison with the independently stated challenge, the allowed-axiom check, and acceptance by the default/paranoid Lean kernels plus nanoda, lean4lean, con-leche and con-ron. The reported exports from the two machines are identical. Its page was updated on 27 November 2026 after completion.

The [MIT compact axiom log](https://math.mit.edu/~drew/shortgrh/compact-axioms.log) specifically includes `LFunction_ne_zero_of_half_lt_re` and records only `propext`, `Classical.choice`, and `Quot.sound`. These are Lean's standard foundations; no RH, QRH, GRH, or unfinished-proof axiom appears in that dependency list.

These are reports of third-party verification which we inspected. We have not run these builds or kernels ourselves. The ordinary foundational trust in the proof assistant and intended Mathlib definitions remains, as it does when using other formally established theorems; it is not an additional number-theoretic hypothesis.

## 3. Separate official QRH source

The [official OpenAI scope document](https://github.com/openai/math/blob/main/lean/docs/003.md) states a uniform 7/8 zero-free half-plane for every positive Dirichlet modulus and every character. The [final source theorem](https://github.com/openai/math/blob/main/lean/OAI/NumberTheory/DirichletL/Nonvanishing.lean) has precisely that all-moduli type using Mathlib's Dirichlet L-function, with only the principal pole excluded. This independently confirms the intended scope of that release.

For the present decision, the stronger Dirichlet theorem with the explicit MIT and Waterloo verification chain above is sufficient. We did not independently compile the OpenAI development or audit its complete axiom closure during this task, so the two verification claims should not be conflated.

## 4. Recommended use in the research notes

State the analytic major-arc estimate under a fixed all-moduli zero-free line theta<1, then add: the needed instance theta=7/8 is supplied by the externally formally proved Dirichlet nonvanishing theorem, using the published proof and the independently reported checks cited above. Do not describe the zero-free theorem as a result of this project. Do not infer a Goldbach conclusion from this source audit alone.

The incompleteness of a human-readable exposition of the external proof is distinct from an undischarged premise in its verified formal statement.
