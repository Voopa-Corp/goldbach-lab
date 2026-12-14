# VOOPA Corp · Publication 006 · Trace and count verification

## 006 · Prime count with an 84-prime cofactor

**Bruno version.** The ZIP shows how the proof redraws the map for each target number. I checked that redrawing the map keeps the same pairs and the same weights in the pieces audited. The last check is that the proof still gets enough cancellation when it follows long paths on that new map.

### Lattice count and exact transfer

For a physically primitive first column \(v\), the lattice defined by the congruence \(H\mid\det(v,z)\) has index \(H\). Replacing a physical pair in this lattice by relative coordinates replaces the determinant by its exact quotient by \(H\). If the first column has physical gcd \(g\), then normalized completions only exist for \(g\mid H\), and there are \(g\) completions, yielding the \(\sum_{g\mid H}1/g\) density multiplier after counting the divided column. I independently checked these identities at 142,044 small relative-coordinate cases, including nonprimitive first columns. For the analytic proof, in the short-first-coordinate orientation a nonvertical condition \(j=tgu\bmod P_n\) lets one write \(j=tgu+P_n z\); the translate is a multiple of \(u\) and leaves a unit rescaling of the modular-hyperbola condition. In the reverse orientation the \(H'/v\) boundary is bracketed by rectangles. The totient means give \(1/(p+1)\) per projective line in both orientations. [Ganguly–Guria, determinant-surface density comparison](https://arxiv.org/html/2508.14793v2)

The lifted arc change of variables retains every one of the \(H\) lifts, so \(d\theta=d\beta/H\) cancels the lift multiplicity for determinants divisible by \(H\). The added physical \(y\)-cut is a separate restriction at each endpoint in the unlinked Fourier step. This makes it a bounded multiplier in the specific operator estimate used in Lichtman’s (11.9)–(11.11). The archive’s major-arc ending displays a basis of determinant \(-H\); the minor-arc transfer consistently uses \(+H\), with the corresponding sign in its kernel. A unified manuscript should state the orientation at the switch. [Lichtman, §§9–11](https://arxiv.org/html/2611.28392v1)

### Major arcs and numerical checks

I checked the division into generic and small-conductor characters. Additive Parseval followed by multiplicative Parseval on the complete lift sum gives the factor \(Q/\varphi(Q)\). The generic character pays through an honest auxiliary prime sum. The exceptional orbit pays through the rough Möbius estimate at small conductor. The narrower proof for sharp twisted prime sums places the twist in \(-L'/L(s-it,\chi)\) before contour shifting, so partial summation for \(1/\log p\) introduces no factor \(|t|\). This uses the external all-modulus zero-free input already authenticated in the earlier review. The recovered bookkeeping’s sufficient lower bound for \(c_1\) in the generic major arcs is 3896, below the chosen \(806{,}560{,}000\). [Lichtman, Proposition 8.1](https://arxiv.org/html/2611.28392v1#S8) · [Independent check of the external Dirichlet theorem](https://math.mit.edu/~drew/shortgrh/)

The linked raw exponent is \(-979/50=-19.58\). The finite-rank cutoff arithmetic gives a low-rank exponent cost per \(R\) of \(832/630125\), below the available margin of 2. At \(J\asymp L^{.49}\), \(R\asymp L^{.5}\), the bound \(\log S=O(J\log L)\) makes \(S^{1/(2R)}\) bounded. The recovered counting appendix also explicitly imposes box, twist and rough coprimality conditions that were abbreviated in draft 0.1. Its sufficient twist precision is \(L^8\); the earlier review’s \(L^{12}\) is a more conservative smoothing choice, both within the major-arc twist range.

### Check left by the archive recovery

The recovered work supplies the missing geometric, major-arc and parameter derivations. The remaining decisive step is to verify the full \(2R\)-step minor-arc trace estimate after enlarging to all the index-\(H\) lattices, with the same state and prime weights through the low- and high-collision-rank sums. The position-mesh error can be paid at this scale. For a fixed admissible path, the derivatives of the extra \(Hw_2/(SXs)\) cutoff are \(X^{o(1)}\), with \(s\) bounded away from zero and \(|w_2|\ll RS\). Along the physical position boundaries the \(s\)- or \(t\)-derivative is \(\tau(w)\), bounded below on admissible states. For the normalized completion ratio the \(r\)-derivative is \(1/\tau(w)^2\); the number of period crossings in the goodness tests is \(X^{o(1)}\). A mesh of side \(X^{-\kappa}\) therefore has boundary volume \(X^{-\kappa+o(1)}\). With \(\min(SM,T)\gg X^\delta\), pick \(0<\kappa<\delta/100\) and a sufficiently small fixed epsilon in the box lemma. Summing its normalized discrepancy over \(O(X^{3\kappa})\) boxes leaves a power saving, even after weighting the \(X^{o(1)}\) paths and prime-line choices. This pays the geometric error in (5.1). The signed trace and its collision decomposition still need to be matched to the originating graph sum with the exact state measure. The local identities and exponent checks above do not by themselves establish that bound. The prime count continues to be conditional on the resulting reflected estimate.

## Follow-up · 006 long-path cancellation

**Result.** The long-path trace and the resulting minor-arc bound close for the stated 84-band datum, using the recovered joint determinant-\(H\) box lemma and the published local operator estimates. This proof block is unconditional. The paper's prime-count conclusion also uses the separate major-arc zero-free input and the arithmetic assembly. The current review covers the minor-arc transfer and its quantitative margin, so the final integrated manuscript still needs a release check. [Lichtman, §§9–11](https://arxiv.org/html/2611.28392v1) · [Verification of the external major-arc input](https://math.mit.edu/~drew/shortgrh/)

### The weights of the enlarged trace

Use the constant state measure \(\kappa_J=((J+1)!)^k V^{-(J+1)}\) from Lichtman (9.9). Expanding the pairing of the enlarged even power against the products above one lattice-vector pair introduces this factor once at the initial vertex. The initial and final products are summed independently. The relative vectors return to \((1,0)\), and each step within its lattice retains the factor \(D/d\), the smooth weights, both endpoint restrictions and \(1/((J+1)^k V)\). The factor \(D/d\) is constant for fixed \(d\) in the unlinked block estimate. In the linked absolute row bounds it is at most one.

Average all auxiliary prime lines using the joint box lemma. At a prime \(p\nmid H\), the relative vector is primitive, so its reduction specifies a unique line. The line average for a given path is exactly \(1/(p+1)\) if all active occurrences of \(p\) lie on a common line, and zero otherwise. The geometric dependence on \(H\) remains in the real position projection and the prefactor \(\sigma_{-1}(H)/\zeta(2)\). For the reflected sign the determinant-\(+H\) basis produces the relative raw equation \(\det(w,w')/d=b-a\), which gives the returning-prime expression \(c-pU\) of the local operator proof.

Follow a single allowed prime \(p\) in band \(i\) along the path. Write \(\nu_i(p)=V_i^{-1}/(p+1)\). Initial primes and newly born primes start with weight \(\nu_i(p)\). A return from an inactive tuple contributes \(V_i^{-1}\) and requires the stored line, which is already fixed by the first active occurrence. A prime with \(j_p\) active runs therefore has weight \(V_i^{-j_p}/(p+1)\), just as in the averaged line count. In each band the \(J+1\) primes at the initial vertex have \((J+1)!\) orderings. At later steps an inactive tuple is unordered, or can be counted as ordered with the corresponding \(1/k_i!\) factor. Each term preserves the initial factorial and introduces one \(1/(J+1)\) per band per edge from the choice of departing prime. With empty inactive tuples at both endpoints, flags are determined by whether each departing prime returns. For distinct births there is one lifetime per distinct prime. These are precisely the pairing and state weights of (11.3)–(11.6). No extra factor depending on \(J\) or \(H\) appears. The inactive count is at most \(2kR< M_0\). The additional real \(y\)-cut is a bounded endpoint multiplier, so the unlinked norm persists. In each linked bound it restricts a target count already taken in absolute value.

### A finite-rank proof for the actual bands

The distinct-birth indicator is imposed on the slots where a prime is initially present or newly chosen. Assign every absent slot its own private symbol, different from primes and from other absent slots. For a partition \(\pi\) of the set of slots, the coefficient in the distinctness expansion is
\[
\mu(\hat0,\pi)=\prod_{B\in\pi}(-1)^{|B|-1}(|B|-1)!,
\]
multiplying the indicator that all values agree inside each block. The coefficient is the Möbius function of the partition lattice. The rank \(\ell=\sum_B(|B|-1)\) touches at most \(2\ell\) slots. The sum of absolute coefficients at that rank is the number of permutations of the slots with \(\ell\) fewer cycles than the identity, by choosing one cyclic ordering per block. Every such permutation is a product of \(\ell\) transpositions. The mass is therefore at most \(b^{2\ell}\) for \(b\le k(J+1)+2kR\le L\). Order the initial primes by an auxiliary uniform ordering to use labeled slots. Its average gives precisely the initial mass of the unordered-product representation. Equalities involving two distinct bands or any absent slot have zero weight.

For low ranks expand the equalities along a spanning tree of each nonsingleton block using finite Fourier orthogonality at an integer modulus exceeding the prime range. At each touched slot the restriction that a prime actually be born is retained. The Fourier average has total mass one. Its multipliers and the birth flag depend on the born value and band, so they preserve inactive-tuple symmetry. Thus the at most \(2\ell\) modified edges admit the crude Schur bound \(L^c\). Initial phases preserve \(\|b_0\|\le1\). All other edges retain the unmodified signed norm \(L^{-E_1}\).

For high ranks keep the earliest slot in each block free and prescribe each later birth to equal that earlier value. Equalities between initial slots in one block have zero contribution because each initial band already requires distinct primes. Remaining later constraints are causal and apply only to genuinely new births, so absolute row iteration with Lichtman (11.17) supplies the atomic factor \(\Delta^\ell\). This estimate is uniform in earlier values. The absolute terminal indicator is at most one and the initial mass is at most one.

With \(E_1=17,c=238,C_0=1040,c_1=806560000\), write \(\ell_0=\lceil 2C_0R/c_1\rceil\). For all sufficiently large \(X\) the high-rank sum is bounded by
\[
L^{2Rc}\sum_{\ell\ge\ell_0} L^{(4-c_1)\ell}
\ll L^{-1603R}.
\]
For the low ranks the bound is
\[
L^{-34R}\sum_{0\le \ell<\ell_0} L^{2\ell(17+c+1)}
\ll L^{(-34+832/630125)R}\ll L^{-32R}.
\]
Here \(\ell<\ell_0\) gives \(\ell<2C_0R/c_1\), so ceiling rounding does not consume any of the reserve. The linked raw exponent is \(-979/50\). The unlinked principal norm costs \(L^{-20}\log Y\) and \(\log Y=O(\log L)\) for these fixed bands. Together with the linked major bound and the small atomic terms this gives \(L^{-17}\) for each unmodified step. Exact arithmetic confirms the exponent inequalities. A separate finite replay checked the partition identity on 5,460 label assignments and the rank-mass formula through seven slots.

### Return to the minor arcs

The recovered box discrepancy can be summed against all paths and prime-line choices. Their combined logarithmic complexity is \(O(L^{0.99}\log L)=o(L)\); the mesh and the count have a fixed power saving in \(X\). Uniformly for the physical dyadic block \(S=DY\), this gives
\[
\mathcal T_R^{\mathrm{ext}}\ll SX\bigl(\sigma_{-1}(H)L^{-32R}+L^{-2ER}\bigr)
\]
for fixed \(E>12\). Positivity is used only for the even power of the enlarged self-adjoint operator. The original signed pairing is recovered by zero extension, and the trace enlargement does not compare the signed kernels entry by entry. Each lattice endpoint has \(O(RS)\) possible partners after \(2R\) steps. Combining this incidence count with \(\|f\|^2\ll SXL^4\) and \(\|f\|_\infty\le L^2\) bounds the pairing by \(SX L^{-8}\) using the weaker trace precision \(L^{-24R}\). Here \(\sigma_{-1}(H)^{1/(2R)}\) and \((RS)^{1/(2R)}\) are bounded. Dividing by \(D\), summing \(O(L)\) dyadic blocks and adding the preliminary comparison errors yields the \(XYL^{-5}\) minor-arc estimate at the fixed 84-band precision. Larger prescribed savings can require different fixed bands. The minor-arc proof does not invoke a Dirichlet zero-free hypothesis.
