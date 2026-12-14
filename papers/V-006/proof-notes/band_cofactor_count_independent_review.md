# Independent proof of the count-side deductions

This note checks the deductions in `band_cofactor_count_assembly.md`. Its input is exactly the quadratic estimate (1.1) there, for the same bands and coefficients. It does not replace the proof of that input.

Write x=N/4, L=log x, Z=exp(L^0.24), U=V=x^(1/5), and require c_1>=2. All band constants, their number K, and E=2 sum_i c_i are fixed before x tends to infinity. The explicit datum c_1=806560000 meets this condition.

## 1. Exact convolution and coefficient size

On the multiplicative semigroup of Z-rough N-units, put rho=1, nu=mu, and lambda=Lambda, extended by zero to other integers. Then nu*rho=delta_1 and lambda=nu*(rho log). Splitting nu at U and lambda at V gives

\[
\lambda=\nu_{\le U}*(\rho\log)
-\nu_{\le U}*\lambda_{\le V}*\rho
+\lambda_{\le V}
+\nu_{>U}*\lambda_{>V}*\rho.
\]

For source integers exceeding x, the isolated lambda_{<=V} term is zero. The last convolution groups as

\[
\sum_{m>U,n>V}\mu(m)R_Z(m)c_V(n)G_N(mn)1_{mn\in I},
\quad
c_V(n)=R_Z(n)\sum_{\ell\mid n,\ell>V}\Lambda(\ell),
\]

with unit masks understood. Since the full divisor sum of Lambda is log n, one has 0<=c_V(n)<=log n. On every kept box, dividing c_V by 2 gives the stated C=1 class for all sufficiently large x, also when the operator uses log(MT) rather than log x.

If the unit masks are inserted after expansion, each term has the absolute envelope tau(k) log(3x). For a prime p|N with p>Z,

\[
\sum_{k\le3x,\,p\mid k}\tau(k)
\le2\sum_{j\le3x/p}\tau(j)
\ll \frac{xL}{p}.
\]

Summing over p gives the sufficient total deletion bound xL^3/Z. Thus this masking operation is below every fixed logarithmic error.

## 2. Type I errors and the Jacobian

After grouping the second short convolution by q=d ell, the coefficient has magnitude at most sum_{ell|q} Lambda(ell)=log q. Every source divisor has q<=UV=x^(2/5) and is Z-rough.

Truncate inclusion-exclusion for the small-prime condition at an even order R=C_I log L. Every retained sieve divisor is Z-smooth and at most Z^(R+1)=x^o(1). Since the source q is Z-rough, a modulus q r uniquely determines the pair (q,r). No multiplicity factor in the progression-error sum is needed.

For a fixed mark a, the target prime h has size comparable to x/a. Every progression modulus satisfies

\[
qr\le x^{2/5+o(1)}
\ll (x/a)^{1/2}(\log(x/a))^{-B}
\]

for every fixed B, uniformly over a<=L^E. Bombieri--Vinogradov therefore applies with any prescribed logarithmic precision. The grouped coefficient and physical log weight each cost at most L. Summing its errors over a costs x sum_a(1/a), up to a freely chosen power of L; the reciprocal mark mass is bounded.

The elementary Bonferroni counting remainder is bounded using

\[
\frac{(\sum_{p\le Z}1/p)^{R+1}}{(R+1)!},
\]

times a fixed power of L. Its unweighted lattice-point errors total x^(2/5+o(1)). Completing the progression main Euler product instead uses sum_{p<=Z}1/(p-1). Both prime sums are O(log L); increasing the fixed C_I makes both tails smaller than any prescribed power of L.

The target-prime substitution is h=(N-u)/a and dh=-du/a. Consequently the progression main terms retain precisely the factor

\[
\frac1a\int_I\frac{w(u)}{\log((N-u)/a)}\,du.
\]

No replacement of this factor by 1 occurs during the source-divisor cancellation.

## 3. Rough Möbius main terms and overlap correction

Let

\[
F(s)=\sum_{(d,N)=1}\frac{\mu(d)R_Z(d)}{\varphi(d)d^s}
=\zeta(1+s)^{-1}H_{Z,N}(s).
\]

The Euler factors give H_{Z,N}(0)=S(N)/V_Z(N). Therefore F(0)=0 and F'(0)=S(N)/V_Z(N). Perron shifts in the ordinary zeta zero-free region imply

\[
\sum_{d\le U}\frac{\mu(d)R_Z(d)1_{(d,N)=1}}{\varphi(d)}
\ll L^C e^{-c\sqrt L},
\]

\[
\sum_{d\le U}\frac{\mu(d)R_Z(d)1_{(d,N)=1}\log d}{\varphi(d)}
=-\frac{S(N)}{V_Z(N)}+O(L^C e^{-c\sqrt L}).
\]

Uniformity is justified on a contour of width O(L^(-1/2)): the small-prime finite product has polynomial size in L because log Z=L^0.24, while removed primes of N above Z have total reciprocal contribution O(L/Z^(1-o(1))). There is no Dirichlet zero-free hypothesis in this step.

When p|d and ell=p^j, the exact difference in the second Type I denominator is

\[
\frac1{\varphi(dp^j)}-rac1{\varphi(d)\varphi(p^j)}
=-\frac1{\varphi(d)p^j(p-1)}.
\]

Thus its inner absolute correction is at most O(L/Z^2); the outer sum of 1/phi(d) contributes only another factor L. Since every prime of a is below Z and does not divide N,

\[
S(N)V_Z(aN)/V_Z(N)=S(aN).
\]

These computations yield exactly the main term in (3.4) of the assembly note. They agree with the Type I structure in [Aquila, Proposition 4.3](https://hexagonmath.org/pdf/2611.00959v1), without importing a reflected Type II statement from that proposition.

## 4. The C=1, A=5 count budget

On the central source support, unique factorization gives G_N(k)<=1. Globally, G_N(k)<=2: a target a h has K+1 prime factors counting multiplicity; only the one band containing a possible extra prime h can offer two choices for the omitted prime. Hence

\[
\sum_{k\ll x}\tau(k)G_N(k)\ll xL.
\]

A cutoff smoothed over width xL^(-4) has endpoint cost O(xL^(-2)+sqrt(x)L). For its Mellin transform, the L1 norm is O(log L). The tail beyond |t|=L^8 is O(L^(-4)), because its twice-integrated Fourier bound has derivative cost O(L^4). Multiplying by the absolute coefficient mass O(xL^2) costs O(xL^(-2)).

For each retained source box and each auxiliary dyadic scale, the input Q_Y<<XYL^(-5) and Cauchy give XL^(-5/2). There are O(L) source boxes, O_E(log L) auxiliary scales, and Mellin mass O(log L). Consequently

\[
T_{\rm II}\ll xL^{-3/2}(\log L)^2+xL^{-2}+\sqrt x L
\ll xL^{-5/4}.
\]

No estimate for primes h is needed in this Cauchy step; using their cardinality could improve the budget, but is unnecessary for the displayed datum.

## 5. Exact partial summation and numerical checks

Write the weighted endpoint formula as F(y)=M(y)+E(y), uniformly for x<y<=2x, with |E(y)|<=epsilon. Abel summation gives the main integral with the additional factor 1/log u. Its error has the bound

\[
\frac{\epsilon}{\log(2x)}
+\epsilon\int_x^{2x}\frac{dt}{t\log^2t}
=\frac\epsilon{\log x}.
\]

Thus epsilon=O(xL^(-5/4)) yields O(xL^(-9/4)), as claimed. Proper source prime powers are smaller than this error. The limiting singular mass and its positive lower bound then give (5.2)--(5.4) of the assembly note, for representations N=p+a q with K prescribed small factors in a; they do not assert that a=1.

The sample constants independently evaluate to

\[
8C_0(E_1+c+2)=2138240<c_1,
\quad
\frac{4C_0(E_1+c+1)}{c_1}=0.0013203729418766\ldots,
\]

and the displayed QRH major-arc and endpoint lower thresholds for c_1 are 3896 and 144. The cofactor exponent is

\[
E=\frac{2\cdot806560000(8^{84}-1)}7,
\qquad \log_{10} E=84.22212754306706\ldots.
\]

These are checks of the count-side deduction and stated parameter arithmetic. The independent all-index-lattice and operator arguments must still supply the exact input Q_Y for the same coefficient family and band datum.
