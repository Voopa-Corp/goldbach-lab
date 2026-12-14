# From the reflected square to a uniform count of p + aq

## Scope

This is the complete counting deduction needed after the reflected quadratic-form estimate. Its sole new analytic hand-off is stated explicitly below. The rough Vaughan identity, the Type I main term, the passage to actual primes, and positivity do not require a separate unproved arithmetic hypothesis. The major-arc half of the hand-off is supplied by `reflected_growing_shift_major_arcs.md` under QRH(7/8); the minor-arc half is the separate team proof under audit. In the current project the QRH premise is supplied by the externally formally proved all-modulus Dirichlet GRH theorem, whose statement and kernel/axiom checks the parent agent has independently reviewed. It is not being retained as an unproved project hypothesis, and it is not our new theorem. The conditional form of the reusable major lemma keeps its analytic dependence clear.

The antecedent-to-conclusion structure is already present in Wren Aquila, *Conditional results at N-p: higher divisor sums, band-prime cofactors, and a conditional reduction*, Theorem C and §5.2:
https://hexagonmath.org/pdf/2611.00959v1

The differences here are: the actual elementary rough convolution identity is written out; the required coefficient exponent is C=1 rather than C=2; and the number of auxiliary dyadic scales is O(log log x), which reduces the quadratic-form precision needed. These are parameter improvements, not a claim that the counting reduction itself is new.

## 1. Bands, the exact count, and the analytic hand-off

Let N be even, x=N/4, L=log x. Fix a positive integer K and fixed real constants c_1,…,c_K with \(c_1\geq2\) and c_{i+1}≥8c_i. Put

\[
\mathcal P_i(N)=\{\ell\text{ prime}:L^{c_i}<\ell\leq L^{2c_i},\ \ell\nmid N\},
\quad
\mathcal A_N=\{\ell_1\cdots\ell_K:\ell_i\in\mathcal P_i(N)\}.
\]

Write S_K=∑_i c_i and E=2S_K. All \(a\in\mathcal A_N\) are odd, squarefree, coprime to N, and satisfy

\[
L^{S_K}<a\leq L^E.
\]

Define, for integers k<N,

\[
G_N(k)=\#\{a\in\mathcal A_N:(N-k)/a\text{ is prime}\},
\]

and set G_N(k)=0 for k≥N. Globally, \(G_N(k)\leq2\): a represented integer N-k has exactly K+1 prime factors with multiplicity; each of the K bands must supply one factor, and at most one band can offer two choices for the omitted prime. On k∈[x/2,3x], the quotient prime is eventually larger than every band prime. Unique factorization then strengthens this to G_N(k)∈{0,1}; the representation a,q is unique once k is fixed. This stronger bound also holds on every fixed central interval below N.

Take Z=exp(L^{0.24}), U=V=x^{1/5}. Let α_m=μ(m)R_Z(m)1_{(m,N)=1}m^{it} on an arbitrary subinterval of (M,2M], and let β_n be supported on Z-rough N-units in a subinterval of (T,2T], with |β_n|≤L. The ranges needed below are

\[
M,T\geq x^{1/5}/2,\qquad x/5<X:=MT<3x,\qquad |t|\leq L^8.
\]

For a fixed smooth dyadic partition η and auxiliary scale Y, put

\[
S_Y(h)=\sum_{a\in\mathcal A_N}\eta(a/Y)
\sum_{N-mn=ah}\alpha_m\beta_n,
\quad
Q_Y=\left(\prod_i\sum_{\ell\in\mathcal P_i(N)}\ell^{-1}\right)^{-2}
\sum_{h\ne0}|S_Y(h)|^2.
\]

**Required quadratic estimate.** Uniformly in these ranges and coefficients,

\[
Q_Y\ll XYL^{-5}.
\tag{1.1}
\]

Constants may depend on the fixed band datum and the smooth cutoffs, but not on N. The source coefficient can be multiplied by a bounded-variation factor if the major lemma is used in that stronger form. No such extra factor is needed for the present deduction.

The auxiliary reciprocal masses tend to log 2, so the normalization in Q_Y is bounded above and below by constants depending only on K.

## 2. The rough Vaughan identity is an exact algebraic identity

Let ρ(n)=R_Z(n), ν(n)=μ(n)R_Z(n), and λ(n)=Λ(n)R_Z(n). As functions under Dirichlet convolution,

\[
\nu*\rho=\delta_1,\qquad
\lambda=\nu*(\rho\log),\qquad
\rho\log=\lambda*\rho.
\]

Write ν=ν_{≤U}+ν_{>U} and λ=λ_{≤V}+λ_{>V}. Substitution gives

\[
\lambda
=\nu_{\leq U}*(\rho\log)
-\nu_{\leq U}*\lambda_{\leq V}*\rho
+\lambda_{\leq V}
+\nu_{>U}*\lambda_{>V}*\rho.
\tag{2.1}
\]

For source integers k>x>V, the third term vanishes. The final coefficient is

\[
c_V(n)=R_Z(n)\sum_{\substack{\ell\mid n\\\ell>V}}\Lambda(\ell),
\quad 0\leq c_V(n)\leq\log n.
\tag{2.2}
\]

Thus the Type II term is exactly

\[
T_{\rm II}(I)=\sum_{m>U,n>V}\mu(m)R_Z(m)c_V(n)
G_N(mn)\mathbf1_{mn\in I}.
\tag{2.3}
\]

In each relevant box, c_V(n)≤log(3x)≤2L. Divide this coefficient by 2, invoke (1.1) with C=1, and restore the fixed factor 2. No C=2 budget is necessary.

One can insert the N-unit mask into all three rough convolution functions and retain (2.1) exactly. Alternatively, delete nonunit source terms afterwards. Each source term has an absolute envelope O(τ(k)log(3x)), and a prime divisor of N dividing a rough k must exceed Z. The standard divisor bound summed over multiples therefore costs

\[
\ll xL^3/Z,
\tag{2.4}
\]

which is smaller than every fixed logarithmic error. This justifies using the N-unit coefficient classes in (1.1).

## 3. Type I evaluation, including its uniform singular series

The two short sums arising from (2.1) have source divisor q≤UV=x^{2/5}, with q Z-rough. Their grouped coefficients have magnitude at most L: for the second sum,

\[
\left|\sum_{d\ell=q,\ d\leq U,\ell\leq V}\mu(d)\Lambda(\ell)\right|
\leq\sum_{\ell\mid q}\Lambda(\ell)=\log q.
\]

For fixed a, the target prime h ranges over ((N-y)/a,(N-x)/a] when I=(x,y]. The rough source cofactor is handled by a truncated inclusion-exclusion expansion over primes at most Z. Choose an even truncation order R_I=C_I log L, with C_I fixed sufficiently large for the desired error. The smooth sieve divisor r then satisfies r≤Z^{R_I}=x^{o(1)}.

If the progression is nonempty, its prime class is h≡N a^{-1} modulo qr, with (qr,aN)=1. A prime dividing a or N makes the omitted nonreduced cases empty apart from negligible prime-divisor terms. Because q is Z-rough and r is Z-smooth, the modulus qr determines q and r uniquely. Thus the usual Bombieri–Vinogradov theorem, applied to primes h up to O(N/a), pays the progression errors with no hidden divisor multiplicity. Indeed

\[
qr\leq x^{2/5+o(1)}
\ll (N/a)^{1/2}(\log(N/a))^{-B}
\]

for every fixed B, uniformly for a≤L^E. Summing over a costs its reciprocal mass, which is O_K(1), not the cardinality of \(\mathcal A_N\). Before evaluating prime progressions, the Bonferroni counting remainder uses reciprocal mass at most \((\sum_{p\leq Z}1/p)^{R_I+1}/(R_I+1)!\). Completing the progression main terms instead uses \((\sum_{2<p\leq Z}1/(p-1))^{R_I+1}/(R_I+1)!\). Both underlying sums are O(log L), so the same choice R_I=C_I log L supplies any fixed logarithmic precision. The unweighted +1 error is x^{2/5+o(1)}. Hence all these errors are O_A(xL^{-A}) for any prescribed fixed A.

For completeness, write

\[
V_Z(b)=\prod_{\substack{2<p\leq Z\\p\nmid b}}\left(1-\frac1{p-1}\right),
\quad
\mathfrak S(N)=2C_2\prod_{p\mid N,p>2}\frac{p-1}{p-2}.
\]

The short rough Möbius sums are

\[
S_0(U)=\sum_{\substack{d\leq U\\(d,N)=1}}\frac{\mu(d)R_Z(d)}{\varphi(d)},
\quad
S_1(U)=\sum_{\substack{d\leq U\\(d,N)=1}}\frac{\mu(d)R_Z(d)\log d}{\varphi(d)}.
\]

Their Dirichlet series factors as F(s)=ζ(1+s)^{-1}H_Z,N(s). At s=0,

\[
F(0)=0,\qquad F'(0)=H_{Z,N}(0)=\frac{\mathfrak S(N)}{V_Z(N)}.
\tag{3.1}
\]

The ordinary zeta zero-free region and Perron give

\[
S_0(U)\ll L^C e^{-c\sqrt L},\qquad
S_1(U)=-\frac{\mathfrak S(N)}{V_Z(N)}+O(L^C e^{-c\sqrt L}).
\tag{3.2}
\]

Uniformity in N follows because primes of N above Z contribute at most O(L/Z^{1-o(1)}) to the logarithm of the extra finite Euler product on the contour; primes at most Z are already in the rough cutoff. The choice log Z=L^{0.24} is smaller than the square-root-log contour scale. A fixed power of L in (3.2) is harmless.

In the second short sum, replacing φ(dℓ) by φ(d)φ(ℓ) fails only at primes p|d and produces the correction

\[
\sum_{p\mid d}\sum_{p^j\leq V}\frac{\log p}{p^j(p-1)}
\ll L/Z^2.
\]

The coefficient multiplying S_0 has size O(L), while the surviving −S_1 term is (3.1). Finally, every prime of a is below Z and coprime to N, so

\[
\mathfrak S(N)\frac{V_Z(aN)}{V_Z(N)}=\mathfrak S(aN).
\tag{3.3}
\]

Combining the two Type I sums therefore yields, uniformly for x<y≤2x,

\[
T_{\rm I,1}(I)-T_{\rm I,2}(I)
=\sum_{a\in\mathcal A_N}\frac{\mathfrak S(aN)}a
\int_x^y\frac{du}{\log((N-u)/a)}+O_A(xL^{-A}).
\tag{3.4}
\]

This is the same main-term computation as Aquila Proposition 4.3, written with the local factors and the uniformity dependence visible. It is not a binary prime-pair theorem: the unresolved Type II contribution is exactly why (1.1) is needed.

## 4. Type II: the reduced precision A=5 suffices

Smooth \(\mathbf1_{(x,y]}(mn)\) in endpoint neighborhoods of width xL^{-4}. The smoothing error in (2.3) is at most

\[
L\sum_{k\text{ in endpoint neighborhoods}}\tau(k)
\ll xL^{-2}+x^{1/2}L.
\]

A Mellin separation with frequency |t|≤L^8 has L^1 norm O(log L) and truncation error O(xL^{-2}). The complete-box divisor norm follows directly from the global bound proved in §1:

\[
\sum_{k\leq12x}\tau(k)G_N(k)\leq2\sum_{k\leq12x}\tau(k)\ll xL.
\]

This remains valid for the residual after sharp frequency truncation, even where the residual is no longer centrally supported. No progression or cardinality estimate for \(\mathcal A_N\) is needed here.

There are O(L) source dyadic boxes (M,T) meeting the smoothed product support. For a fixed box and separated frequency,

\[
\sum_{m,n}\alpha_m\beta_nG_N(mn)
=\sum_Y\sum_{h\text{ prime}}S_Y(h).
\]

A given Y has |h|≪N/Y. Cauchy and (1.1) give

\[
\left|\sum_{h\text{ prime}}S_Y(h)\right|
\leq\left(O(N/Y)\sum_{h\ne0}|S_Y(h)|^2\right)^{1/2}
\ll X L^{-5/2},
\tag{4.1}
\]

since N≍X throughout the kept boxes. No loss from dropping the primality of h is concealed: it is dropped only in this Cauchy upper bound.

The auxiliary marks lie between L^{S_K} and L^{2S_K}; therefore there are only O_E(log L) possible dyadic Y, rather than O(L). Summing (4.1) over those Y, over the O(L) source boxes, and over the Mellin measure gives

\[
T_{\rm II}(I)\ll xL^{-3/2}(\log L)^2+xL^{-2}+x^{1/2}L
\ll xL^{-5/4}.
\tag{4.2}
\]

More generally, quadratic-form precision A gives xL^{1-A/2}(log L)^2. For desired weighted error xL^{-A'}, it suffices to take A>2A'+2. This is the count-side improvement over the unoptimized datum used in Aquila Theorem C.

## 5. Actual primes and the positive lower bound

Combining (2.1), (3.4), and (4.2), then removing proper source prime powers, gives uniformly for y∈(x,2x],

\[
\sum_{x<p\leq y}\log p\,G_N(p)
=\sum_{a\in\mathcal A_N}\frac{\mathfrak S(aN)}a
\int_x^y\frac{du}{\log((N-u)/a)}+O(xL^{-5/4}).
\tag{5.1}
\]

Proper prime powers cost O(x^{1/2}L^2), since G_N≤1 on this interval. Partial summation in p yields the exact unweighted asymptotic

\[
\boxed{
P_N(x)=\sum_{a\in\mathcal A_N}\frac{\mathfrak S(aN)}a
\int_x^{2x}\frac{du}{\log u\,\log((N-u)/a)}
+O(xL^{-9/4}).}
\tag{5.2}
\]

Here P_N(x) counts distinct primes p admitting the representation, not a count inflated by several possible a's.

The singular mass factors exactly:

\[
\sum_{a\in\mathcal A_N}\frac{\mathfrak S(aN)}a
=\mathfrak S(N)\prod_{i=1}^K
\sum_{\ell\in\mathcal P_i(N)}\frac{\ell-1}{\ell(\ell-2)}.
\]

Mertens' theorem, the bound ∑_{ℓ|N,ℓ>L^{c_i}}ℓ^{-1}≪L^{1-c_i}, and the convergent square-prime correction imply

\[
\sum_{a\in\mathcal A_N}\frac{\mathfrak S(aN)}a
=\mathfrak S(N)(\log2)^K
\left(1+O_K\!\left(\frac1{c_1\log L}\right)+O_K(L^{1-c_1})\right).
\]

Since log((N-u)/a)=L+O(E log L) uniformly on the central interval,

\[
\boxed{
P_N(N/4)=\mathfrak S(N)(\log2)^K\frac{N}{4(\log(N/4))^2}
\left(1+O_K\!\left(\frac1{c_1\log\log(N/4)}\right)
+O\!\left(\frac{E\log\log N}{\log N}\right)
+O((\log N)^{-1/4})\right).}
\tag{5.3}
\]

All constants and the threshold are uniform in even N. Since \(\mathfrak S(N)\geq2C_2>0\), it follows eventually that

\[
\boxed{P_N(N/4)\geq\frac{C_2}{4}(\log2)^K\frac{N}{(\log N)^2}>0.}
\tag{5.4}
\]

Every represented target has

\[
N=p+aq,\quad p\in(N/4,N/2],\quad
q\geq\frac{N}{2(\log N)^E},\quad
a\leq(\log N)^E.
\]

The cofactor a has exactly K distinct prime factors in the prescribed bands. In particular N-p is squarefree with exactly K+1 prime factors. This is a true positive, pointwise lower bound for this enlarged representation problem; it is not the binary Goldbach lower bound.

## 6. The proposed explicit datum and its exponent

If the independently checked minor proof accepts the team datum

\[
A=5,\ C=1,\ E_0=12,\ A_0=20,\ K=84,
\quad c_1=806560000,\quad c_i=8^{i-1}c_1,
\]

then the counting deduction above uses it without further enlargement of K. The resulting exponent is

\[
E=\frac{2c_1(8^{84}-1)}7
=1667736919558031260372060958367987838538097121998554523779730517096828818613819200000,
\]

so log_10 E=84.2221275430…. Its size is still enormous; no practical or explicit threshold N_0 is asserted by (5.3). The improvement over Aquila's recorded E>10^{3363} comes from proving the input with different moment parameters and then using the smaller count-side precision, not from renaming the cofactor.

For the major arcs, a safe QRH(7/8) prime-polynomial bound on the line Re s=15/16 gives P^{15/16}L^4. Replacing the GRH factor in the major note by this bound imposes only

\[
c_1>8(A+2C+15A_0+2K+12).
\]

For the displayed data the right side is 3896. Thus this constraint is far below the proposed c_1. The endpoint comparison errors impose c_1>2(A+4C+3+3A_0)=144, also far below it.

## 7. Exact comparison with current factor-restricted Chen results

Li–Liu's theorem states N=p+rq with p,q prime and r either 1 or a prime satisfying r≤q^{0.9}:
https://arxiv.org/abs/2606.05224

The December 2 preprint of Guo, Li, Luo, Shen and Yan states the improved exponent r≤q^{0.699998} for all sufficiently large even N:
https://arxiv.org/abs/2612.04463

Neither stated conclusion forces r to be polylogarithmic. Conversely, (5.3) allows K small prime factors in a and therefore does not imply a factor-restricted Chen theorem with r prime. The two kinds of conclusion control different aspects of the target factorization. The proposed bound supplies a prime factor q carrying all but O(log log N/log N) of the logarithmic size of N-p, while prescribing the remaining K factors and counting a positive order N/log^2 N of source primes.

Aquila Theorem C already gives the same kind of count **assuming** its reflected minor and major hypotheses. Thus proving those hypotheses would remove a specific published gap; merely restating (5.2) conditionally would not be a new unconditional theorem. The source check did not locate an existing unconditional polylogarithmic-cofactor theorem of this form. This last sentence is a limited literature-search conclusion, not a proof of novelty.

## 8. The small-radical caveat and the failed unconditional energy replacement

Aquila §1.4 reports that Guo's earlier reflected μ/λ result needs no zero-free assumption when rad(N)≤(log N)^{O(1)}. It also states that the earlier major estimate uses special coefficients and bands exp(L^a), a>0.1, and does not cover the polylogarithmic band system or the whole RE2 class. The archived Guo manuscript and original repository could not be retrieved in this pass; its special argument has not been imported as a theorem here.

Small radical alone does not reduce our character moduli to polylogarithmic conductor. For N=2^h, primitive characters of conductor 2^h still occur in the exact Parseval energy. Therefore ordinary Siegel–Walfisz cannot replace the QRH step just by imposing a small-radical condition.

For clarity, the attempted average replacement gives

\[
\sum_\chi |P_\chi|^2\asymp\varphi(Q)\sum_a|A(a)|^2,
\qquad Q=Nq,
\]

which paired with a source supremum loses a factor comparable to X/Y. Using higher prime moments and the disjoint supports of the auxiliary primes and the rough m's gives, in the diagonal range Y^rM<Q,

\[
\sum_{|P_\chi|>YL^{-b}}|M_\chi|^2
\ll \varphi(Q)M\,r!\,Y^{-r}L^{2br}
\]

up to fixed logarithmic factors. At polylogarithmic Y and r≍log(Q/M)/log Y, the factorial and threshold losses are X^{c+o(1)} for a fixed positive c, not powers of log X. They do not meet the major-arc budget. No QRH-free averaged-character replacement is proved by this calculation.
