# Goldbach X Pass 11 — the coupled eighth shift moment

5 December 2026. Private research. Previous passes remain frozen.

**PROVED on the explicitly identified unconditional inputs.** Accepted on 5 December 2026 after parent review in `../root/x11_parent_acceptance_of_coupled_moment.md` and independent reviews in `../arithmetic/x11_review_coupled_eighth_moment.md` and `../signed/x11_review_coupled_eighth_moment.md`. Its local geometric inputs are individually identified and have targeted reviews. The argument does not assume that a general two-dimensional irreducible sheaf has O(q) complete sums. It uses a proved one-dimensional independence criterion and the cited moment-to-stratification theorem.

## 1. Statement and normalization

For a sufficiently large prime q, a nonzero k modulo q, and

\[
K_3(x)=q^{-1}\sum_{abc=x\atop a,b,c\ne0}e_q(a+b+c),\qquad K_3(0)=0,
\]

put

\[
C_q(k;u,v)=\sum_{n\ne0}e_q(kn)K_3(un)\overline{K_3(vn)},
\qquad F_q(u,v)=q^{-1/2}C_q(k;u,v).
\tag{1.1}
\]

The theorem is the uniform estimate

\[
\boxed{
\sum_{u,v\bmod q}\left|
\frac1A\sum_{A\le a\le2A}\delta_a F_q(u+a,v+a)
\right|^8
\ll q\left(1+\frac q{A^4}\right),
\qquad 1\le A<q/2,\quad |\delta_a|\le1.
}
\tag{1.2}
\]

Changing rounded interval endpoints or replacing A by its number of integers changes only an absolute constant. The same coefficients are used for every pair (u,v). No arbitrary weight depending jointly on a,u,v is allowed.

The complete auxiliary estimates below hold over every finite extension of the prime field. Write Q for its cardinality and use the additive character obtained by trace. Constants are uniform in Q, k, and all indicated parameters, in sufficiently large fixed characteristic.

## 2. The actual rank-six curve and its ordinary group

The complete geometric derivations are in:

- `../arithmetic/x11_katz_convolution_irreducible_curve.md`;
- `../signed/x11_two_factor_infinity_slope_bound.md`;
- `x11_rank_six_monodromy_criterion.md`.

Their content used here is as follows. For u≠v, put c=k/(v−u) and lambda=u/v. The exact finite identity

\[
C_Q(k;u,v)=\sum_{x\ne0}L_c(\lambda x)\overline{L_c(x)},
\qquad L_c(x)=K_3(x)e_Q(-cx)
\tag{2.1}
\]

identifies the pure parabolic part with a geometrically irreducible rank-six local system. Katz's convolution theorem is applied to L_c, whose Euler dimension is three and whose convolution group is GL3. The irreducible adjoint summand has generic local-system rank six. This convolution group is not confused with the ordinary group.

For the ordinary variable a on the curve (u+a,v+a), the rank-six pure system has precisely the following needed local properties:

- both finite endpoint inertia representations, at a=−u and a=−v, are J3 direct sum J3;
- every break at infinity is at most 1/2;
- the parabolic cup-product pairing, combined with n↦−n, is nondegenerate alternating.

The abstract criterion in the third note therefore gives ordinary geometric monodromy Sp6. Its proof eliminates disconnected/isotypic possibilities using the full stable commutant End_G0 inside End(F) and the affine-line Euler characteristic. It excludes the proper irreducible tensor-product subgroup through its rank-three adjoint subobject, rather than assuming a factor lift. Thus ordinary Sp6 is a conclusion on these explicit local inputs, not an inference from numerical moments.

Each one-dimensional pure curve has uniformly bounded conductor, by its fixed rank, two tame endpoints and bounded infinity breaks. For the later quantitative surface stratification we use the actual compact direct-image complex, not a claim that taking a pure quotient preserves a quantitative complexity bound. That explicit complex is built by fixed-degree maps, tensor products and compact direct images from the fixed-rank Kloosterman sheaf.

## 3. Retain the scalar boundary and the actual zero conventions

Let G_Q(u,v) be the actual trace of the pure parabolic cohomology normalized to weight zero. For uv(u−v)≠0,

\[
F_Q(u,v)=-G_Q(u,v)-\frac{b_Q}{\sqrt Q},
\qquad b_Q=1+Q^{-1}+Q^{-2}.
\tag{3.1}
\]

Here F_Q is the same normalized kernel (1.1) over the field of size Q. Define G_Q to be zero when uv=0 or u=v. This is the extension-by-zero convention used throughout the moment proof.

The boundary term follows from the invariant centralizer of the regular nilpotent in J3 tensor J3-dual: its eigenvalues are 1,Q^{-1},Q^{-2}. The exact trace is real because K3(−x)=overline(K3(x)); conjugating (1.1) and replacing n by −n leaves it unchanged. Consequently G_Q is real as well. This reality is why repeated shifts with any even multiplicity, rather than only matched positive/negative multiplicities, must be allowed in exceptional configurations.

Define the actual off-diagonal kernel

\[
F_Q^{\mathrm{off}}(u,v)=F_Q(u,v)1_{u\ne v}.
\]

On u≠v, the difference between F_Q and minus G_Q is either the scalar in (3.1) or zero on the two zero-coordinate axes. It is bounded by C Q^(-1/2) pointwise. We use this comparison only to prove the one-dimensional four-family estimate. The eighth moment and its stratification will be built directly from the actual F_Q^off.

On the diagonal u=v, the nonzero-k complete correlation is uniformly O(sqrt(Q)), by the ordinary complete-correlation estimate or its rank-nine compact cohomology proof. Thus F_Q is uniformly bounded there. The diagonal contributes O(Q) to (1.2), since common shifts preserve it. This does not require deleting an additional actual arithmetic population.

No degree-independent negative sign is implemented by an unsupported arithmetic rank-one twist: G_Q is the actual positive cohomological trace over every extension. The weight-zero adjoint perverse object is Hpar1(1)[1], while the ordinary weight-zero trace is Hpar1(1/2); equivalently the perverse object is G_sheaf(1/2)[1].

## 4. Independence of four translated curve families

Take four ordered pairs (u_j,v_j), each with u_j≠v_j, and define

\[
T_Q(\mathbf u,\mathbf v)
=\sum_{a\in\mathbb F_Q}\prod_{j=1}^4F_Q^{\mathrm{off}}(u_j+a,v_j+a).
\tag{4.1}
\]

Each underlying pure G_Q factor is a rank-six curve with ordinary geometric group Sp6. If two such curves are projectively isomorphic, their unordered finite endpoint sets must coincide. Indeed, an endpoint present in only one curve has nontrivial unipotent monodromy J3² there, whereas the other curve is lisse. No rank-one twist can convert a scalar inertia representation into that nontrivial unipotent representation. Thus

\[
\text{projective isomorphism}\quad\Longrightarrow\quad
\{u_i,v_i\}=\{u_j,v_j\}.
\tag{4.2}
\]

The usual Goursat–Kolchin–Ribet argument for the standard representation of the connected simple group Sp6 now applies on the common lisse open set. Distinct endpoint sets give independent simple factors. In particular, if some unordered endpoint set occurs exactly once among the four curves, that independent Sp6 factor acts through its standard representation and the tensor product has no geometric coinvariants.

With four curves, the only configurations not covered by this argument are those in which every endpoint set occurs at least twice. There are at most two distinct sets. Their locus is a finite union of subvarieties of dimension at most four, with uniformly bounded degree. We deliberately allow all orientations and all pairings; there is no need to prove that every configuration in this enlarged exceptional locus actually gives a main term.

First apply Deligne's curve estimate, with the uniform conductor bound, to the product of the four pure G_Q curves. Its sum is O(Q^(1/2)) outside the displayed exceptional locus. Expand each actual F_Q^off as minus G_Q plus its boundary error from Section 3. Every additional term has at least one factor O(Q^(-1/2)); all remaining factors are bounded. Its entire one-dimensional sum is therefore O(Q^(1/2)) by the trivial estimate. Thus the exact actual four-family sum satisfies

\[
|T_Q(\mathbf u,\mathbf v)|\ll Q^{1/2}
\tag{4.3}
\]

outside that locus. On the locus the trivial bound is O(Q). Extension by zero at the finite endpoints changes a curve sum at only finitely many a's and is already included in this conductor bound.

## 5. Transpose the complete fourth moment of the eight-shift surface sum

For an eight-tuple \(\mathbf a=(a_1,\ldots,a_8)\), define

\[
S_Q(\mathbf a)=\sum_{u\ne v}\prod_{i=1}^{8}
F_Q^{\mathrm{off}}(u+a_i,v+a_i).
\tag{5.1}
\]

Because the actual F_Q^off is real, expansion and finite-sum transposition give exactly

\[
\sum_{\mathbf a\in\mathbb F_Q^8}|S_Q(\mathbf a)|^4
=
\sum_{\substack{u_j\ne v_j\\1\le j\le4}}
T_Q(\mathbf u,\mathbf v)^8.
\tag{5.2}
\]

There are O(Q^8) parameter tuples in all, and O(Q^4) in the exceptional locus of Section 4. Hence (4.3) yields

\[
\boxed{
\sum_{\mathbf a\in\mathbb F_Q^8}|S_Q(\mathbf a)|^4
\ll Q^8Q^4+Q^4Q^8\ll Q^{12}.}
\tag{5.3}
\]

This bound holds over every finite extension, as required in the next step. It is not a claim that every individual non-even eight-tuple has complete sum O(Q).

## 6. Xu stratification pays the possible weight-three stratum

The primary general input is Fouvry–Kowalski–Michel–Sawin, *Bilinear forms with trace functions*, Theorem 2.4 and Lemma 2.1:

<https://arxiv.org/html/2511.09459v1>.

Apply Theorem 2.4 to the bounded-complexity mixed complex on A8 whose trace is S_Q. More explicitly, on the two-dimensional endpoint plane let R be the compact direct image in n of AS(kn) tensor K3(un) tensor K3(vn)-dual, with the half Tate normalization, and extend its restriction to u≠v by zero. Its derived trace is exactly F_Q^off over every extension, including the actual zero axes. Pull back eight copies of R by (u,v,a_i) to (u+a_i,v+a_i), tensor them, and take the compact direct image in u,v. The resulting complex has trace (5.1). All maps have fixed degree and all starting sheaves have fixed complexity. The quantitative six-functor bounds therefore give uniformly bounded complexity directly, without applying a quantitative pure-quotient operation. The complexes are mixed of integral weights; the half Tate twist shifts weights by one, and eight copies preserve integrality. The complete moment (5.3) has 2m=4, hence m=2, and exponent 12.

The theorem supplies closed strata X^(3) containing X^(4), with uniformly bounded degree, such that

\[
\dim X^{(3)}\le12-2\cdot3=6,
\qquad
\dim X^{(4)}\le12-2\cdot4=4,
\tag{6.1}
\]

and

\[
|S_q(\mathbf a)|\ll
\begin{cases}
q,&\mathbf a\notin X^{(3)},\\
q^{3/2},&\mathbf a\notin X^{(4)},\\
q^2,&\text{always}.
\end{cases}
\tag{6.2}
\]

The final line also follows directly from the bounded actual complete trace. This is the step that retains, rather than assumes away, a possible weight-three or H_c^3 contribution.

For the integer box I=[A,2A] modulo q, Lemma 2.1 gives O(A^6) points in X^(3) and O(A^4) points in X^(4). Therefore

\[
\sum_{\mathbf a\in I^8}|S_q(\mathbf a)|
\ll A^8q+A^6q^{3/2}+A^4q^2
\ll A^8q+A^4q^2.
\tag{6.3}
\]

The middle expression is the geometric mean of the other two, so no additional restriction on A is needed beyond A<q/2.

Expanding the eighth absolute moment with coefficients delta_a gives four delta factors and four conjugate delta factors. Since F_q^off is real and each coefficient has magnitude at most one, the expanded sum is bounded by A^(-8) times (6.3). This proves

\[
\sum_{u,v}\left|A^{-1}\sum_{a\in I}\delta_a
F_q^{\mathrm{off}}(u+a,v+a)\right|^8
\ll q+q^2/A^4.
\]

The scalar boundary has already been retained throughout the actual compact-complex argument. Section 3 restores only the actual diagonal O(q), yielding (1.2).

## 7. Exact arithmetic consequence, without a global theorem claim

The reviewed transfer in
`../arithmetic/x11_actual_shift_multiplicities_and_conditional_energy_gain.md`
keeps the original rational-fiber multiplicities, the common smaller-modulus congruence, the coupled smooth profile, and every ramified mask. In the diagnostic interior box it has

\[
M=X^{.099},\quad H=X^{.1994},\quad r=X^{.09},\quad q=X^{.41},
\quad D=(MH)^2/r=X^{.5068},\quad A\asymp X^{.1004}.
\]

Its weighted Holder factor obtained from (1.2) is

\[
\left[\frac qD\left(1+\frac q{A^4}\right)\right]^{1/8}
\ll X^{-.01105}.
\]

Thus the previously unpaid diagnostic per-modulus discrepancy exponent .5017 decreases to .496175, before the explicitly retained source/Fourier reserves. The small ramified patterns retain factor D_bad^(-7/16); large patterns keep their earlier unamplified payment. The numerical transfer is independently reviewed in this directory.

The accepted geometric chain supplies the formerly open moment input and gives an unconditional payment of the identified block on the literal reviewed transfer hypotheses. It is not, by itself, the full original signed Goldbach inequality: all remaining modulus/source populations, exact reduced principals, source-mask transfers and once-only bank accounting remain governed by the authoritative parent assembly. No bank contribution is spent in the moment theorem.

**French Bulldog:** The oscillation of this actual coupled pair is now paid. The four-curve proof counts the genuine coincidences, and the stratification step controls the remaining large fluctuations. A block that the previous estimate could not pay has a proved saving. Other arithmetic families remain unpaid, so this does not yet force a Goldbach prime pair.
