# Growing reflection: complete minor-arc operator transfer

## Scope and dependencies

This note transfers the minor-arc estimate in Lichtman, arXiv:2611.28392v1, Sections 9--11, to the reflected determinant

\[
bmn-ars=H(b-a),\qquad H\asymp X=MN.
\]

The supplied new geometric input is the joint determinant-H box lemma proved in `growing_determinant_lattice_equidistribution.md`. The local linked/unlinked operator estimates are those already proved in Lichtman Section 11; below each hypothesis and each changed parameter is matched explicitly. No reflected minor-arc hypothesis is assumed.

This minor-arc result does not itself prove a prime--Möbius theorem or Goldbach. The major arcs, arithmetic decomposition, Type I terms, and exceptional integers remain separate obligations when applying it. The companion note `reflected_growing_shift_major_arcs.md` handles the major arcs with the admitted all-modulus Dirichlet GRH input. The minor estimate here needs no GRH.

Prior art: the index-H projective-lattice basis itself is already in Aquila, hexagon:2611.00959v1, Section 3, following Guo. Aquila Section 2.3 leaves the reflected estimates as Hypothesis RE. No novelty is claimed for the basis construction or for fixed-shift graph estimates.

## 1. Parameters and exact kernel

Put L=log X. Fix delta>0 and take M,N>=X^delta, MN=X, and H/X in a fixed compact subinterval of (0,infinity). Use Lichtman's separated prime intervals and parameters

\[
0<\alpha<\beta<1/2,\quad \beta<\zeta<1,\quad
\jmath>0,\quad \beta+\jmath<\varrho<1-\beta-\jmath.
\]

All auxiliary primes are restricted to p not dividing H. They lie between exp(L^alpha) and exp(O(L^beta)); active interval scales have separation ratio at least 8. The roughness threshold is z=exp(L^zeta). Let a,b be products of one prime from each of k active intervals, localized smoothly to a,b of size Y. Thus log Y is between a positive multiple of L^alpha and O_k(L^beta), and Y=o(z). Let V be the product of the active reciprocal prime masses.

For the minor-arc estimate, the coefficients may be arbitrary with

\[
|\alpha_m|,|\beta_n|\le L^C,\quad
\alpha_m=0\text{ unless }P^-(m)>z,
\]

on their respective subintervals of [M,2M] and [N,2N]. Include the separate masks (m,H)=(n,H)=1; these are the natural masks in the reflected application with a prime source. Only rough support and the magnitude bounds enter the minor proof.

Let K_1^min(t;a,b) denote Lichtman's minor determinant kernel, whose raw part is 1_{t=a-b} and whose cutoff has |t|<<Y. Define the reflected kernel exactly by

\[
K_H^{\min}(t;a,b)
 :=\mathbf1_{H\mid t}\,K_1^{\min}(-t/H;a,b).
\tag{1.1}
\]

Its raw part is 1_{t=H(b-a)}. If the original major arcs are M, use M_H={theta:H theta mod 1 belongs to M}. The substitution theta=(j+vartheta)/H and the sum over j modulo H give (1.1), with the harmless reversal vartheta -> -vartheta. There is no additional factor H. An even real cutoff may be used, as in the companion major-arc note.

Let Q_H^min be the normalized quadratic form

\[
V^{-2}\sum_{a,b}\eta_Y(a)\eta_Y(b)
\sum_{m,n,r,s}\alpha_m\overline{\alpha_r}
\beta_n\overline{\beta_s}
K_H^{\min}(bmn-ars;a,b).
\tag{1.2}
\]

The conclusion is: for each fixed A>0, after choosing the small-arc precision A0 and then a sufficiently large fixed k as in Lichtman's proof,

\[
\boxed{|Q_H^{\min}|\ll_A XY L^{-A}.}
\tag{1.3}
\]

The usual initial comparison removes common chosen primes, nonprimitive physical endpoints, and the zero determinant at a superlogarithmic cost. For completeness, the relevant size count is retained below; the rest of the proof applies to the restricted form with (a,b)=1, (b,s)=(a,n)=1 and physically primitive endpoints.

## 2. Initial comparison and auxiliary mass

The lifted kernel vanishes unless H divides bu-av, where u=mn and v=rs, and both u,v range in intervals of length O(X). Since (a b,H)=1 and H is comparable to X, fixing either coordinate leaves O(1) possible values of the other in the required residue modulo H. The divisor-square mean therefore gives the same fixed-pair bound O(X L^3) as in Lichtman (9.2)--(9.3), after increasing fixed logarithmic powers for the coefficients. A condition p|v gives O(X p^{-1/2}L^3) by Cauchy. Summing over the auxiliary primes, which exceed exp(L^alpha), pays the exceptional endpoint and common-prime major contributions.

The raw common-prime terms use H-aq rather than aq-1. Their ordinary divisor-square estimate is unchanged: divisibility by d is q congruent to H a^{-1} modulo d when (a,d)=1, and the natural q interval has length O(X/Y). Nonunit factors are excluded by the H-unit masks. These are precisely the reflected comparison counts recorded in the companion major-arc calculation.

On the nonzero restricted determinant, a common prime of bdm and s would divide m and hence exceed z. It does not divide H because of the source-unit masks. It would therefore divide (bmn-ars)/H, a nonzero integer of size O(Y)<z, a contradiction. Thus the original physical endpoints are primitive. The zero determinant is handled by the exceptional endpoint comparison as in the fixed-shift argument.

Take J=floor(L^jmath), introduce J auxiliary primes in each active interval, and put d equal to their product with D<=d<2D. Excluding auxiliary primes dividing H changes the reciprocal mass by at most

\[
\sum_{p\mid H,\ p\ge e^{L^\alpha}}\frac1p
\ll L e^{-L^\alpha}.
\]

All collision and forbidden-divisor union bounds in the auxiliary averaging therefore retain a superlogarithmic saving. The exact factorial normalization and the factor D/d are unchanged.

For clarity, the physical endpoints are v=(d b m,s) and v'=(d a r,n), with the exact auxiliary product d, so det(v,v')/d=bmn-ars. D is only the dyadic scale in S=DY and in the containing box; it never replaces d in an endpoint or determinant identity.

## 3. Extended state space and exact compression

Set S=DY and let the physical box be

\[
\mathcal B=[SM,16SM]\times[N,2N].
\]

For every index-H lattice L in Z^2, take states (L,v,c) where v lies in B, is primitive in L, and c divides its first coordinate with J+1 distinct primes from every active interval. The Hilbert-space state weight is the same constant kappa_J as in Lichtman (9.9).

Extend the original coefficient by zero off the original physical endpoint states. Every physically primitive vector v belongs to exactly one index-H lattice containing it, namely Z v+H Z v0 for any determinant-one completion v0. Two physical primitive endpoints of determinant divisible by H belong to this same lattice. Hence every original edge occurs once in the extended direct sum. The original form is exactly the quadratic form of the extended operator against this zero-extended coefficient.

The coefficient still depends only on (L,v), not on c: roughness of x/c means that c contains every active prime divisor of x exactly once. At the newly added states the coefficient is zero. Consequently the endpoint-norm proof is unchanged:

\[
\|f\|^2\ll SX L^{4C},\qquad \sup|f|\le L^{2C}.
\tag{3.1}
\]

Intermediate states do not carry the original roughness mask. This matches the published state-space definition: roughness is a property of the endpoint coefficient, while the transition state only requires its active prime product to divide x.

Define the transition within each lattice by the same prime replacement rule and weights, with the physical kernel K_H^min. Reversing an edge exchanges a and b and conjugates the kernel, so the operator is self-adjoint. The enlarged operator is analyzed directly; no positivity or entrywise domination of a signed kernel is assumed.

## 4. Relative coordinates and good states

At a lattice-primitive basepoint v=(x,y), choose the oriented normalized lattice basis

\[
G_H=\begin{pmatrix}x&xr\\y&yr+H/x\end{pmatrix},
\qquad \det G_H=H,\quad 0\le r<1.
\]

Then v'=G_H w is lattice-primitive exactly when w is an ordinary primitive integer vector. Set tau(w)=w1+r w2. Because all auxiliary primes are coprime to H, reduction of G_H is invertible modulo each such prime. The condition p|x_{v'} is therefore membership of w mod p in one nonzero projective line, and shared primes impose exactly the same common-line/determinant conditions as in Lichtman (10.1)--(10.2).

Most importantly, (1.1) gives the identical relative kernel:

\[
K_H^{\min}\!\left(\frac{\det(G_Hw,G_Hw')}{d};a,b\right)
=K_1^{\min}\!\left(-\frac{\det(w,w')}{d};a,b\right).
\tag{4.1}
\]

Here d|det(w,w') is equivalent to the shared-prime divisibility because (d,H)=1. This is precisely Lichtman's published relative-kernel orientation: its raw constraint is det(w,w')=d(b-a). Choosing determinant +H here compensates the minus sign in the reflected definition (1.1); the linked-step expression c-pU below consequently has the published sign as well.

For primitive w choose w_hat with det(w,w_hat)=1. Another normalized lattice completion differs from [G_Hw,G_Hw_hat] by an integer multiple of the first column. Its completion parameter is therefore

\[
r_{L,G_Hw}\equiv\frac{\tau(w_{\rm hat})}{\tau(w)}\pmod1,
\qquad \frac{\partial}{\partial r}
\frac{\tau(w_{\rm hat})}{\tau(w)}=\frac1{\tau(w)^2}.
\tag{4.2}
\]

Define goodness by the two original Diophantine tests (9.15)--(9.16), using this lattice completion parameter. Their failure set in uniform r has the same measure O(exp(-c L^alpha)); their proofs involve only the separated prime scales and the displayed tests.

The first-coordinate box still implies 1/16<=tau(w)<=16. A path of 2R edges, R=ceil(L^varrho/2), has

\[
|w|\ll RS.
\tag{4.3}
\]

Indeed an edge has physical determinant O(HS), and determinants between endpoints remain multiples of H. Slope summation gives |det(v,v')|<<HRS. For each relative determinant there are O(1) endpoints because the first coordinate lies in a fixed multiplicative box and v is primitive in its lattice. Thus the endpoint count is O(RS), with no factor H.

## 5. Averaging the enlarged even trace

Let A_ext=G T_ext G, with G the good-state projection. Use the same endpoint vectors u_{L,v} that sum over the active products c above (L,v). The interpolation proof only uses (3.1), (4.3), self-adjointness, and positivity of the even power. It yields the published bound with the enlarged trace

\[
\mathcal T_R^{\rm ext}
=\sum_{L,v}\langle u_{L,v},A_{\rm ext}^{2R}u_{L,v}\rangle.
\]

The sum over any subset of initial states is at most this full trace, since each displayed summand is nonnegative. Notice that intermediate states have already been enlarged before forming this trace.

A pair (L,v) is parametrized by its unique normalized determinant-H basis. Apply the joint box lemma to its physical coordinates, completion parameter, and all auxiliary prime lines appearing along a path. Those primes are coprime to H. Thus the replacement for Lichtman Proposition 10.2 is

\[
\frac{\mathcal T_R^{\rm ext}}{SX}
=\frac{\sigma_{-1}(H)}{\zeta(2)}
\int_{1}^{16}\int_{1}^{2}\int_0^1
\mathcal M_{R,H}(SMs,Nt,r)\,dr\,dt\,ds
+O_E(L^{-2ER}).
\tag{5.1}
\]

The prime lines are independent and uniform, with probability 1/(p+1) for a prescribed line. This is exactly the line measure used in the prime-lifetime operator.

Here the only changed real position condition is

\[
s\tau(w)\in[1,16],\qquad
t\tau(w)+\frac{H}{SX}\frac{w_2}{s}\in[1,2].
\tag{5.2}
\]

The second correction is O(R), rather than O(R/X), but its derivatives and all boundary-complexity bounds are still X^{o(1)} because R,S and |w| are subpower. The derivatives with respect to s in the first condition and t in the second remain tau(w), bounded above and below. Equation (4.2) handles the goodness boundaries. Thus the same three-variable mesh argument applies.

More explicitly, along a path the product P of distinct prime labels and the total absolute path mass W_R satisfy log P+log W_R=O(L^{varrho+beta+jmath+o(1)})=o(L). The box discrepancy is

\[
P^{10}(H(SX))^\epsilon\min(SM,N)^{-1/20}
\ll X^{-c_delta+o(1)}
\]

after choosing epsilon sufficiently small in terms of delta. Multiplying by W_R and summing a mesh of sufficiently small fixed power side length preserves a fixed power saving. It is smaller than L^{-2ER} for every fixed E because varrho<1.

The one-edge version of (5.1), with absolute raw and major kernels, also applies. It pays the removal of bad endpoints by their exponentially small r measure, multiplied by sigma_{-1}(H) and fixed logarithmic powers. This gives the analogue of Lemma 9.4.

## 6. Why all three local operator estimates survive

The averaged path model is now the same prime-lifetime model, with the additional position projection (5.2). The following are the exact uses of position in the published Section 11.

### Unlinked minor steps: (11.9)--(11.11)

The partition is by w2/tau(w) into intervals of length DY and by the lines at shared primes. The identity

\[
\frac{w_2'}{\tau(w')}-\frac{w_2}{\tau(w)}
=\frac{\det(w,w')}{\tau(w)\tau(w')}
\]

gives the same bounded block adjacency from the identical relative determinant cutoff. The shared-prime lattice has index d, since auxiliary primes do not divide H. The first good-state test supplies the same balanced coordinate box A'B' comparable to Y, with both sides between Y^{1/10} and Y^{9/10}. In that box the enlarged Fourier kernel is exactly the original one by (4.1).

Lichtman's argument explicitly treats position, goodness, primitivity, and prime-factor restrictions as bounded endpoint multipliers before taking this Fourier operator norm. The new physical y cutoff is one more such multiplier: it depends on w alone at the source and on w' alone at the target. It need not be approximately constant or have small derivatives for this norm bound. Hence

\[
\|E_j^{\rm unlink,min}\|
\ll_k (L^{-A_0}+Y^{-1/10})\log Y
       +(1+L^{3A_0})\Delta,
\quad \Delta\ll e^{-L^\alpha},
\tag{6.1}
\]

with the same constants and no H loss.

### Linked raw steps: (11.12)--(11.13)

For a returning prime p, the determinant of the relative source and target is c-pU, nonzero modulo p. This uses p not dividing c, and is unchanged. The returning line therefore imposes at most one residue of the integer translate j0 modulo p. The only position information used to restrict that translate is

\[
\tau(w')/\tau(w)=j_0+j_1\rho\in[1/16,16],
\qquad\rho=\tau(w_{\rm hat})/\tau(w).
\]

The second good-state test separates the phases U rho. The extra y cutoff can only remove admissible targets in this absolute row estimate. Consequently the same linked-raw estimate holds:

\[
\|E_j^{\rm link,raw}\|
\ll_k L^{1-\jmath k/2}+O_A(L^{-A}).
\tag{6.2}
\]

The adjoint reverses the endpoints; the same reasoning gives the column estimate.

### Linked major steps: (11.14)

The returning-line restriction is a nontrivial congruence modulo p in the shared-prime coordinate box because p does not divide d. Its target count is O(Y(p^{-1}+Y^{-1/10})). The original major kernel has size O(L^{3A0}/Y) in the relative variables. The new position multiplier again only deletes targets from this absolute count. Thus

\[
\|E_j^{\rm link,maj}\|
\ll_k L^{C_k}(p_{\min}^{-1}+Y^{-1/10})^{1/2}
\ll_A L^{-A}.
\tag{6.3}
\]

The factorial state measures, adjoint transfers, distinct-prime projections, and collision-rank argument depend on prime labels and their weights, not on the ambient determinant. All their norm bounds are therefore unchanged. Taking A0 large and then k large gives, for each fixed E1,

\[
\|E_j\|\le L^{-E_1}
\]

and the same distinct-birth collision estimate. It follows uniformly in the real position parameters that

\[
|\mathcal M_{R,H}|\ll L^{-2RE_0}
\]

with arbitrarily prescribed fixed E0, after allowing the original small precision margin.

## 7. Returning to the original form

Combining the per-step bounds and (5.1),

\[
\mathcal T_R^{\rm ext}
\ll SX\,\sigma_{-1}(H)L^{-2RE_0}
+SX L^{-2RE_0-2R}.
\]

Endpoint interpolation therefore gives

\[
\frac{|\langle f,A_{\rm ext}f\rangle|}{SX}
\ll L^{4C}S^{1/(2R)}
\sigma_{-1}(H)^{1/(2R)}L^{-E_0}.
\]

Both root factors are bounded: log S=O_k(L^{beta+jmath}), beta+jmath<varrho, and sigma_{-1}(H)<<log log(3H). Thus, by increasing E0, each D term is O_A(DYX L^{-A-2}). Sum after the unchanged 1/D normalization and over O(L) dyadic D ranges. The auxiliary and bad-state comparison errors have already been paid. This proves (1.3).

The theorem is a transfer of an existing local graph mechanism using a new complete geometric averaging argument. It is not a deduction that any fixed-shift theorem is automatically uniform in H, and it does not assert that a reflected prime--Möbius estimate alone provides a positive binary Goldbach lower bound.

## Sources and exact locations

- Lichtman, https://arxiv.org/html/2611.28392v1 : (6.1)--(6.3), (6.15), Proposition 9.1; states and endpoint coefficient uniqueness (9.7)--(9.9); good tests (9.15)--(9.17); endpoint counting Lemma 9.5; averaging Proposition 10.2; local bounds (11.11), (11.13)--(11.15), and the subsequent collision-rank proof.
- Aquila, https://hexagonmath.org/pdf/2611.00959v1 : Section 2.3 Hypothesis RE and Section 3 reflected index-H geometry. This is relevant prior art, not an input proving the new minor-arc estimate.
- The companion determinant-H counting note gives the full extra averaging argument, including auxiliary projective lines and the sigma_{-1}(H) density.
