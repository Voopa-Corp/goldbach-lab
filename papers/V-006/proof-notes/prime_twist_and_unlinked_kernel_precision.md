# Two explicit precision lemmas for the selected band datum

Let L=log X. All exponents below are fixed before X tends to infinity. The first lemma supplies the prime-polynomial bound used by the major arcs; the second supplies the unspecialized local Fourier bound used by unlinked minor-arc steps.

## 1. Sharp prime intervals at Mellin heights

**Lemma.** Assume the all-moduli zero-free half-plane Re(s)>7/8. Fix B,B',D>0. For every nonprincipal Dirichlet character chi modulo q<=X^B, every 2<=P<=X^(B'), every interval I contained in [P,2P], and every real |t|<=X^D,

\[
\left|\sum_{p\in I}\chi(p)p^{it}\right|
\ll_{B,B',D} P^{15/16}L^2.
\tag{1.1}
\]

In particular P^(15/16)L^4 is a valid conservative bound. The exponent 4 does not grow with the fixed Mellin-height exponent D. The assertion includes imprimitive nonprincipal characters and sharp interval endpoints.

**Proof.** On the strip 15/16<=sigma<=2, the usual local logarithmic-derivative formula and the zero-free half-plane give

\[
\left|\frac{L'}L(\sigma+iv,\chi)\right|
\ll\log(q(|v|+3)).
\tag{1.2}
\]

The distance to every zero is bounded below by the fixed gap 1/16. The Euler factors omitted by an imprimitive character contribute O(log q) and do not change this bound. This is the local formula written explicitly in [Aquila, (15), proof of Lemma 3.10](https://hexagonmath.org/pdf/2611.00959v1).

For y in [P,2P], move the endpoint to the half-integer immediately above floor(y), without changing the integer sum. Put b=1+1/log y and T=y^2+|t|+3. Perron applied to the already twisted coefficients gives

\[
\sum_{n\le y}\Lambda(n)\chi(n)n^{it}
=\frac1{2\pi i}\int_{b-iT}^{b+iT}
-\frac{L'}L(s-it,\chi)\frac{y^s}{s}\,ds
+O\left(\frac{y\log^2(2y)}T\right).
\tag{1.3}
\]

For completeness, near y the Perron error is bounded by

\[
\frac{y\log(2y)}T
\sum_{n\asymp y}\frac1{|n-y|}
\ll\frac{y\log^2(2y)}T;
\]

the half-integer endpoint keeps the denominators at least 1/2. Outside this range, the absolutely convergent logarithmic-derivative series at b gives the same or a smaller error.

Shift the contour to sigma_0=15/16. Since chi is nonprincipal, there is no pole and no residue. By (1.2), the new vertical integral is bounded by

\[
y^{\sigma_0}\log(q(T+|t|+3))
\int_{-T}^T\frac{dv}{|\sigma_0+iv|}
\ll y^{\sigma_0}\log(q(T+|t|+3))\log(2T).
\]

Both logarithms are O_{B,B',D}(L). The two horizontal integrals are at most

\[
\ll \frac{yL}{T},
\]

after enlarging the fixed constant. Thus the twisted Lambda sum is O(P^(15/16)L^2), uniformly at every endpoint in the dyadic interval.

Proper prime powers cost O(P^(1/2)log^2(2P)), which fits the same bound. Finally apply partial summation to divide by log p. The twist p^(it) is already inside the summatory function; only 1/log p is differentiated. There is therefore no factor |t|. This proves (1.1).

The method does not require P>|t|. In the application P is a fixed power of L and the retained Mellin heights may be polylogarithmic or polynomial in X, both covered here. The exact puncturing p not dividing the reflection H is either already built into the imprimitive character modulo a multiple of H or costs O(log H) terms; it fits the displayed bound.

### Consequence for the numerical major-arc budget

Keep the deliberately weaker P^(15/16)L^4 in the assembly. One honest prime factor in a product of K primes supplies P_min^(-1/16)L^4 relative to the trivial product bound. Squaring gives P_min^(-1/8)L^8. Together with the source divisor-square energy, arc and Mellin costs, and the dyadic prime boxes already counted in the major note, the generic contribution is at most

\[
XY\,P_{\min}^{-1/8}
L^{2C+15A_0+2K+11}.
\]

Consequently the sufficient strict condition is

\[
c_1>8(A+2C+15A_0+2K+12).
\tag{1.4}
\]

For A=5,C=1,A_0=20,K=84, its right-hand side is 3896. The chosen c_1=806560000 has the stated margin. There is no unrecorded D-dependent logarithmic exponent in this calculation.

## 2. Unlinked Fourier bound before any prime-scale specialization

**Lemma.** Let R be an integer rectangle with side parameters A',B' satisfying

\[
A'B'\asymp Y,\qquad
Y^{1/10}\le A',B'\le Y^{9/10}.
\]

Let psi be a fixed smooth compactly supported function. Let the major arcs contain the rational neighborhoods with denominator d<=L^(A_0) and radius 2L^(A_0)/Y. Then the operator with kernel

\[
\frac1Y\psi\left(\frac{\det(k,l)}Y\right)
\int_{\theta\notin\mathfrak M}
e\bigl(\theta(\det(k,l)-b+a)\bigr)\,d\theta
\]

on the integer variables (k,b),(l,a) has norm

\[
\ll_\psi (L^{-A_0}+Y^{-1/10})\log(2Y)
+O_{\psi,r}(L^{-A_0(r-1)})
\tag{2.1}
\]

for every fixed r>1. We may choose r sufficiently large for the required fixed local precision. There is no exponential lower bound on the auxiliary prime sizes in this statement.

**Proof.** Fourier transformation in a,b diagonalizes their difference. Fourier-invert psi. For |v|<=L^(A_0)/2, apply Dirichlet approximation to xi=theta+v/Y. There are coprime c,d with

\[
L^{A_0}<d\le\lceil Y/L^{A_0}\rceil,
\qquad |\xi-c/d|\le d^{-2}.
\]

A denominator <=L^(A_0) would put theta in the excluded arcs. The application has Y>=L^(c_1-1) with c_1 vastly greater than 2A_0, so the elementary denominator interval has ample room.

For T(xi)=(e(xi h j)) on intervals of lengths O(A'),O(B'), the Gram matrix and separation of fractional parts give

\[
\|T(\xi)\|^2
\ll(A'/d+1)(B'+d\log(2d)).
\]

Indeed, within a block of at most d/2 values of h, the points h xi are separated by at least 1/(2d). Summing min(B',||h xi||^(-1)) gives the displayed inequality, including h=0.

After a column permutation, the determinant matrix is the tensor product of this matrix and its transposed conjugate. Dividing by Y gives

\[
\frac1Y\|e(\xi\det(k,l))\|
\ll \frac1d+\frac{\log(2d)}{B'}+\frac1{A'}
+\frac{d\log(2d)}Y
\ll(L^{-A_0}+Y^{-1/10})\log(2Y).
\]

For |v|>L^(A_0)/2, use the trivial unnormalized matrix norm O(#R)=O(Y). The actual kernel includes 1/Y, so its normalized norm is O(1). The tail therefore costs only the Schwartz tail of psi-hat, yielding the last term of (2.1). No factor Y remains in this tail bound.

### The box and endpoint conditions

The first good-state condition supplies the rectangle independently of an exponential band size. In the shared-prime lattice coordinates the relevant lattice is

\[
\{(\ell/Y,h+\ell\alpha):h,\ell\in\mathbb Z\}
\]

of covolume 1/Y. Goodness excludes ||j alpha||<=Y^(-0.7) for 1<=j<=Y^0.2. Its shortest vector therefore has length at least Y^(-0.8), and the elementary planar bound gives length O(Y^(-1/2)). A reduced basis yields A'B' comparable to Y and the relaxed exponents 1/10 and 9/10 above. This reasoning requires only sufficiently large Y.

Position, goodness, primitivity, and prime-factor restrictions are bounded endpoint multipliers; they do not increase the norm apart from their fixed suprema. The collision correction costs (1+L^(3A_0))Delta as already recorded separately. Thus at log Y=O_E(log L), A_0=20 gives the required unlinked saving with the displayed band datum.

This is the unspecialized calculation in [LWW, current v2, (4.126)--(4.130), pp.49--50](https://arxiv.org/pdf/2610.20242), corresponding to the older equation numbering (4.42)--(4.46) cited by [Lichtman, (11.9)--(11.11)](https://arxiv.org/pdf/2611.28392). The proof above retains the prime-scale dependence rather than using the later exponential-band simplification.
