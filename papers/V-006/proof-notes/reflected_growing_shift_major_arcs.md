# Growing reflection: the adapted major arcs can be paid by all-modulus GRH

## Status and scope

This note proves the major-arc estimate needed after the Ramaré/Cauchy reduction for a reflected shift (H-mn), uniformly when (H\asymp X=MN). It uses the all-modulus Dirichlet GRH input admitted in the current project. It does **not** prove the corresponding minor-arc estimate, a reflected prime–Möbius theorem, or Goldbach.

The new point in this reduction is to average the characters modulo (Hq) before taking an auxiliary-prime supremum. Applying the fixed-shift proof's separate character expansion and paying φ(Hq)^4 would be invalid here.

Primary source: Jared Duker Lichtman, *Improved bounds for the binary Chowla conjecture*, arXiv:2611.28392v1, especially (6.8)–(6.18), Proposition 8.1 and Proposition 8.2:
https://arxiv.org/html/2611.28392v1

## 1. Why the auxiliary prime coefficients really are usable

Let ℓ=log X and let k be fixed. Take disjoint active prime intervals ℘_i whose primes exceed exp(ℓ^α), for fixed α>0, and let

\[
\mathcal A_H=\{p_1\cdots p_k:p_i\in\mathcal P_i,\ (p_1\cdots p_k,H)=1\}.
\]

The largest auxiliary prime, and the dyadic product scale Y, are X^{o(1)}. A smooth dyadic factor η(a/Y) restricts a to [Y,4Y].

For the reflected sum, Ramaré gives a cofactor coefficient

\[
c(v)=\frac{\mu(v)\phi^-(v)}{\prod_i(\omega_i(v)+1)},\qquad |c(v)|\leq1.
\]

After grouping by v=(H-mn)/a and applying Cauchy, c(v) disappears. The quadratic form has the exact coefficients

\[
\eta(a/Y)\eta(b/Y)\alpha_m\overline{\alpha_r}
\beta_n\overline{\beta_s}.
\]

Thus a,b are ordinary products of one prime from each fixed interval; the passive mask and Ramaré denominators do not become arbitrary prime coefficients. Smooth Mellin separation of η preserves honest prime sums with character and Archimedean twists.

Lichtman's major form (6.17) intentionally sums over **all** a,b. The condition (a,b)=1 is used only when comparing the original cofactor equality with the minor determinant kernel. Consequently it does not obstruct the factorization used below. The shared-prime comparison for the growing shift remains a separate counting task.

## 2. Adapted arcs and exact normalization

Assume H is a positive integer with cX≤H≤CX. The determinant relation is

\[
bmn-ars=H(b-a).
\]

Let ℜ be a union of small-denominator arcs

\[
\mathfrak M=\bigcup_{q\leq\ell^B}\bigcup_{(r,q)=1}
\{\beta:\|\beta-r/q\|\leq2\ell^B/Y\}.
\]

Use the lifted set

\[
\mathfrak M_H=\{\theta:H\theta\pmod1\in\mathfrak M\}.
\]

Each small arc gives H lifted arcs of width 4ℓ^B/(HY), centered at j/(Hq), with j running through the residues satisfying j≡r (mod q). This is a union bound description; overlaps can only help an upper bound for a nonnegative integrand.

For integers t,c, the exact identity

\[
\int_{\mathfrak M_H}e(\theta(t-Hc))\,d\theta
=\mathbf1_{H\mid t}\int_{\mathfrak M}e(\beta(t/H-c))\,d\beta
\tag{2.1}
\]

shows why the index-H determinant geometry and the lifted arcs belong together. There is no extra factor H in (2.1).

Choose a fixed real even ψ∈C_c^∞ which equals one on the possible values of (b-a)/Y. Define

\[
H_H^{\rm maj}(t;a,b)=\psi(t/(HY))
\int_{\mathfrak M_H}e(\theta(t-H(b-a)))\,d\theta,
\]

and the major quadratic form

\[
Q_H^{\rm maj}=\sum_{a,b\in\mathcal A_H}\sum_{m,n,r,s}
\eta(a/Y)\eta(b/Y)\alpha_m\overline{\alpha_r}
\beta_n\overline{\beta_s}H_H^{\rm maj}(bmn-ars;a,b).
\tag{2.2}
\]

Multiplication by the usual V^{-2} normalization changes only a constant: each active reciprocal prime mass is log 2+o(1).

## 3. Precise major-arc statement

Let M,N≥X^δ, MN=X. Suppose

\[
\alpha_m=\mu(m)R_z(m)m^{iv}w(m)\mathbf1_{(m,H)=1},
\quad |v|\leq X^{C_0},
\]

on a subinterval of [M,2M], with bounded supremum and total variation for w. Here R_z is the indicator of z-rough integers and z=exp((log X)^ζ), with Lichtman's admissible fixed parameter ζ; in particular z exceeds every fixed power of log X. Let β_n be supported on a subinterval of [N,2N], satisfy |β_n|≤ℓ^C, and vanish unless (n,H)=1.

For every fixed A,B,C,C_0,δ and k, all-modulus Dirichlet GRH, together with the small-conductor rough-Möbius estimate in Lichtman Proposition 8.1, implies

\[
|Q_H^{\rm maj}|\ll XY\ell^{-A},
\tag{3.1}
\]

uniformly for H≍X and the indicated intervals and weights. Only the fixed parameters enter the implied constant. All auxiliary prime factors have lower endpoint at least exp(ℓ^α).

The source-unit restriction is natural for a prime source: excluding source primes dividing H costs only the prime-power terms supported on divisors of H. This observation alone does not justify such a restriction for an arbitrary original Möbius–Möbius sum; the present theorem explicitly includes it in its hypotheses.

## 4. Reduction to finite character energies

Fourier inversion of ψ gives

\[
Q_H^{\rm maj}=\int_{\mathbb R}\widehat\psi(v)
\int_{\mathfrak M_H}|S(\theta,v)|^2\,d\theta\,dv,
\]

where

\[
S(\theta,v)=\sum_{a,m,n}\eta(a/Y)\alpha_m\beta_n
e\!\left(\theta a(mn-H)+\frac{vamn}{HY}\right).
\tag{4.1}
\]

Write θ=j/(Hq)+ω/(HY), |ω|≤2ℓ^B. The smooth factors remaining after extracting the rational phase are smooth functions of a/Y and mn/X. Two-variable Mellin inversion separates them into twists of a and of mn; the latter is the same twist on m and n. Their Mellin L^1 norms, including a fixed number of derivatives, are polynomial in 1+|ω|+|v|. Since ψ-hat decays faster than any power, these costs integrate to a fixed power of ℓ. Mellin frequencies above X^D can be discarded with arbitrary power saving by choosing enough derivatives; D can be any sufficiently large fixed constant. The twist range in Proposition 8.1 may therefore be enlarged by a fixed constant.

Split each wide active prime interval into ordinary dyadic prime intervals. There are at most ℓ^{O_k(1)} boxes. On every contributing box, ∏_i P_i≍_kY. It suffices to prove the following rational-phase energy bound uniformly for all the resulting twists; all subsequent logarithmic losses can be paid by increasing A.

First suppose n is also a unit modulo q. Put Q=Hq and fix the residue r=j (mod q). Then

\[
e\!\left(\frac{ja(mn-H)}Q\right)
=e(-ra/q)e(jamn/Q).
\]

The function a↦e(-ra/q) on the unit group modulo q has a character expansion

\[
e(-ra/q)=\sum_{\xi\bmod q}c_{r,\xi}\xi(a),
\qquad\sum_\xi|c_{r,\xi}|\leq\sqrt{\varphi(q)}.
\tag{4.2}
\]

Thus a polynomial loss in q reduces the problem to auxiliary weights ξ(a), with ξ a character modulo q. The source product u=mn is a unit modulo Q. Let F(u)=∑_{mn=u}α'_mβ'_n, where primes denote the separated twists, and let

\[
P_{\chi\xi}=\sum_{a}A(a)(\chi\xi)(a),\quad
M_\chi=\sum_m\alpha'_m\chi(m),\quad
B_\chi=\sum_n\beta'_n\chi(n).
\]

With G(t)=∑_{au≡t (Q)}A(a)ξ(a)F(u), additive Parseval followed by multiplicative Parseval gives the exact equality

\[
\sum_{j\bmod Q}\left|\sum_{a,u}A(a)\xi(a)F(u)e(jau/Q)\right|^2
=\frac Q{\varphi(Q)}\sum_{\chi\bmod Q}
|P_{\chi\xi}M_\chi B_\chi|^2.
\tag{4.3}
\]

The original lifted numerators are only a subset of j modulo Q. Their nonnegative sum is at most (4.3). Summing separately over the O(q) choices of r costs only a power of log X.

## 5. Generic characters: the prime factor pays, the source is averaged

If the character χξ is nonprincipal, GRH and partial summation give, for every auxiliary dyadic prime interval and every |t|≤X^D,

\[
\sum_{P<p\leq2P}(\chi\xi)(p)p^{it}
\ll P^{1/2}\log^C(QP(2+|t|)).
\tag{5.1}
\]

Excluding the primes dividing H adds at most O(log H) terms. The other k−1 prime factors can be bounded trivially. Consequently, uniformly for the separated prime products,

\[
|P_{\chi\xi}|\ll Y\exp(-c\ell^\alpha)\ell^{C'}
\ll_A Y\ell^{-A}.
\tag{5.2}
\]

One must not replace the source product by a separate supremum here. Instead,

\[
\sum_{\chi\bmod Q}|M_\chi B_\chi|^2
=\varphi(Q)\sum_{u_1\equiv u_2\ (Q)}F(u_1)\overline{F(u_2)}.
\]

The u-support has length O(X), whereas Q=Hq≥cX. Each residue contains O_c(1) possible u. Since |F(u)|≤ℓ^{C'}τ(u), the elementary divisor-square mean gives

\[
\sum_\chi|M_\chi B_\chi|^2\ll\varphi(Q)X\ell^{C''}.
\tag{5.3}
\]

Combining (4.3), (5.2), and (5.3), the generic-character part of the full numerator energy is

\[
\ll QY^2X\ell^{-A}.
\tag{5.4}
\]

The length of a lifted arc is O(ℓ^B/(HY)). Thus (5.4), after division by HY and the polynomial q-losses, is O(XYℓ^{-A}), since Q/H=q≤ℓ^B.

## 6. Exceptional characters: there are only small-conductor ones

For each fixed ξ, the exceptional condition χξ=χ_0 forces χ to be induced from a character modulo q. There are at most φ(q) such characters before accounting for all ξ. They are handled individually, not using the source energy (5.3).

The H-unit mask in α_m does not obstruct the small-conductor estimate. On z-rough support, primes dividing H that are at most z already cannot divide m. The number of remaining m with (m,H)>1 is bounded by

\[
\sum_{\substack{p\mid H\\p>z}}\left(\frac{2M}{p}+1\right)
\ll \frac{M\log H}{z}+\log H
\ll_A M\ell^{-A},
\tag{6.1}
\]

because M≥X^δ. Therefore Proposition 8.1 applies after removing this negligible mask error:

\[
|M_\chi|\ll_A M\ell^{-A}.
\tag{6.2}
\]

With |B_χ|≤Nℓ^C and |P_χξ|≤Yℓ^C, the exceptional part of (4.3) is at most

\[
\frac Q{\varphi(Q)}\ell^{C'}Y^2X^2\ell^{-A}.
\]

After multiplication by 1/(HY), this is O(XYℓ^{-A}), since H≍X and Q/φ(Q)≪ log log Q. This is the second point where using the wrong norm would create an artificial factor M or H.

## 7. The unrestricted second coefficient modulo q

The hypothesis does not require (n,q)=1. Split g=(n,q), put n=gn', and let q'=q/g, Q'=Hq'. Since (n,H)=1, (g,H)=1. Then (n',Q')=1, and m,a are also units modulo Q'. The large rational phase is

\[
e(jamn/(Hq))=e(jamn'/Q'),
\]

whereas the shift phase e(-ja/q) is still a small-q coefficient. Fix j modulo q and expand the latter in characters modulo q as before. In a complete j-sum modulo Hq, each residue modulo Q' occurs g times. This costs a factor g≤q, hence only a logarithmic power.

The product character χξ is now viewed modulo lcm(Q',q)≤Hq. Its nonprincipal cases satisfy the same prime bound. If it is principal, χ has conductor dividing q, so (6.2) still applies. The source product mn' has length O(X/g), and Q'=Hq/g≍ qX/g; consequently

\[
\sum_{\chi\bmod Q'}|M_\chi B_{\chi,g}|^2
\ll\varphi(Q')\frac Xg\ell^{C'}.
\]

The exceptional source bound is |M_χ B_χ,g|≪(X/g)ℓ^{-A}. These estimates are at least as strong as needed after the extra factor g. Summing over g|q and applying Cauchy to the g-components costs at most another fixed power of q. This completes the rational-phase bound without an unsupported coprimality assumption on β.

The Mellin and Fourier reductions in §4, and summation over q≤ℓ^B, now establish (3.1).

## 8. Explicit extension to polylogarithmic auxiliary primes

The major-arc proof does not require the stronger lower bound exp(ℓ^α). Suppose instead that every auxiliary prime is at least P_min≥ℓ^{c_1}; that the intervals still have reciprocal masses bounded below by a fixed positive constant; and that all their primes are below z. These conditions hold for intervals of the form [ℓ^u,ℓ^{2u}] with fixed positive u, for example. The number k of intervals remains fixed.

A conservative explicit bookkeeping gives the generic-character bound

\[
|Q_{H,\mathrm{gen}}^{\mathrm{maj}}|
\ll XY\,P_{\min}^{-1}\ell^{2C+15B+2k+7}.
\tag{8.1}
\]

Here is the bookkeeping behind (8.1), so that the required prime size is not hidden in an unspecified saving:

- The source-product square energy is at most φ(Q)Xℓ^{2C+3}; the 3 is the divisor-square mean.
- Squaring the GRH prime estimate costs ℓ^4 and supplies P_min^{-1}.
- For a fixed q, Cauchy over g|q costs τ(q), and summing g contributes another τ(q). The small phase has q residue classes and at most q character terms after its normalized character expansion. The complete numerator energy costs at most Hq. Using τ(q)≤q, summing q≤ℓ^B, and integrating an arc of width O(ℓ^B/(HY)) together cost at most ℓ^{7B}.
- For the smooth phase in the variables a/Y and mn/X, two derivatives in each logarithmic variable bound its Mellin L^1 norm by O((1+|ω|+|v|)^4). The square costs at most ℓ^{8B} after integrating |ψ-hat(v)|; its required eighth moment is finite.
- There are at most ℓ^k dyadic prime boxes. Squaring a sum over them costs at most ℓ^{2k}.

Consequently the explicit sufficient choice

\[
\boxed{c_1>A+2C+15B+2k+8}
\tag{8.2}
\]

gives Q_{H,gen}^{maj}≪XYℓ^{-A}. It is deliberately inefficient. Constants depending on the fixed smooth cutoffs, C_0, k, and c_1 are harmless. This inequality also ensures P_min exceeds every small modulus q used here.

For exceptional characters, the same bookkeeping gives at most

\[
XY\ell^{2C+14B+2k+1-2A_\mu},
\]

where A_μ is the freely chosen precision in the rough-Möbius estimate. Taking

\[
2A_\mu>A+2C+14B+2k+2
\tag{8.3}
\]

pays this part. Thus the major lemma is available for polylogarithmic auxiliary bands, with all exponents chosen in the stated order. It does not by itself establish the polylogarithmic minor-arc hypothesis.

## 9. The elementary quadratic-form comparison errors also transfer

### The weaker QRH(7/8) input also suffices

The major argument can be stated under the weaker assumption that every nonprincipal Dirichlet L-function is zero-free in Re s>7/8. This is a reusable lemma statement, not an assertion that the project still lacks that input: the project invokes the externally verified all-modulus Dirichlet GRH theorem, which implies it.

For a nonprincipal character of modulus Q≤Xℓ^B, and |t|≤X^D, use truncated Perron for -L'/L(s-it,χ) at height T=X^{D+10}. Move only to Re s=15/16. This line stays a fixed distance 1/16 to the right of all zeros. The standard partial-fraction bound for L'/L, with the finite imprimitive Euler factors included, is O(ℓ^2) on this line and on the connecting segments, uniformly in the stated modulus and height ranges. The vertical 1/s integral contributes O(log T)=O(ℓ); horizontal and truncation terms are negligible. Partial summation over a dyadic prime interval, and removal of prime powers, therefore give the deliberately safe bound

\[
\sum_{P<p\leq2P}\chi(p)p^{it}\ll P^{15/16}\ell^4.
\tag{8.4}
\]

This estimate can be derived directly for the twisted von Mangoldt sum before partial summation; applying partial summation to an untwisted estimate and introducing an extraneous |t| factor would not be sufficient.

Replacing the squared GRH factor P_min^{-1}ℓ^4 by P_min^{-1/8}ℓ^8 in §8 proves

\[
|Q_{H,\mathrm{gen}}^{\mathrm{maj}}|
\ll XY P_{\min}^{-1/8}\ell^{2C+15B+2k+11}.
\]

Thus a sufficient polylogarithmic-band requirement under QRH(7/8) is

\[
\boxed{c_1>8(A+2C+15B+2k+12).}
\tag{8.5}
\]

The exceptional characters are still treated by the ordinary small-conductor rough-Möbius estimate, so their calculation is unchanged.

The following arguments pay the analogues of Lichtman Lemmas 6.2 and 9.2, and the absolute bounds (9.2)–(9.3), for the adapted arcs and source H-unit support.

### Raw common-cofactor bound

For fixed a≍Y with (a,H)=1, the common cofactor v ranges over an interval of length O(X/Y), and H-av≍X. The elementary inequality τ(u)^2≤τ_4(u)≤4∑_{d|u,d≤u^{3/4}}τ_3(d) gives

\[
\sum_{H-av\asymp X}\tau(H-av)^2
\ll\sum_{d\ll X^{3/4}}\tau_3(d)
\left(\frac X{Yd}+1\right)
\ll \frac XY\ell^3+X^{3/4}\ell^2
\ll\frac XY\ell^3.
\tag{9.1}
\]

Indeed d|H-av implies (d,a)=1, so it fixes one residue of v modulo d. This is uniform in H≍X. Cauchy gives the corresponding two-factor common-cofactor bound Xℓ^3/Y. Since the number of auxiliary pairs sharing a prime is

\[
\ll Y^2\sum_{p\geq P_{\min}}p^{-2}\ll Y^2/P_{\min},
\]

their raw total is O(XY P_min^{-1}ℓ^{4C+3}).

### Major kernels: use the exact H-divisibility

By (2.1), the major kernel vanishes unless

\[
H\mid bu-av.
\]

If (ab,H)=1 and u,v lie in intervals of length O(X)≍H, fixing either coordinate leaves only O(1) values of the other. Hence Cauchy and the divisor-square mean yield

\[
\sum_{\substack{u,v\ll X\\H\mid bu-av}}
\tau(u)\tau(v)\ll X\ell^3.
\tag{9.2}
\]

If additionally p|v, then τ(pw)≤2τ(w) and the same bounded-fiber argument give

\[
\sum_{\substack{u,v\ll X\\H\mid bu-av\\p\mid v}}
\tau(u)\tau(v)\ll Xp^{-1/2}\ell^3.
\tag{9.3}
\]

The pointwise major-kernel bound is O(ℓ^{3B}/Y), as in the original construction. Thus common-a,b prime major errors are O(XY P_min^{-1}ℓ^{4C+3+3B}), while exceptional endpoint errors are O(XY P_min^{-1/2}ℓ^{4C+3+3B}). In the subpower-prime regime both have arbitrary logarithmic saving. In the polylog-prime regime, these impose additional explicit lower bounds on c_1; for saving ℓ^{-A}, it suffices to add

\[
c_1>2(A+4C+3+3B).
\tag{9.4}
\]

For the raw determinant equation, if p|(b,s), then p|H(b-a). As p|b, (a,b)=1, and (b,H)=1, this is impossible. The same holds for (a,n)>1. Therefore these endpoint exceptions have no raw contribution.

### Physical endpoint primitivity

Let the auxiliary list product d also be coprime to H, and take endpoints (bdm,s) and (adr,n). If a prime p divides both coordinates of the first endpoint, the already imposed (bd,s)=1 forces p|m and hence p>z. Source H-unit support forces p∤H. The adapted determinant kernel forces

\[
0<\left|\frac{bmn-ars}{H}\right|\ll Y<z.
\]

Since p divides this integer, there is a contradiction. The zero-determinant case is included in the exceptional endpoint set: bmn=ars, (a,b)=1, and roughness of r force b|s. Thus the original physical endpoints are primitive. This statement concerns the original endpoints only; intermediate states in an enlarged index-H lattice operator may be lattice-primitive without being physically primitive.

## 10. What remains for the reflected theorem

The theorem above pays the complete adapted major arcs. It does not pay any of the following by itself:

1. The index-H minor-arc high-moment estimate and its good-state counting, including the correct joint distribution of the normalized lattice basis and the auxiliary prime lines.
2. The Type I and exceptional-pattern stages needed to return from a Type II theorem to the complete reflected prime–Möbius sum. The elementary common-prime and endpoint comparisons are paid in §9; this should not be confused with the remaining high-moment estimate.

The lattice-coordinate transport has one exact useful identity. If G has determinant H and v'=Gw is lattice-primitive, choose a relative completion ŵ with det(w,ŵ)=1. Then det(v',Gŵ)=H, so Gŵ is the correct determinant-H completion of v' in the same lattice. After normalizing its first-coordinate ratio, the new state is the same projective transform τ(ŵ)/τ(w) modulo one as in the determinant-one argument. This is valid for lattice-primitivity; replacing it by physical primitivity without tracking the H-local condition would be wrong.

There is a separate geometric change: for a normalized basis

\[
G=\begin{pmatrix}x&xr_H\\y&yr_H-H/x\end{pmatrix},
\]

the second physical coordinate of Gw is yτ(w)-Hw_2/x. Since xy≍SX and H≍X, the relative correction H/(xy) is about 1/S, rather than 1/(SX). Physical position cutoffs therefore retain a genuine w_2/S dependence. This must be incorporated into the minor-arc operator or controlled by a justified enlargement/compression argument.
