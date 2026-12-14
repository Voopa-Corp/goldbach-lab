# Polylogarithmic auxiliary bands: explicit minor-arc parameters

## Statement and quantifier order

The growing-reflection minor-arc proof in `reflected_growing_shift_minor_arcs.md` also works at **any prescribed fixed logarithmic precision** with suitably chosen fixed polylogarithmic bands. The bands are chosen after that precision. This is not a claim that one fixed band system gives arbitrarily large logarithmic savings.

Fix a desired bound XY(log X)^(-A), the coefficient magnitude exponent C, and the positive lower bound delta for the Type II lengths. Put L=log X. There exist fixed k and fixed positive c1,...,ck, with c_{i+1}=8 c_i, such that the minor-arc conclusion holds for

\[
\mathcal P_i=\{p:L^{c_i}<p\le L^{2c_i},\ p\nmid H\}.
\]

All constants may depend on these fixed parameters. The growing determinant satisfies H comparable to X as before. The same proof allows nonadjacent or more widely separated bands.

This verifies the minor-arc side of a polylogarithmic reflected estimate at the chosen precision. Application to a full reflected arithmetic theorem still needs its matching major arcs, Type I terms, and the precise coefficient family. The local separation used here is 8, not the value 5 in one system of Aquila's bands; a theorem stated for that exact older band system cannot be invoked unchanged.

## 1. One explicit dependency order

The following wasteful choices are convenient:

\[
\jmath=1/100,\qquad \varrho=1/2,\qquad
J=\lfloor L^{1/100}\rfloor,\quad
R=\lceil L^{1/2}/2\rceil,\quad M_0=\lceil L^2\rceil.
\]

Choose in this order:

\[
E_0=A+4C+20,\qquad E_1=E_0+10,\qquad A_0=E_1+10,
\]

\[
k=\left\lceil200(E_1+10)\right\rceil,
\qquad c=2k+3A_0+10,
\qquad C_0=4(c+E_0+10).
\]

The exponent c is a valid enlarged crude row/column exponent: the local count is bounded by a fixed constant times M0^k(1+L^(3A0)). Constants depending on k are absorbed by the displayed slack once X is sufficiently large.

Finally set

\[
c_1=10^4\bigl(c+E_1+A+4C+20\bigr)^2,
\qquad c_i=8^{i-1}c_1.
\tag{1.1}
\]

These are not optimized. In particular no numerical claim about the smallest admissible cofactor exponent follows from these choices. If a is a product of one prime from each band, they only give the explicit finite bound

\[
a\le L^{E_a},\qquad E_a=2\sum_{i=1}^k c_i
=\frac{2c_1(8^k-1)}7.
\tag{1.2}
\]

The constants c_i are fixed after A,C and do not grow with X.

## 2. Prime masses and preliminary errors

Use the exact masses V_i=sum_{p in P_i}1/p. The ordinary prime number theorem gives V_i=log 2+o(1), so they are bounded above and below by positive constants. No logarithmic saving is inferred from this o(1); the normalizations use the exact V_i throughout.

Excluding primes dividing H costs

\[
\sum_{p\mid H,\ p\ge L^{c_1}}\frac1p\ll L^{1-c_1}.
\]

The auxiliary collision/forbidden-divisor comparison is therefore bounded by fixed logarithmic powers times L^(1+jmath-c1) or L^(2jmath-c1). The common-prime and exceptional-endpoint estimates have at least L^(-c1/2). Choice (1.1) exceeds every preliminary fixed loss involving A,C,A0 and k.

For every dyadic product scale Y occurring here, for sufficiently large X,

\[
Y\ge L^{c_1-1},\qquad \log Y=O_{k,c_1}(\log L).
\tag{2.1}
\]

The upper dyadic scale and every auxiliary product remain X^{o(1)}. A roughness cutoff z=exp(L^zeta), with any fixed zeta>0, eventually exceeds all the active and auxiliary prime values.

## 3. Goodness: keep the powers of J

The two failure-measure bounds are used before simplification:

\[
\operatorname{meas}(\text{first failure})
\ll (J+1)^k Y^{-1/2},
\]

\[
\operatorname{meas}(\text{second failure})
\ll_k (J+1)^{2k}\exp(-\gamma_{\rm sep}\lambda_1),
\quad \lambda_1=c_1\log L.
\]

At separation ratio 8,

\[
\gamma_{\rm sep}=\frac34-\frac4{8-1}=\frac5{28}>0.
\]

The associated exponential-band simplification would use c_sep=min(1/8,gamma_sep/2)=5/56. Here we retain the full polynomial factors instead of using that simplification.

Consequently their sum is

\[
\ll_k L^{\jmath k-(c_1-1)/2}
      +L^{2\jmath k-5c_1/28}.
\tag{3.1}
\]

Multiplication by the bad-endpoint comparison factor L^(4C+3A0), the all-lattice density sigma_{-1}(H), and the dyadic losses still leaves the requested fixed saving. This is exactly where c1 must be chosen after k and A0. The choice in (1.1) provides much more slack than required.

At fixed r, the weighted exceptional birth choices in the second goodness test have mass at most exp(-lambda1/4). In the subsequent linked-raw estimate we may conservatively weaken this to exp(-lambda1/16); this makes every dependence explicit without needing the largest possible constant.

## 4. The three local step norms

Write Delta=max nu_i(p), where nu_i(p)=1/(V_i(p+1)). For sufficiently large X,

\[
\Delta\le L^{-c_1+1}.
\]

### Unlinked minor steps

Retain the unspecialized published estimate

\[
\|E_j^{\rm unlink,min}\|
\ll_k (L^{-A_0}+Y^{-1/10})\log Y
 +(1+L^{3A_0})\Delta.
\]

Since log Y=O(log L), A0=E1+10 and c1 is large, this is at most L^(-E1-2) for sufficiently large X. No estimate requiring exp(L^alpha)-sized primes is used here.

### Linked raw steps

The explicit small row parameter is bounded by

\[
\epsilon_k\ll_k M_0(J+1)^{-k}
             +M_0^k\exp(-\lambda_1/16).
\]

After the row/column Schur estimate,

\[
\|E_j^{\rm link,raw}\|
\ll_k L^{1-\jmath k/2}+L^{k-c_1/32}.
\tag{4.1}
\]

The choice of k pays the first term; the last choice of c1 pays the second.

### Linked major steps

The row estimate and its crude adjoint give the safe bound

\[
\|E_j^{\rm link,maj}\|
\ll_k L^c(p_{\min}^{-1}+Y^{-1/10})^{1/2}
\ll_k L^{c-(c_1-1)/20}.
\tag{4.2}
\]

This is also at most L^(-E1-2). Combining the three estimates, including their fixed constants, gives

\[
\|E_j\|\le L^{-E_1}.
\tag{4.3}
\]

The crude norm L^c remains valid for collision-modified edges and for bounded birth-choice multipliers.

## 5. Collision ranks: the necessary replacement for the exponential-band argument

The published implication l0 log L=o(R) is unavailable at lambda1=c1 log L. It is not assumed here.

There are at most k(J+1)+2kR birth slots. Since k is fixed and R of order L^(1/2), their number is at most L for sufficiently large X. A collision-rank-l inclusion--exclusion coefficient has total mass at most L^(2l). High ranks receive Delta^l; low ranks modify at most 2l edges. Put

\[
l_0=\left\lceil\frac{2C_0R}{c_1}\right\rceil.
\tag{5.1}
\]

For high ranks, absorb the fixed per-rank constants into one more power of L. The total is bounded by

\[
L^{2Rc}\sum_{l\ge l_0}(L^{4-c_1})^l
\ll L^{2Rc-(c_1-4)l_0}.
\]

Since c1>=8 and C0=4(c+E0+10), this is at most L^(-2R(E0+5)) for sufficiently large X.

For low ranks, use (4.3) on the unmodified edges and L^c on the at most 2l modified ones. Their total is at most

\[
L^{-2RE_1}\sum_{0\le l<l_0}
 L^{2l(E_1+c+1)}.
\tag{5.2}
\]

The sufficient condition

\[
c_1\ge8C_0(E_1+c+2)
\tag{5.3}
\]

is satisfied by (1.1). Equations (5.1)--(5.3) show that the extra exponent is at most R for sufficiently large X. The low-rank total is therefore at most L^(-2R(E1-1)), which is stronger than L^(-2R(E0+5)).

This proves the required high moment at fixed polylogarithmic prime scales. It is a quantitative rank argument, not an extrapolation from an error described as superlogarithmic in the exponential-band case.

## 6. Joint counting and boundary complexity

The product P of every distinct prime appearing in a 2R-step path satisfies

\[
\log P\ll_{k,c_1}R(J+1)\log L
\ll_{k,c_1}L^{0.51}\log L=o(L).
\]

The same estimate holds for the logarithm of the total absolute path complexity. The auxiliary lattice scale has

\[
\log S=O_{k,c_1}(J\log L),\qquad
S^{1/(2R)}=\exp(O_{k,c_1}(L^{-0.49}\log L))=O(1).
\]

Thus the new joint determinant-H box error, including its factor P^10, still has a fixed power saving. The three-dimensional mesh and its enlarged position boundaries have X^{o(1)} complexity, so their total discrepancy is smaller than L^(-2ER) for every fixed E. The all-lattice main density contributes only sigma_{-1}(H)^(1/(2R))=O(1) after endpoint interpolation.

All the minor-arc steps therefore retain the final bound XY L^(-A) at the prescribed precision. The actual exponent E_a in (1.2) is very large; the following section improves the choice of J before assigning any final arithmetic cofactor exponent.

## 7. A larger J gives a substantially smaller compatible band count

The choice jmath=1/100 is unnecessary in the polylogarithmic setting. It can be replaced throughout by

\[
\boxed{\jmath=49/100,\qquad \varrho=1/2,\qquad
k=\left\lceil\frac{200}{49}(E_1+10)\right\rceil.}
\tag{7.1}
\]

Keep E0,E1,A0 and the definitions of c,C0,c1 unchanged, recomputing them with this smaller k. The reasons every earlier step survives are explicit:

- J/R tends to zero, so the number of birth slots is still at most L for sufficiently large X, and the inactive cutoff M0=L^2 is unchanged.
- The crude norm in (11.8) is M0^k(1+L^(3A0)); its constant depends on k but its exponent has no extra J. The Cauchy sum over the possible shared products in (11.11) is offset by the exact transition averaging and leaves the published J-free bound.
- The goodness factors are now L^(.49k) and L^(.98k). Formula (3.1) already retains jmath symbolically, and the final c1 choice still pays both.
- The linked-raw saving is now L^(1-.49k/2), which is at most L^(-E1-9) by (7.1).
- The auxiliary collision loss has J^2=L^.98, and the forbidden-divisor loss has JL=L^1.49. Both are dominated by the same c1.
- The product of prime labels and total path complexity now satisfy log P+log W_R=O_{k,c1}(L^.99 log L)=o(L). Thus the joint box discrepancy retains its fixed power saving.
- The endpoint root factor is exp(O_{k,c1}(L^(-.01)log L)), which tends to one. No uniformity in the fixed constants c_i is asserted when passing to this limit.

There is therefore no need to change the collision-rank argument or its dependency order.

The padding in the general recipe is unnecessary for a concrete fixed application. A sharper minor-compatible sample uses A=5,C=1 and

\[
E_0=12,\quad E_1=17,\quad A_0=20,\quad
k=84,\quad c=238,\quad C_0=1040,\quad c_1=806,560,000.
\]

These are checked directly against the actual inequalities, instead of asserting they come from the wastefully padded formula (7.1). Namely E0>A+4C+2, E1=E0+5, A0>E1+2, and .49k/2=20.58>E1+3. The linked-raw power is L^(-19.58), the unlinked principal power is L^(-20)log Y, and the remaining local terms have much larger savings. Hence the combined step norm is at most L^(-17) for sufficiently large X.

The sufficient rank condition c1>=8C0(E1+c+2) has right side 2,138,240. More directly, the low-rank exponent loss per R is

\[
\frac{4C_0(E_1+c+1)}{c_1}
=0.001320372941876612,
\]

smaller than the available margin 2 needed to retain L^(-2R(E0+4)). The high-rank exponent per R is less than -1603. Endpoint interpolation gives L^(-8) before the O(L) sum over D, which is stronger than the requested L^(-5).

The resulting band-product bound is

\[
a\le(\log X)^{E_a},\qquad
E_a=\frac{2\cdot806,560,000\,(8^{84}-1)}7,
\]

where log10(E_a)=84.22212754306706, so E_a is approximately 1.6677369195580313 times 10^84. This is a safe fixed exponent for the minor-arc construction, not a practical cutoff, not an optimized exponent, and not by itself a completed theorem about p+a q. The matching major-arc and arithmetic deductions must use this same band datum before assigning E_a to that theorem.

## Primary comparison

Lichtman, arXiv:2611.28392v1, equations (9.15)--(9.17), (11.8)--(11.18), supplies the unspecialized local bounds and collision-rank structure: https://arxiv.org/html/2611.28392v1 . The finite-polylog rank estimates (5.1)--(5.3) above replace the exponential-band limiting assertion. Aquila, hexagon:2611.00959v1, Section 2.3 and Appendix B, is the relevant prior conditional reflected/polylog comparison and already gives a related finite-rank repair: https://hexagonmath.org/pdf/2611.00959v1 . No novelty is claimed for the collision-rank idea; this note supplies an explicit compatible parameter choice for the present ratio-8 and determinant-H proof.
