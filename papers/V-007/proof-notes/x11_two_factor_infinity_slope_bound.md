# Goldbach X, Pass 11 — two-factor sum-product infinity slope bound

5 December 2026. Private research. Previous passes remain frozen.

**PROVED on the identified unconditional local inputs.** The quadratic branch independently checked the two-factor adaptation against the literal primary proofs on 5 December 2026 (written review: `../quadratic/x11_review_two_factor_slope_bound.md`); the parent independently read the complete adaptation against the literal primary lemmas and accepted it on the same date. This note gives a two-factor adaptation of the local argument, rather than importing a theorem stated for four factors. Its asserted conclusion is only the slope bound; no eighth moment is inferred here.

## 1. Statement and precise geometric inputs

Work geometrically in characteristic p>3, with a nontrivial additive character ψ, fixed k≠0 and distinct constants u,v. The proof is geometric and remains valid after arbitrary extension of the parameter field; in particular the bound is uniform over finite-field extensions and all such parameter values. Let \(\mathcal K\) be the normalized rank-three Kloosterman sheaf, extended by zero at zero. Put
\[
\mathcal E_{u,v}
=\mathcal L_{\psi(kn)}\otimes[n(a+u)]^*\mathcal K
\otimes[n(a+v)]^*\mathcal K^\vee,
\quad
\mathcal R_{u,v}=R^1\pi_!\mathcal E_{u,v},
\quad \pi(a,n)=a.
\tag{1.1}
\]
The claim is
\[
\boxed{\text{Every upper break of }\mathcal R_{u,v}
\text{ at }a=\infty\text{ is at most }1/2.}
\tag{1.2}
\]
The same follows for its pure weight-one quotient, since passing to a quotient cannot add a break.

The cited local inputs are: Kloosterman's tame-zero and single infinity break 1/3, its cubic-cover exponential description; the two local comparison statements in KMS Lemma 4.17; compatibility of nearby cycles with proper pushforward and tame base change; Deligne's constant-Swan semicontinuity criterion; and the local Fourier slope rule \(s\mapsto s/(1-s)\) for \(0<s<1\). These inputs, and the precise blowup method used here, occur in Kowalski–Michel–Sawin, *Bilinear forms with Kloosterman sums and applications*, Lemmas 4.9, 4.17, 4.33, 4.36 and 4.38:

<https://arxiv.org/pdf/1511.01636>.

The four-factor irreducibility theorem in that paper is not used as a statement about (1.1).

## 2. Coalesced comparison model

First replace both shifts by zero. Under x=an and ξ=k/a, the corresponding integral is the Fourier transform, evaluated at ξ, of
\[
\mathcal F=\mathcal K\otimes\mathcal K^\vee.
\]
All infinity breaks of \(\mathcal F\) are at most 1/3. Its local Fourier transform from x=∞ to ξ=0 therefore has breaks at most
\[
\frac{1/3}{1-1/3}=\frac12.
\tag{2.1}
\]
The tame parts remain tame, and stalk terms can add only tame representations. The inversion ξ=k/a transports this to the coalesced model at a=∞. Thus (1.2) holds for the model with both shifts zero.

## 3. Exact two-factor local comparison

Use the blowup of \(\mathbb P^1_a\times\mathbb P^1_n\) at (∞,0), and extend (1.1) by zero before applying nearby cycles over a=∞. The reason for this blowup is that an∈O on its finite exceptional chart.

Away from (∞,∞), apply KMS Lemma 4.17 separately to each of the two Kloosterman factors. At a finite nonzero n, use an as the large variable and un or vn as the additive perturbation. On the finite exceptional chart use an and the multiplicative perturbations 1+u/a,1+v/a. On the remaining exceptional chart use the additive version again. Dualizing preserves each local isomorphism. Consequently the nearby cycles agree locally with those of the coalesced model away from (∞,∞).

At (∞,∞), make the tame cubic base change in a, and write
\[
\varrho^3=a,\qquad
 y_1^3=1+u/a,\quad y_2^3=1+v/a,
 \qquad y_i=1+O(a^{-1}).
\tag{3.1}
\]
The product of the two cubic root parameters is \(\varrho^2y_1y_2\), a square on this strict local trait: each y_i is a unit with a square root and \(\varrho^2\) is a square. Thus the tame-factor condition in the cited local tensor description survives with two factors. The cubic local Kloosterman description splits the two-factor tensor into components indexed by ζ∈μ₃, whose nonconstant exponential phase is
\[
kn+3n^{1/3}\varrho(y_1-\zeta y_2).
\tag{3.2}
\]
This notation may be read after the corresponding tame cubic cover in n; descending groups the three conjugate phases. For rank three the quadratic Kummer factor in the cubic local description is trivial; any constant geometric normalization is retained. The comparison is made on the actual local sheaves, before taking their direct-image cohomology.

For ζ=1,
\[
\varrho(y_1-y_2)=O(a^{-2/3})=O(\varrho^{-2}).
\]
The coefficient extends regularly and vanishes on the a=∞ fiber. The second term in (3.2), as a sheaf in n, has breaks at most 1/3, while \(\mathcal L_{\psi(kn)}\) has break one. Their tensor therefore has constant break one and constant Swan conductor throughout this local family. The constant-Swan criterion shows that it has no vanishing-cycle contribution at the corner. In particular it creates no new wild a-inertia.

For ζ≠1, set
\[
d_\zeta=\frac{y_1-\zeta y_2}{1-\zeta}=1+O(a^{-1}),
\qquad a'=a d_\zeta^3.
\tag{3.3}
\]
Then the phase (3.2) becomes exactly the corresponding coalesced phase in a′. Moreover
\[
\frac1{a'}=\frac1a+O(a^{-2}).
\tag{3.4}
\]
This is an automorphism of the strictly henselian local trait preserving its valuation and upper ramification filtration. Hence it preserves every upper break. No claim that two full inertia representations are isomorphic is required for (1.2). Comparing after the tame cubic base change and descending uses the same tame index on both sides, so the bound remains 1/2 on the original a-line.

These two cases preserve the full λ-dependent coefficient; no replacement of \((1+u/a)^{1/3}\) or \((1+v/a)^{1/3}\) by its constant term is made before the local comparison.

## 4. Pass from local nearby cycles to the global direct image

The coalesced tensor depends on a,n through an. Away from n=∞ the additive factor is lisse and can be ignored for the wild nearby-cycle action. The transformations
\[
(a,n)\longmapsto(ca,c^{-1}n),\qquad c\ne0,
\]
leave that tensor unchanged and act by multiplicative reparameterization on a. The nearby-cycle complex is constructible, so only finitely many irreducible inertia types can appear in its stalks over this special fiber. A nontrivial wild type has infinitely many distinct multiplicative translates. Thus every such stalk away from (∞,∞) is wild-trivial. This argument uses only the displayed dependence on an, so it applies to two factors exactly as to the comparison model in KMS Lemma 4.38.

Wild inertia invariants are an exact functor for the relevant ℓ-adic representations, since the wild group is pro-p and ℓ≠p. Therefore the nontrivial wild part of the nearby-cycle complex is supported at the single corner (∞,∞). Proper compatibility of nearby cycles with the blown-up projection identifies the wild part of the direct image with that supported local contribution. For the generic a-fiber, compact cohomology in degrees zero and two vanishes: the fiber is affine and the nontrivial Artin–Schreier break-one twist at n=∞ leaves no invariant quotient. Thus the relevant direct image is concentrated in degree one. The local ζ-decomposition is a direct-sum decomposition of nearby-cycle complexes; after taking wild parts and degree-one cohomology, each coalesced component is an actual subrepresentation of the coalesced wild direct image, not merely a term in a virtual Euler characteristic. Sections 2–3 therefore bound all its breaks by 1/2. This proves (1.2) on the identified inputs.

In the convolution coordinate
\(\lambda=(a+u)/(a+v)\), this is exactly the missing bound at λ=1; the coordinate change is unramified at a=∞.

## 5. Precise remaining scope

The slope bound alone does not establish a classical monodromy group, a tensor independence statement, exceptional-locus dimensions, or the required coupled eighth moment. Those are separate obligations. In particular it does not prove a signed Goldbach lower bound.

The useful consequence of (1.2), once independently checked and combined with the separately established rank and endpoint information, is that any adjoint or commutant subobject of the pure quotient has breaks at most 1/2. This supplies the slope hypothesis in the elementary GOS subgroup exclusions being developed by the quadratic branch.
