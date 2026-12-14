# Large reflected shift: complete major-arc contraction

Internal proof checkpoint, 8 December 2026.

**Status.** The argument below proves the required *major-arc* estimate,
conditional on a fixed zero-free half-plane \(\operatorname{QRH}(\theta)\):
all nontrivial zeros of Dirichlet \(L\)-functions have real part at most
a fixed \(\theta<1\). Dirichlet GRH is a sufficient stronger premise.
The ordinary rough-Möbius input is the small-conductor estimate already
used by Lichtman. This does not prove the large-shift minor-arc estimate,
does not validate the proposed lattice change of variables, and does not
by itself prove a Goldbach lower bound.

The point is to keep every lift of a small arc under
\(\theta\mapsto H\theta\) together. Additive Parseval followed by a
multiplicative convolution contraction supplies the full normalization.
Pointwise expansion into four large-conductor character families is not
used.

## 1. Precise setting

Write \(L=\log X\), and assume

\[
 X=MN,\qquad X\ll H\le X^{C_H},\qquad M,N\ge X^\delta.
 \tag{1}
\]

The source coefficients have their usual dyadic interval supports, hence

\[
 mn\in[X,4X].
 \tag{2}
\]

No lower bound on \(|mn-H|\) is needed: the smooth phase will be
separated by Fourier analysis in \(mn/H\), not by a Mellin transform of
\(mn-H\). A central source interval is of course permitted. Let

\[
 \alpha_m=\mu(m)1_{P^-(m)>z}m^{iv}w(m)1_{(m,H)=1},
 \quad |v|\le X^{C_0},\quad
 \|w\|_\infty+\operatorname{Var}(w)\ll1,
 \tag{3}
\]

and let \(\beta_n\) be arbitrary, \(|\beta_n|\le L^C\), supported on
\((n,H)=1\). The source-unit restrictions are the ones justified when
discarding the source prime powers dividing \(H\).

Use the admissible active prime intervals from Lichtman,
arXiv:2611.28392, Section 6:

\[
 \mathcal P_i^H=\{p\in\mathcal P_i:p\nmid H\},\qquad
 \mathcal A=\{p_1\cdots p_k:p_i\in\mathcal P_i^H\},\qquad
 V_i=\sum_{p\in\mathcal P_i^H}\frac1p,\quad
 1\ll V_i\ll L^{C_V},\quad V=\prod_iV_i,
 \tag{4}
\]

with fixed \(k\) and fixed lower bounds for the \(V_i\). In the
Lichtman and exponential-band cases \(V_i\asymp1\); allowing fixed
logarithmic growth also covers Aquila's wide bands. Assume
\(p_{\min}\ge\exp(L^\alpha)\),
\(\log Y\ll_kL^\beta\), \(Y=o(z)\), and a fixed smooth dyadic
weight \(\eta(b/Y)\).

The prime-product kernel is restricted to \((b,H)=1\). This is an exact
restriction before Cauchy: a chosen product divides \(H-mn\), which is
an \(H\)-unit on (3). It must remain explicit when the major-arc sum is
extended. The \(V\) in every normalization is the product of the
*punctured* masses in (4), not an unannounced replacement by their
unpunctured counterparts.

The modified major arcs are

\[
 \mathfrak M_H=
 \{\theta\in\mathbb R/\mathbb Z:
 H\theta\in\mathfrak M\},\qquad
 \mathfrak M=\bigcup_{\substack{q\le L^{A_0}\\(j,q)=1}}
 \left\{\phi:\left\|\phi-\frac jq\right\|
 \le\frac{2L^{A_0}}Y\right\}.
 \tag{5}
\]

At the reflected determinant
\(bmn-ars=H(b-a)\), insert the cutoff
\(\psi((bmn-ars)/(HY))\), equal to one on the exact determinant support.
The major-arc form is the analogue of Lichtman's (6.17), with these
arcs, cutoff, and shift.

## 2. Honest auxiliary-prime coefficients

For real \(s\), define

\[
 B_s(b)=1_{b\in\mathcal A}1_{(b,H)=1}
 \eta(b/Y)(b/Y)^{is}.
 \tag{6}
\]

For every modulus \(d\mid Hq\), \(q\le L^{A_0}\), with \(d\ge H\),
the principal transform satisfies

\[
 |\widehat B_s(\chi_0)|\ll YV.
 \tag{7}
\]

Put \(\kappa_\theta=(1-\theta)/2>0\). Under
\(\operatorname{QRH}(\theta)\), each nonprincipal character modulo \(d\)
satisfies

\[
 |\widehat B_s(\chi)|
 \ll_\theta (1+|s|)\,YV\,p_{\min}^{-\kappa_\theta}L^{C_1}.
 \tag{8}
\]

To prove (8), fix all but one of the selected primes, with product \(r\).
The remaining prime lies in the actual interval
\(\mathcal P_i\cap[Y/r,4Y/r]\), with the primes dividing \(H\) deleted;
its coefficient is a character times
\(p^{is}\) and the smooth weight \(\eta(rp/Y)\). The uniform
prime-character bound in the fixed zero-free half-plane, followed by
partial summation, gives

\[
 \ll_\theta (1+|s|)(Y/r)^{1-\kappa_\theta}L^{C_1}
 \ll_\theta (1+|s|)(Y/r)p_{\min}^{-\kappa_\theta}L^{C_1}.
 \tag{9}
\]

Sum \(1/r\) over the other selected primes, using (4). Imprimitive
characters cause at most the deleted primes dividing their modulus;
their total is absorbed in (9).

For completeness, the analytic input in (9) is uniform for conductors
\(d\le X^{C_H+1}\) and prime lengths at least \(\exp(L^\alpha)\).
The explicit formula, or a contour at
\(\sigma=(1+\theta)/2\) with the local logarithmic-derivative formula,
gives for a nonprincipal primitive character
\(\sum_{n\le P}\Lambda(n)\chi(n)
\ll_\theta P^{(1+\theta)/2}\log^{C_1}(dP)\).
The contour has a fixed positive distance from all nontrivial zeros;
zero counts and the horizontal truncation cost only logarithms of
\(dP\). Partial summation and the prime-power removal yield (9).
Aquila's Lemma 3.10 gives this same conservative exponent \(1/16\)
when \(\theta=7/8\). The sharper GRH exponent \(1/2\) may be used, but
is unnecessary here.

The prime coefficients in this argument are genuine interval and
smooth-cutoff coefficients. A claim of (8) for arbitrary \(1\)-bounded
coefficients \(v_p\) would be false. In particular one may not import
the zero-free assumption into Lichtman's more general displayed
\(P_\xi\) with arbitrary
\(v_p\) without returning to these actual coefficients.

## 3. All lifts and the finite-group operator

For one arc \(j/q\), put \(D=Hq\) and write its \(H\) lifts as

\[
 \theta=\frac{j+\ell q}{D}+\frac{\omega}{HY},
 \quad 0\le\ell<H,\quad |\omega|\le2L^{A_0}.
 \tag{10}
\]

The Jacobian is \(d\theta=d\omega/(HY)\).

First consider separated smooth weights. Set

\[
 c_t=\sum_{mn=t}\alpha_m\beta_nF(t),\qquad
 T_r=\sum_{t-H\equiv r\pmod D}c_t.
 \tag{11}
\]

The support lies on \((r,H)=1\). Partition residues by
\(g=(r,D)\). Then

\[
 g\mid q,\quad (g,H)=1,\quad
 d_g=D/g\ge H.
 \tag{12}
\]

The orbit \(r=gu\) is the multiplicative group
\(G_g=(\mathbb Z/d_g\mathbb Z)^\times\).
Multiplication by every supported \(b\) permutes this orbit, since
all selected primes exceed \(q\) and \((b,H)=1\).

On each orbit, let \(C_g=B_s*T_g\), using unnormalized
multiplicative convolution. For the endpoint exponential sum

\[
 A_J=\sum_bB_s(b)\sum_t c_t e(Jb(t-H)/D)
 \tag{13}
\]

additive Parseval on the *full* residue ring gives

\[
 \sum_{J\bmod D}|A_J|^2
 =D\sum_g\|C_g\|_2^2.
 \tag{14}
\]

Multiplicative Parseval and (7)--(8) yield

\[
 \sum_g\|C_g\|_2^2
 \ll (YV)^2
 \left[
 \varepsilon_P(s)^2\|T\|_2^2+
 \sum_g
 \frac{|\sum_{u\in G_g}T_g(u)|^2}{\phi(d_g)}
 \right],
 \tag{15}
\]

where
\(\varepsilon_P(s)=(1+|s|)p_{\min}^{-\kappa_\theta}L^{C_1}\).
This is the actual contraction. It has no factor
\(\phi(Hq)\) from counting character families.

## 4. Energy and principal orbit means

Since the support of \(t\) has length \(O(X)\) and \(D\ge H\gg X\),
only \(O(1)\) products \(t\) occupy one residue. The coefficients in
(11) are divisor bounded. The ordinary divisor second moment therefore
gives

\[
 \|T\|_2^2\ll X L^{C_2}\|F\|_\infty^2.
 \tag{16}
\]

The orbit sum is

\[
 \sum_{u\in G_g}T_g(u)
 =\sum_{m,n}\alpha_m\beta_nF(mn)
 1_{(\,mn-H,q\,)=g}.
 \tag{17}
\]

No large-conductor character occurs in (17). Its additional congruence
condition has period \(q\le L^{A_0}\).
For fixed \(n\), expand that bounded periodic function on the reduced
classes of \(m\bmod q\); \(m\) is \(q\)-coprime because it is \(z\)-rough.
Lichtman's Proposition 8.1 applies, with partial summation for \(F(mn)\).
The mask \((m,H)=1\) does not spoil it: its possible omitted prime
divisors exceed \(z\), and their absolute contribution is
\(O(M L/z)\), which has every fixed logarithmic saving.

Thus, for every \(B>0\),

\[
 \sum_{u\in G_g}T_g(u)
 \ll_B X L^{-B}
 \bigl(\|F\|_\infty+\operatorname{Var}(F)\bigr).
 \tag{18}
\]

Here variation is on the bounded interval \(t/H\in[0,O(1)]\);
a Fourier weight \(e(u t/H)\) costs \(O(1+|u|)\).
Since \(\phi(d_g)\gg H/\log\log(3Hq)\gg X/\log\log X\) and there
are only \(\tau(q)\) orbits, (15)--(18) imply

\[
 \boxed{\quad
 \sum_{J\bmod D}|A_J|^2
 \ll_B D\,Y^2V^2\,X\,L^{-B},
 \quad}
 \tag{19}
\]

with polynomial factors in the separated Mellin frequencies.
The nonprincipal term has the stronger saving
\(\exp(-2\kappa_\theta L^\alpha)\) up to logarithmic factors.

## 5. Smooth phases and the determinant cutoff

The Fourier transform of
\(\psi((bmn-ars)/(HY))\) introduces a real parameter \(\xi\).
At one endpoint, the remaining slow phase is

\[
 e\!\left(
 \omega\,\frac{b(mn-H)}{HY}
 +\xi\,\frac{bmn}{HY}
 \right).
 \tag{20}
\]

Put \(u=b/Y\) and \(v=mn/H\). By (2), \(u\) ranges over a fixed compact
subset of \((0,\infty)\), while \(v\) ranges over a bounded interval
in \([0,\infty)\). Equation (20) equals
\(e(-\omega u+(\omega+\xi)uv)\).
A Mellin expansion in \(u\) and an ordinary Fourier expansion in \(v\)
separate the two variables. This remains regular at \(mn=H\) and as
\(X/H\) tends to zero.
Its weighted \(L^1\) norm is polynomial in
\(1+|\omega|+|\xi|\). The prime coefficient becomes exactly (6);
the source weight is \(e(tv)\), whose variation is
\(O(1+|t|)\). Minkowski's inequality in the \(J\)-square norm
therefore applies (19) with only polynomial frequency costs.
The rapid Fourier decay of the fixed smooth cutoff absorbs the
\(\xi\)-integral.

This verifies the coefficient contract needed for the prime
convolution. It does not treat an arbitrary state-dependent weight on
the chosen primes as an honest interval prime sum.

## 6. Final major-arc normalization

For the lifts of \(j/q\), the numerator \(J=j+\ell q\) runs through a
subset of \(\mathbb Z/D\mathbb Z\). Their squared endpoint sum is
bounded by the complete sum in (19). Consequently the arc Jacobian
and the normalization \(V^{-2}\) give

\[
 V^{-2}\frac1{HY}\,
 \bigl(DY^2V^2X L^{-B}\bigr)
 =qXYL^{-B}.
 \tag{21}
\]

The \(q,j,\omega\) ranges cost only fixed powers of \(L\). Choosing
\(B\) sufficiently large proves, for every requested \(A>0\),

\[
 \boxed{\quad
 |\mathcal Q^{\rm maj}_{Y,H}|
 \ll_A XY(\log X)^{-A}.
 \quad}
 \tag{22}
\]

All lifts have been kept together. In fact their sum is also what
enforces divisibility of the determinant by \(H\); there is no need to
bound a projective residue class separately on the major arcs.

## 7. Exact dependence on inputs

- The large-conductor cancellation in the auxiliary prime kernel uses
  **\(\operatorname{QRH}(\theta)\) for fixed \(\theta<1\)**; Dirichlet
  GRH is sufficient.
- The principal orbit means use the existing **unconditional**
  small-conductor rough-Möbius estimate, Lichtman Proposition 8.1.
- The energy uses only the ordinary divisor second moment.
- The proof requires the genuine product of interval primes,
  \(X\ll H\le X^{C_H}\), and the stated source-unit masks. It does not
  require a central condition on \(mn-H\).
- A separate complete large-shift minor-arc theorem and the complete
  Type I / exceptional-set bookkeeping are still needed.

Primary source for the source setup and the small-conductor estimate:
https://arxiv.org/pdf/2611.28392, Sections 6 and 8.

## 8. Exact comparison with the existing reflected hypothesis

Aquila, *Conditional results at \(N-p\): higher divisor sums, band-prime
cofactors, and a conditional reduction*, hexagon:2611.00959v1
(24 November 2026), Definition 2.9, uses exactly the lifted arc set
\(\mathfrak M_H\) and cutoff \(\psi(t/(HY))\) above. Its Lemma 2.10
explicitly identifies the determinant-divisibility projection obtained
by summing all lifts. Its Hypothesis RE2 assumes the resulting
major-arc estimate; Remark 2.12(v) states that Hypothesis RE is not
proved there. Section 1.4 discusses Guo's earlier reflected estimates
for specific coefficient families.

For the exponential and wide band systems in that paper, the present
argument proves the RE2 estimate under the same fixed
**\(\operatorname{QRH}(\theta)\)** premise, using its
actual interval-prime kernel and the quoted small-conductor
rough-Möbius input. The source-unit restrictions are exactly its
conventions (G1) and (G2). Its coefficient \(\beta\) is rough as well;
that extra restriction is not needed in this major-arc proof.
The source intervals and the possible negative reflected cofactor are
covered by the Fourier separation in Section 5.

This statement is confined to the major-arc half. It neither asserts
RE1 nor imports the paper's conditional Goldbach conclusion. No claim
of novelty is made without checking Guo's full argument against this
coefficient class.

Aquila's Proposition 3.16 already uses the same substantive
large-conductor energy mechanism for its prime-minus-rough source
coefficient: one genuine bank-prime transform kills the nonprincipal
large characters, and its small-conductor source mean pays the
exception. The present proof replaces that source exception by the
rough-Möbius input and permits arbitrary bounded \(\beta\).
The operator contraction idea itself is therefore prior art.

For polylogarithmic prime bands the same operator proof gives an
explicit loss consisting of \(p_{\min}^{-2\kappa_\theta}\) times a fixed logarithmic
power in the squared norm. One must check the chosen smallest band
exponent against all arc and smoothness powers before asserting that
particular RE2 datum. This numerical exponent check is not included
in the present statement.

Primary comparison:
https://hexagonmath.org/pdf/2611.00959v1, Sections 1.4 and 2.3.
