# Goldbach X, Pass 11 — an irreducible rank-six curve from the exact hybrid kernel

5 December 2026. Private research. Previous passes remain frozen.

**PROVED on the explicitly stated classical Kloosterman and Katz convolution inputs:** the exact autocorrelation identities, convolution irreducibility, generic rank six, the two full tame endpoint representations, and the alternating pairing. The parent and quadratic branch independently checked the Katz applications; the signed and quadratic branches independently checked Section 7. Their written reviews are ../quadratic/x11_review_katz_rank_six_curve.md and ../signed/x11_review_twisted_symplectic_pairing.md.

The ordinary full monodromy and the complete eighth moment are separate consequences, assembled in ../quadratic/x11_coupled_eighth_moment_from_curve_monodromy.md using also the independently proved infinity slope bound and subgroup criterion. This note does not identify a convolution group with an ordinary group or assert a Goldbach lower bound.

## 1. Two exact autocorrelation forms

Write
\[
K_3(x)=q^{-1}\sum_{abc=x}e_q(a+b+c),\qquad
K_2(x)=q^{-1/2}\sum_{ab=x}e_q(a+b),
\]
where all factors are units. In the actual hybrid kernel \(K_3(0)=0\), and
\[
C_q(k;u,v)=\sum_{n\ne0}e_q(kn)K_3(un)\overline{K_3(vn)},
\qquad k\ne0.
\tag{1.1}
\]

First suppose \(uv(v-u)\ne0\), and set
\[
c=\frac{k}{v-u},\qquad \lambda=\frac uv,\qquad
L_c(x)=K_3(x)e_q(-cx).
\]
Changing \(x=vn\) gives the exact identity
\[
\boxed{C_q(k;u,v)=\sum_{x\ne0}L_c(\lambda x)\overline{L_c(x)}.}
\tag{1.2}
\]
Indeed \(c(1-\lambda)=k/v\). For fixed difference \(d=v-u\ne0\), \(c=k/d\) is fixed; a common additive translation of \(u,v\) changes the multiplicative autocorrelation parameter to
\[
\lambda_a=\frac{u+a}{v+a}.
\tag{1.3}
\]
The two possible zero coordinates must be kept separate or given their actual zero extension. No equality at \(u=v\) is inferred from this formula.

A second form follows by opening the two triple Kloosterman sums and summing \(n\). For \(uvk\ne0\),
\[
\boxed{
C_q(k;u,v)=
\sum_{\substack{x\ne0\\kx+u\ne0}}
K_2(x)\overline{K_2\left(\frac{vx}{kx+u}\right)}
-q^{-2}.}
\tag{1.4}
\]
To see this, group the first two factors in each triple as \(x\) and \(y\). The complete \(n\)-sum is \(q1_{k+u/x-v/y=0}-1\). Its unrestricted subtraction is \(q^{-2}\), because each of the four separate unit additive sums is \(-1\). Solving the displayed equation gives \(y=vx/(kx+u)\), proving (1.4).

For fixed \(d=v-u\), the maps
\[
T_a(x)=\frac{(v+a)x}{kx+u+a}
\]
have common fixed points \(0,d/k\). Their matrices are one fixed matrix plus \(aI\), so they commute. Conjugation by \(w=x/(x-d/k)\) turns them into multiplicative dilations. This is an exact torus structure, not independence of the two endpoints.

## 2. The precise cited convolution framework

The primary source is Nicholas M. Katz, *Convolution and Equidistribution: Sato–Tate Theorems for Finite-Field Mellin Transforms*:
<https://web.math.princeton.edu/~nmk/mellin398.pdf>.

The inputs used here are:

- Chapter 2: the category \(P\) of perverse sheaves without shifted Kummer subobjects or quotients is a neutral Tannakian category under middle multiplicative convolution. Its unit is \(\delta_1\), its dual is inversion followed by Verdier duality, and its dimension is Euler characteristic. A geometrically irreducible object of \(P\) is an actual geometrically irreducible perverse sheaf.
- Theorem 17.1: for a geometrically irreducible pure weight-zero local system \(F\), not Kummer, the object \(N=F(1/2)[1]\) has convolution Tannakian group \(\mathrm{GL}(n)\) if it has no nontrivial multiplicative-translation symmetry, its unipotent inertia at zero is one Jordan block, and its unipotent inertia at infinity is zero; \(n=\dim\omega(N)\).
- The classical Kloosterman local facts used in that book and Katz's *Gauss Sums, Kloosterman Sums, and Monodromy Groups*: normalized rank-three Kloosterman is geometrically irreducible and pure of weight zero, has one tame unipotent block \(J_3\) at zero, and is totally wild with all slopes \(1/3\), Swan conductor one, at infinity.

The half Tate twist can be implemented after the usual choice of a square root of the cardinality. It changes no geometric irreducibility or geometric monodromy group.

## 3. Apply Katz's theorem to a dimension-three object

Let \(\mathscr L_c\) be the lisse sheaf on \(\mathbb G_m\) with trace \(L_c(x)\). It is rank three, pure of weight zero, and geometrically irreducible: tensoring the rank-three Kloosterman sheaf by a rank-one Artin–Schreier sheaf preserves irreducibility.

At zero the Artin–Schreier factor is unramified, so the tame block remains \(J_3\). At infinity the Artin–Schreier factor has slope one. Since the Kloosterman slopes are \(1/3\), the twisted sheaf is totally wild of rank three with all slopes one. Thus
\[
\operatorname{Swan}_\infty(\mathscr L_c)=3,\qquad
\mathscr L_c(\infty)^{\rm unip}=0.
\tag{3.1}
\]
There are no other singularities.

It has no nontrivial multiplicative-translation symmetry. If \(x\mapsto ax\) gave an isomorphism with \(\mathscr L_c\), restrict inertia to a break level strictly between \(1/3\) and \(1\). The Kloosterman parts are then trivial, while the two rank-one scalar actions are those of \(e_q(-cax)\) and \(e_q(-cx)\). Their ratio has nonzero slope-one coefficient \(-c(a-1)\) unless \(a=1\). Hence such an isomorphism forces \(a=1\).

The object
\[
N_c=\mathscr L_c(1/2)[1]
\]
belongs to \(P\), since it is irreducible and not Kummer. The Euler–Poincaré formula gives
\[
\dim\omega(N_c)=-\chi_c(\mathbb G_m,\mathscr L_c)=3.
\tag{3.2}
\]
Theorem 17.1 therefore applies literally:
\[
\boxed{G^{\rm conv}_{\rm geom}(N_c)
=G^{\rm conv}_{\rm arith}(N_c)=\mathrm{GL}_3.}
\tag{3.3}
\]
These are convolution Tannakian groups, not the ordinary monodromy group of the new curve constructed below.

## 4. The adjoint convolution is geometrically irreducible

Under the Tannakian fiber functor, \(N_c\) is the standard three-dimensional representation. Consequently
\[
N_c*_{\rm mid}N_c^\vee
=\delta_1\oplus \mathscr A_c,
\tag{4.1}
\]
where \(\mathscr A_c\) corresponds to the irreducible adjoint representation
\(\operatorname{End}_0(\mathbb Q_\ell^3)\) of \(\mathrm{GL}_3\). By the actual category statement in Chapter 2, \(\mathscr A_c\) is a geometrically irreducible perverse sheaf. Its Tannakian dimension is eight.

This dimension eight is not its generic local-system rank. On \(\lambda\in\mathbb G_m\setminus\{1\}\), its underlying local system is obtained from the parabolic cohomology in the multiplicative-convolution fiber. The unit summand in (4.1) is absent there.

Specifically, the coefficient sheaf in the \(x\)-fiber can be taken to be
\[
\mathscr E_{c,\lambda}(x)
=\mathscr L_c(\lambda x)\otimes\mathscr L_c(x)^\vee.
\tag{4.2}
\]
Its rank is nine. At zero its inertia is
\[
J_3\otimes J_3
\simeq J_5\oplus J_3\oplus J_1,
\tag{4.3}
\]
so the invariant dimension is three. At infinity its rank-one Artin–Schreier factor has nonzero coefficient \(c(1-\lambda)\); the remaining tensor has slopes at most \(1/3\). Thus every slope is one, its Swan conductor is nine, and its invariant dimension is zero.

In particular \(H_c^0=H_c^2=0\) in this fiber. Euler–Poincaré gives
\[
\dim H_c^1(\mathbb G_m,\mathscr E_{c,\lambda})=9.
\]
The image of compactly supported cohomology in ordinary cohomology has dimension
\[
9-3=6.
\tag{4.4}
\]
This is the generic rank of the local-system part of \(\mathscr A_c\). The middle-convolution image, rather than its entire compactly supported cohomology, is essential here.

It follows that, on its lisse locus, \(\mathscr A_c\) is the shift of a geometrically irreducible rank-six local system. Standard constant-Swan semicontinuity identifies the indicated lisse locus \(\lambda\ne0,1,\infty\); equivalently this is the usual smooth multiplicative-convolution family away from collision of its two singular configurations. If a smaller dense open set is used instead, the irreducibility conclusion is unchanged, and the omitted finite singular set must still be retained in any analytic application.

## 5. Trace normalization and boundary term

For \(\lambda\ne0,1\), the sum in (1.2) is the negative trace of \(H_c^1\). The kernel of
\[
H_c^1\longrightarrow H^1
\]
is the three-dimensional invariant contribution at zero in (4.3).

For the canonical normalized Kloosterman local model at zero, its three Frobenius eigenvalues on this invariant contribution are
\[
1,\quad q^{-1},\quad q^{-2}.
\]
One way to see the normalization is to identify the invariant space with the centralizer of the regular nilpotent \(J_3\), with basis \(I,\mathcal N,\mathcal N^2\); geometric Frobenius conjugates \(\mathcal N\) by \(q^{-1}\). Multiplicative scaling introduces at most a commuting unipotent factor and does not change these eigenvalues. The Artin–Schreier factor is unramified at zero.

Put \(b_q=1+q^{-1}+q^{-2}\). Then the pure weight-zero rank-six curve trace, with the sign convention
\[
F_c(\lambda)
=\operatorname{Tr}\!\left(\operatorname{Frob}_q
\mid H^1_{\rm par}(\mathbb G_m,\mathscr E_{c,\lambda})(1/2)\right),
\]
satisfies
\[
\boxed{
\frac{C_q(k;u,v)}{\sqrt q}
=-F_{k/(v-u)}\!\left(\frac uv\right)-\frac{b_q}{\sqrt q},
\qquad uv(v-u)\ne0.}
\tag{5.1}
\]
This sign is consistent with the compact-support trace formula and the boundary exact sequence. A different global sign convention for the rank-six sheaf is harmless for absolute moments, but the explicit scalar boundary term is retained.

The construction via (4.1) identifies the perverse sheaf with its fixed half-Tate-normalized rank-six curve part. It does not create an unknown parameter-dependent scalar multiple. The arithmetic decomposition is defined by the canonical trace splitting
\(\operatorname{End}=\mathbf1\oplus\operatorname{End}_0\).

## 6. The two endpoint monodromies follow exactly from Frobenius weights

This further consequence uses the same primary source, Katz's Theorem 16.1, in both directions. It does not identify convolution monodromy with ordinary monodromy.

The theorem applies to a pure weight-zero perverse object \(G[1]\). If \(G(0)^{\rm unip}\) has Jordan blocks of lengths \(e_i\), the negative weights on its Deligne fiber are exactly \(-e_i\). If \(G(\infty)^{\rm unip}\) has blocks of lengths \(f_j\), its positive weights are exactly \(f_j\). All remaining weights are zero.

For \(N_c=\mathscr L_c(1/2)[1]\), Section 3 gives one unipotent block of length three at zero and none at infinity. Its dimension-three Deligne fiber therefore has weight multiset
\[
(-3,0,0).
\tag{6.1}
\]
The Deligne fiber functor is an arithmetic tensor functor. By the canonical adjoint decomposition (4.1),
\[
\omega(\mathscr A_c)=\operatorname{End}_0(\omega(N_c)).
\]
Frobenius weights on an endomorphism space are all pairwise differences. Removing the one scalar unit yields the exact multiset
\[
(-3,-3,\ 0,0,0,0,\ 3,3).
\tag{6.2}
\]
The object \(\mathscr A_c\) is irreducible, perverse, and pure of weight zero; by Section 4 it is the middle extension of a rank-six local system shifted by one. Theorem 16.1 therefore applies to this object itself.

Its two negative weights in (6.2) force two unipotent blocks of length three at zero. Its two positive weights force two unipotent blocks of length three at infinity. Since each pair already has total dimension six, there is no remaining room for a wild part or a nontrivial tame-character part. Consequently
\[
\boxed{
\mathscr A_c(0)\simeq J_3\oplus J_3,\qquad
\mathscr A_c(\infty)\simeq J_3\oplus J_3
}
\tag{6.3}
\]
as geometric inertia representations, up to the harmless common Tate normalization.

For the actual curve parameter \(u\) at fixed \(d=v-u\ne0\), the map
\[
\lambda=\frac{u}{u+d}
\]
is an automorphism of \(\mathbb P^1\). Its two indicated endpoints are \(u=0\) and \(u=-d\). Thus (6.3) gives the full ordinary tame monodromy at both finite endpoints in the actual translated curve.

## 7. A nondegenerate alternating pairing on the rank-six curve

Let \(j:x\mapsto-x\) on the cohomology fiber. The classical normalized rank-three duality gives
\[
j^*\operatorname{Kl}_3\simeq\operatorname{Kl}_3^\vee.
\]
At the level of trace functions this is the exact identity
\(\overline{K_3(x)}=K_3(-x)\), valid over every finite extension; the usual sheaf isomorphism follows from the pure semisimple Kloosterman construction. The Artin–Schreier factor has the same compatibility. Consequently
\[
j^*\mathscr L_c\simeq\mathscr L_c^\vee.
\tag{7.1}
\]

Choose such a twisted duality. Its transpose after applying \(j\) differs from it by a scalar sign because \(\mathscr L_c\) is irreducible. The dual representation has the reciprocal sign. Therefore the tensor
\[
\mathscr E_{c,\lambda}
=\mathscr L_c(\lambda x)\otimes\mathscr L_c(x)^\vee
\]
has a **symmetric** \(j\)-twisted duality
\[
\mathscr E_{c,\lambda}\otimes j^*\mathscr E_{c,\lambda}
\longrightarrow\mathbb Q_\ell,
\tag{7.2}
\]
independent of which sign occurs in (7.1). Equivalently, the bilinear pairing on the first tensor factor and the inverse pairing on the dual second factor have cancelling interchange signs.

Use (7.2), pullback by \(j\), cup product, and the compact-support trace to pair the parabolic cohomology with itself. Poincaré duality is nondegenerate on the image of \(H_c^1\to H^1\), so this pairing is nondegenerate. Interchanging its two arguments introduces the degree-one cup-product sign \(-1\); the coefficient pairing is symmetric in the \(j\)-twisted sense, and \(j\), an automorphism of degree one, preserves the trace on \(H_c^2\). Thus the cohomological pairing is alternating.

The map \(j\) and this construction are uniform in \(\lambda\), so the pairing is preserved by the geometric monodromy of the curve. The half Tate normalization converts its target to the constant field. It follows that
\[
\boxed{G_{\rm geom}^{\rm ordinary}(\mathscr A_c)\subseteq\operatorname{Sp}_6.}
\tag{7.3}
\]
This is containment, not yet equality. It uses no claim that the convolution Tannakian group is the ordinary curve group.

## 8. Separate dependencies of the eighth moment

Geometric irreducibility, symplectic containment, and the two exact tame endpoint types are the reviewed conclusions of this note. They do **not** by themselves exclude every proper irreducible subgroup of \(\operatorname{Sp}_6\), or imply independence as \(c\) and the translated ratio parameters vary.

The stratification route also requires the ordinary local monodromy at \(\lambda=1\) and the precise exceptional relations among the curve families
\[
a\longmapsto F_{k/d}\left(\frac{u+a}{u+d+a}\right).
\]
In particular:

- possible tensor decompositions, inductions, and rank-one twists must be excluded or handled;
- ordinary cross-family isomorphisms must be classified;
- the resulting complete four-family correlation estimate must hold over every finite extension required by the cited stratification theorem;
- the singular parameter and scalar boundary contributions must be included.

Those additional obligations have now been discharged in the separate infinity-slope, ordinary-monodromy and coupled-moment notes named in ../root/x11_parent_acceptance_of_coupled_moment.md. The convolution group \(\mathrm{GL}_3\) in (3.3) is not substituted for the ordinary group. The resulting arithmetic sector theorem is x11_full_packing_sector_from_coupled_moment.md; its masks, exact principals and source-selector scope remain separate analytic obligations and are treated there.

**French Bulldog:** The difficult trace is tied to one irreducible six-dimensional curve, both finite endpoint monodromies are determined, and its ordinary monodromy preserves an alternating pairing. These structural results now feed the separately completed cancellation proof. They do not by themselves establish the remaining Goldbach balance.
