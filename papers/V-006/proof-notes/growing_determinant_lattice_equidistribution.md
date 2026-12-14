# Growing determinant: lattice enlargement and a joint box count

Status: a mathematical derivation for the active graph-transfer attempt. This does not yet prove the reflected Type II estimate or Goldbach. The counting statement below is unconditional and uses the classical Weil bound for Kloosterman sums. Its role is to supply the geometric averaging step after an exact enlargement of the graph state space.

## 1. Exact lattice enlargement

Write H for the Goldbach target, to avoid confusing it with a Type II variable length. If v=(x,y) is a primitive integer vector, choose v0 with det(v,v0)=1. Then

\[
L_{v,H}=\{z\in\mathbb Z^2:H\mid\det(v,z)\}
       =\mathbb Z v+H\mathbb Z v_0
\]

has index H. When both coordinates of v are H-units, another H-unit vector z belongs to this lattice exactly when its reduction lies on the same projective line modulo H. The scalar relating the two reductions must be a unit.

Put h=floor(H x0/x) and r={H x0/x}. A normalized basis is

\[
G_H=[v,Hv_0-hv]
 =\begin{pmatrix}x&xr\\y&yr+H/x\end{pmatrix},
\qquad\det G_H=H.
\]

For z=G_H(t,u), its relative determinant is u=det(v,z)/H. Thus an edge window |det(v,z)|\ll HS becomes |u|\ll S. A path of O(R) edges has |u|,|t|\ll RS, exactly the scale needed in the endpoint-counting argument.

Physical primitivity would impose an additional condition at primes dividing H. It is not discarded pointwise. Instead enlarge each lattice block to vectors primitive **in that lattice** and extend the endpoint coefficient by zero at added states. The original quadratic form is the exact compression of the enlarged form. Relative coordinates are then ordinary primitive integer vectors. The auxiliary primes are restricted to p not dividing H, so G_H is invertible modulo every auxiliary prime.

One may further take the direct sum over all index-H sublattices, assigning coefficient zero outside the original blocks. In the high even moment, the trace over the original initial states is at most the full trace of the enlarged self-adjoint operator, since every diagonal entry of its even power is nonnegative. This assertion concerns the trace of the enlarged operator; it does not assert entrywise monotonicity of signed path sums under deletion of intermediate states.

An index-H lattice with a chosen lattice-primitive first basis vector v has a unique second basis vector w modulo integer multiples of v for which 0<=w_x/v_x<1. Hence the enlarged trace can be averaged by counting normalized integer matrices of determinant H.

If v=g v_* with v_* physically primitive, then g divides H and there are exactly g normalized completions. Consequently the expected density is

\[
\frac{1}{\zeta(2)}\sum_{g\mid H}\frac1g
=\frac{\sigma_{-1}(H)}{\zeta(2)}.
\]

This extra factor is at most O(log log(3H)); it can be absorbed in any fixed logarithmic saving. The same density appears in the established determinant-surface count of Ganguly--Guria, cited below.

## 2. Joint normalized-basis counting lemma

Let A,B>=2, M=min(A,B), H a positive integer with H<=C AB, and P a squarefree integer coprime to H. For each p dividing P prescribe one projective line ell_p in F_p^2. Let I1,I2 be subintervals of [1,16] and I3 a subinterval of [0,1]. Count matrices

\[
G=\begin{pmatrix}x&j\\y&k\end{pmatrix}\in M_2(\mathbb Z),
\quad\det G=H,
\quad x/A\in I_1,\ y/B\in I_2,\ j/x\in I_3,
\]

whose first row (x,j) modulo p lies on ell_p for every p dividing P. Because p does not divide H, that row is automatically nonzero modulo p.

The following deliberately weak error suffices for the application:

\[
\boxed{
\begin{aligned}
\#G={}&\frac{AB\,|I_1||I_2||I_3|}{\zeta(2)}
          \sigma_{-1}(H)\prod_{p\mid P}\frac1{p+1}\\
&+O_{\epsilon,C}\!\left(P^{10}(HAB)^\epsilon AB M^{-1/20}\right).
\end{aligned}}
\]

The exponent and the power of P are not optimized. In the graph application, P and the total absolute path complexity are X^{o(1)}, while M>=X^delta. The error therefore retains a fixed power saving after summing the paths. All three interval endpoints may vary; the error is an absolute discrepancy, not an error relative to their lengths.

The identical statement holds with determinant -H. Replace H' by -H' in the congruence calculations; the common-divisor factors and the local densities are unchanged. The minor-arc transfer uses determinant +H, so that its reflected kernel has exactly the published relative orientation.

### Elementary modular-hyperbola input

For m>=1, a any integer, and real intervals of lengths U,V, let

\[
R_m(a;J_1,J_2)=\#\{(s,t)\in J_1\times J_2:\ (s,m)=1,
\ st\equiv a\pmod m\}.
\]

Fourier completion and Weil's bound give

\[
R_m=\frac{\phi(m)}{m^2}UV+
O_\epsilon\!\left(m^{1/2+\epsilon}(a,m)^{1/2}
\left(1+\frac U m+\frac V m\right)\right).
\]

For U,V<=m this follows by expanding the two interval indicators modulo m. The Kloosterman factor is bounded by

\[
\tau(m)m^{1/2}(h,ka,m)^{1/2}
\leq\tau(m)m^{1/2}(a,m)^{1/2}(h,k,m)^{1/2}.
\]

Summing the latter common divisors through the Fourier coefficients costs only m^epsilon. General intervals split into complete periods and at most one remainder in each coordinate; the full-period rectangle has the exact main term and the two boundary strips give the displayed factor. This also covers a not coprime to m.

The useful average bound is, for V>=2 and nonzero integer a,

\[
\sum_{u\asymp V}u^{1/2}(a,u)^{1/2}\ll_\epsilon V^{3/2}(|a|V)^\epsilon,
\qquad
\sum_{u\asymp V}u^{-1/2}(a,u)^{1/2}\ll_\epsilon V^{1/2}(|a|V)^\epsilon.
\]

To see this, majorize (a,u)^{1/2} by the sum of sqrt(d) over positive integers d dividing both |a| and u, and sum the multiples of d. No unproved cancellation is used. The application is a=H/g or -H/g, which is always nonzero; these averaged bounds are not asserted for a=0.

### Removing large physical gcd

Write x=g u,y=g v,(u,v)=1. Necessarily g|H. The number of all normalized completions for this g is at most

\[
O\!\left(\frac{AB}{g}+A+B+g\right).
\]

Also g<=16M for a nonempty first-column box. Thus g>D=M^{1/10} contributes

\[
O_\epsilon(AB H^\epsilon/D).
\]

The omitted portion of the proposed main term obeys the same bound. We may therefore take g<=D. Put H'=H/g. Since (P,H)=1, also (P,g)=1.

### The orientation A<=B

For a prescribed line, call it vertical if it is x=0. Let P_v be the product of those primes, and P_n=P/P_v. The line conditions are equivalent to

\[
P_v\mid u,\quad (u,P_n)=1,\qquad
j\equiv t\,g u\pmod {P_n}
\]

for the CRT combination t of the nonvertical slopes. At vertical primes, the requirement j nonzero is automatic from det G=H and p|x.

The determinant equation is u k-v j=H', so v is a unit modulo u and

\[
v j\equiv-H'\pmod u.
\]

The v interval has length (B/g)|I2|. The j interval has length g u |I3|. Since (u,P_n)=1, replacing the progression j=j0+P_n z by a translated interval in z reduces the count directly to the modular-hyperbola input with modulus u, interval length g u |I3|/P_n, and numerator having gcd (H',u) with u. Rounding the progression endpoints changes the same error term by a harmless divisor-factor amount.

Its main term is

\[
\frac{B|I_2||I_3|}{P_n}
\sum_{\substack{u\in(A/g)I_1\\P_v\mid u,(u,P_n)=1}}
\frac{\phi(u)}u.
\]

The elementary mean of phi(u)/u under these restrictions is

\[
\frac{A|I_1|}{g\zeta(2)}
\prod_{p\mid P_v}\frac1{p+1}
\prod_{p\mid P_n}\frac p{p+1}
+O(P^{O(1)}\log(2A)).
\]

Expanding phi(u)/u=sum_{d|u} mu(d)/d proves this formula and its uniform interval version. After division by P_n it yields exactly the required factor product 1/(p+1).

Summing the hyperbola error over u and then g costs

\[
O_\epsilon\!\left(P^{O(1)}(HAB)^\epsilon AB M^{-1/2}\right).
\]

For example, the three size terms before normalization are bounded by
(A/g)^{3/2}(1+B/A+g), times (HAB)^epsilon; dividing by AB and summing g|H gives the stated saving. The elementary totient-mean errors are smaller.

### The orientation A>B

Now write x=g v,y=g u, so u is the shorter variable, and retain P_v,P_n as above. The vertical conditions give P_v|v and (u,P_v)=1. At nonvertical primes the condition is j congruent to t g v, hence j congruent to T v modulo P_n, where T is a representative of tg modulo P_n.

From v k-u j=H' one obtains the single congruence

\[
v(k-Tu)\equiv H'\pmod {uP_n}.
\]

Because (H',P_n)=1, this forces v to be a unit modulo P_n, as required by the nonvertical line condition. Write v=P_v v1; since (P_v,uP_n)=1 the congruence is a modular hyperbola modulo uP_n, with v1 a unit and numerator whose common divisor with uP_n is precisely (H',u).

The normalized ratio condition becomes

\[
k-Tu\in gu I_3-Tu+H'/v.
\]

Partition the v interval into O(E) intervals of relative length at most E^{-1}, with E=M^{1/10}. Since H<=C AB, the moving endpoint H'/v varies by O_C(B/E) in each interval. Bracket by fixed rectangles. The total difference of the main terms of these upper and lower brackets is O_C(AB sigma_{-1}(H)/E); their arithmetic boundary errors are covered by the same hyperbola estimate.

For fixed u, the main rectangle term is

\[
\frac{A|I_1||I_3|}{P_vP_n}
\frac{\phi(uP_n)}{uP_n}.
\]

The mean over u in (B/g)I2 with (u,P_v)=1 is

\[
\frac{B|I_2|}{g\zeta(2)}
\prod_{p\mid P}\frac p{p+1}
+O(P^{O(1)}\log(2B)).
\]

Division by P_vP_n again gives product 1/(p+1). Completing the longer variable, summing the hyperbola error and the O(E) rectangles, gives at worst

\[
O_\epsilon\!\left(P^{O(1)}(HAB)^\epsilon AB E M^{-1/2}\right).
\]

Together with E^{-1}, D^{-1}, and the harmless elementary mean errors, this is stronger than the conservatively stated M^{-1/20} error (enlarging P^{O(1)} to P^{10}).

## 3. Transport and the remaining operator obligation

For any vector w primitive in the relative lattice, choose w_hat with det(w,w_hat)=1. Since [G_H w,G_H w_hat] is another basis of the same lattice,

\[
r_{L,G_H w}\equiv
\frac{\tau(w_{\rm hat})}{\tau(w)}\pmod1,
\qquad\tau(w)=w_1+r w_2.
\]

Therefore its r derivative is 1/tau(w)^2, exactly as in the determinant-one argument. The physical y-coordinate is y tau(w)+H w2/x. Its normalized correction H w2/(AB) is O(R), rather than the older O(R/X), but remains X^{o(1)} on the bounded path domain. The position and goodness boundaries therefore still have subpower complexity.

The counting lemma prescribes the projective line spanned by the first row of the basis matrix. The operator instead uses the kernel of that nonzero row as a linear functional. Passing from one to the other is a bijection on projective lines over each F_p, so the same independent uniform 1/(p+1) law applies.

This establishes a candidate replacement for the **geometric averaging** step. To obtain the reflected Type II theorem one must still retain the exact raw and major-arc kernels, prove their scaling under det/H, verify that the enlarged operator has the same bounded endpoint restrictions and normalizations, and complete the arithmetic decomposition/exceptional-sector estimate. None of those conclusions is asserted here merely from the counting lemma.

## Primary comparison

- Jared Duker Lichtman, *Improved bounds for the binary Chowla conjecture*, arXiv:2611.28392v1, Sections 9--11, especially Corollary 10.1 and Proposition 10.2: https://arxiv.org/html/2611.28392v1 . The stated theorems concern fixed shifts; the growing determinant transfer is additional work.
- Satadal Ganguly and Rachita Guria, *Distribution of integer points on determinant surfaces and a mod-p analogue*, Mathematika 72 (2026), e70093, Theorem 1.1 and Corollary 1.2: https://arxiv.org/html/2508.14793v2 ; https://doi.org/10.1112/mtk.70093 . Its smooth equal-scale count has error O_epsilon(H^{7/64}X^{1+epsilon}) and determinant density sigma_{-1}(H)/zeta(2). It is used here as a normalization/prior-art comparison, not as an unstated theorem supplying the different joint anisotropic estimate.
