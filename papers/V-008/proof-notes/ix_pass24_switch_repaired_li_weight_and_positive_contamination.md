# Goldbach IX — Pass 24: repaired Li/Wu weight and its complete positive contamination

Private research, 5 December 2026. **Independently audited within Pass 24; no claim of external peer review.** This note supersedes the withdrawn pointwise audit. It gives a direct rowwise proof for a corrected weight, identifies exactly which higher-degree rows can have positive coefficient in the printed weight, and provides rational open-cell witnesses. The proof does not assume that the printed global Chen theorem is a pointwise minorant.

## 1. Sources, convention, and the correction

The printed weight is Lemma 3.1 of Runbo Li, *On Chen's theorem, Goldbach's conjecture and almost prime twins II*, *Math. Reports* 28(78) (2026), 1–2, 39–61, DOI 10.59277/mrar.2026.28.78.1.2.39:

<https://imar.ro/journals/Mathematical_Reports/Pdfs/2026/1_2/3.pdf>

It cites Lemma 2.2 of J. Wu, *Chen's double sieve, Goldbach's conjecture and the twin prime problem, II*, *Acta Arith.* 131 (2008), 4, 367–387; the primary proof is at <https://arxiv.org/pdf/0709.3764>.

As required by the Buchstab formulas, A_d is interpreted as the cofactor sequence: an original row m contributes when d divides m and the residual m/d passes the indicated sieve. The original row weight remains attached to m. Li's abbreviated printed definition of A_d does not express this convention consistently; a literal sieve on the original m would, for example, make S14 vanish because one of its selected primes is below the sieve cutoff.

Put

    a=1/11.49=100/1149,
    b=1/6.18=50/309,
    c=1/2-3a,
    d=1/2-2a.

The printed combination is

    R=3S1+S2-2S3-S4-S5-S6-S7
                 +S8+S9+S10-2S11-S12-S13-S14-S15.           (1.1)

Its S15 selects a<=t1<t2<t3<b<=t4<d-t3 and sifts the residual at the second selected prime p2. Define S15* using the larger fourth-prime range

    a<=t1<t2<t3<b<=t4<c,                                  (1.2)

with exactly the same residual sieve at p2. Since d-t3<=c when t3>=a, the omitted population

    F_sum=S15*-S15>=0                                     (1.3)

has the additional condition t3+t4>=d. The corrected combination is

    R*=R-F_sum,

equivalently replacing -S15 by -S15* in (1.1).

The correction can be located in Wu's displayed proof: its second negative triple bracket originally has p3<N^c. The later cutoff p3<N^d/p2 is smaller when p2>N^a. Keeping the original range and applying Buchstab gives (1.2). We do not rely on that disputed range change; Sections 2–4 prove the corrected weight directly.

## 2. Complete row bookkeeping

Let m=N-p be a squarefree N-unit in the frozen central physical range. It suffices that N/4<=m<N. First assume every prime factor of m is at least N^a. Write its distinct prime-factor exponents in increasing order as

    a<=t1<...<tk,  k=Omega(m),  sum_i t_i=log m/log N<1.

Use the exact classes

    j = number of factors in [a,b),
    ell = number in [b,c),
    g = number in [c,1/3),
    h = number at least 1/3.

Thus k=j+ell+g+h. Since m<N, h<=2.

The initial, single-prime and positive two-prime coefficients are respectively

    3+1_{j=0},
    -2(j+ell)-g,
    binom(j,2)+j ell.                                     (2.1)

For S14, the selected four primes must include the two smallest actual factors of m. Otherwise an unselected smaller factor remains below the residual sieve cutoff. Hence

    S14(row)=binom(j-2,2)  if j>=4, and zero otherwise.

For S15*, the first two selected primes are likewise the first two actual factors. The third may be any of the remaining j-2 factors below N^b, and the fourth any of the ell factors in [N^b,N^c). Therefore

    S15*(row)=(j-2)ell  if j>=3, and zero otherwise.         (2.2)

The omitted row coefficient F(m) is exactly

    F(m)=sum_{i=3}^{j} sum_{r=j+1}^{j+ell}
                              1_{t_i+t_r>=d},              (2.3)

with an empty sum interpreted as zero. In particular F(m)>=0 and S15(row)=(j-2)ell-F(m) when j>=2, with zero used when j=2.

## 3. Direct higher-degree sign for the repaired weight

Assume k>=3. Let r*(m) and r(m) denote the row coefficients of R* and R.

### 3.1. At least two factors below N^b

If j>=2, S11 and S12 vanish: their residual sieve would encounter an unselected small factor. S13 also vanishes. For k>=4 its residual contains at least two distinct primes, each at least sqrt(N/(p1p2)), forcing m>N. For k=3, j>=2 leaves fewer than two factors outside [a,b), whereas S13 needs one selected factor in [b,c) and another at least c.

Combining (2.1)-(2.2), with binom(j-2,2)=0 at j=2,3, gives the exact identity

    r*(m)=3-2(j+ell)-g+binom(j,2)+j ell
                         -binom(j-2,2)-(j-2)ell
          =-g.                                             (3.1)

Consequently

    r(m)=F(m)-g   for j>=2, k>=3.                          (3.2)

### 3.2. Exactly one factor below N^b

If j=1, the initial and nonswitched terms give 1-ell-g. The remaining terms are subtracted, so

    r*(m)<=1-ell-g-S12(row).

If ell+g>=1 this is nonpositive. Otherwise h=k-1>=2; h<=2 forces k=3 and h=2. The first two prime factors then contribute to S12. Its upper bound p2<sqrt(N/p1) follows from p1 p2^2<p1 p2 p3=m<N. Thus r*(m)<=0 in this case also.

### 3.3. No factor below N^b

If j=0, before the switched subtractions the coefficient is 4-2ell-g.

* If ell>=2, this is already nonpositive.
* If ell=1 and g>=2, it is also nonpositive. If g=0 or 1, a degree of at least four is impossible: h<=2 handles g=0, while g=1 and k>=4 would require total exponent at least b+c+2/3>1. Thus k=3. The unique smallest factor is in [b,c), and the next factor is at least c. The first two factors contribute to S13. The residual prime exceeds sqrt(N/(p1p2)) because m>=N/4 and that residual prime tends to infinity. Hence S13>=1. If g=0, S12=1 as well. These subtractions make the coefficient nonpositive. S13 need not be exactly one when the two larger primes have bounded ratio; any additional contribution is negative and harmless.
* If ell=0, all factors are at least N^c, so S11=1. The remaining coefficient is at most 2-g-S12. Since h<=2 and k>=3, g>=1. If g=1 then k=3,h=2 and S12=1. If g>=2 no further subtraction is needed.

Therefore, on every squarefree central N-unit row of degree at least three,

    r*(m)<=0.                                              (3.3)

This proof uses the literal selected-prime and cofactor conditions. It does not infer pointwise validity from a published global counting inequality.

## 4. Exact positive support of the printed weight

For j=0,1 the correction F is zero and the printed coefficient remains nonpositive. For j>=2, equation (3.2) is exact. Thus its full positive higher-degree part is

    [r(m)]_+=[F(m)-g]_+.                                  (4.1)

In particular positive rows require j>=3 and F(m)>g.

Only degrees 5 through 9 can occur. Indeed, F>0 requires three selected primes below N^b and a fourth below N^c. A four-factor row would have total exponent below 3b+c<1 and therefore cannot lie in the central physical interval for sufficiently large N. Conversely, one counted omitted pair has exponent sum at least d. Every other factor has exponent at least a, so

    sum_i t_i>=d+(k-2)a=1/2+(k-4)a.

For k>=10 this exceeds one, since 1/2+6a>1. Thus

    r(m)>0, k>=3  ==>  5<=k<=9,

with the exact additional condition in (4.1). There is no unexamined higher-degree tail in this classification.

Every one of these five degrees occurs in a strict open cell. The following limiting exponent vectors have sum one; all displayed positive coefficients remain unchanged under sufficiently small perturbations into the actual central range.

| Degree | Distinct rational exponent vector | F | g | Printed r | Repaired r* |
|---:|---|---:|---:|---:|---:|
| 5 | (.100,.140,.160,.220,.380) | 1 | 0 | 1 | 0 |
| 6 | (.152,.154,.156,.158,.160,.220) | 3 | 0 | 3 | 0 |
| 7 | (.120,.122,.124,.126,.128,.160,.220) | 4 | 0 | 4 | 0 |
| 8 | (.098,.101,.108,.111,.114,.117,.131,.220) | 5 | 0 | 5 | 0 |
| 9 | (.092,.093,.094,.095,.096,.097,.098,.115,.220) | 1 | 0 | 1 | 0 |

The first detected six-prime vector (.090,.100,.160,.200,.210,.240) has F=2,g=1, hence r=1 and r*=-1. In Li's individual terms its nonzero row counts are S1=1,S3=3,S4=3,S7=2,S8=3,S10=6. The printed combination is 3-6-3-2+3+6=1.

These are realizable arithmetic witnesses, not hypothetical prime labels. For a large parameter Y, choose distinct primes in [exp(t_i Y),2exp(t_i Y)] using Bertrand's postulate; the intervals are disjoint once Y is large. Let m be their product, choose a prime p in (m,2m), and set N=m+p. Then N is even, m/N is in (1/3,1/2), p/N is in (1/2,2/3), and the factor exponents relative to N tend to the displayed vector. Also (m,p)=1, so both sites are N-units, and every factor exceeds W for large Y. Thus infinitely many actual prime-anchor central rows violate the proposed pointwise assertion r<=0 for higher degree.

This disproves that proposed pointwise premise. It is not a claim that the published unrestricted global Chen conclusion is false.

## 5. The exact central prime/P2 cutoff survives the repair

For a central prime m, the row coefficient is four. For m=q r with q<r distinct primes, put t=log q/log N. The positive two-prime terms require both factors below N^c and are absent centrally. A switched two-prime term would require r<sqrt(N/q), which implies r<N/m<=4 and is impossible. Four-prime terms, including the correction, vanish by degree. Thus both printed and repaired weights have the same exact step function

| t | Row coefficient |
|---|---:|
| t<a | 0 |
| a<=t<b | 1 |
| b<=t<c | 2 |
| c<=t<1/3 | 3 |
| t>=1/3 | 4 |

In particular the excluded semiprime band [a,.1) has coefficient one. No higher-degree correction changes that fact.

## 6. Original-row weighting, masks, and the valid bank reduction

All preceding assertions are pointwise. Multiply each original row by any nonnegative weight lambda_N(m)<<log N supported on the frozen central set. When m=d r is factored, the residual cofactor must inherit lambda_N(d r); the weight is never reassigned to r alone. This permits the exact prime-anchor logarithm and either smooth or hard physical cutoffs.

Every nonzero unit-row term of these weights has all prime factors at least N^a. For S13 its residual threshold exceeds N^(c/2)>N^a; the other thresholds make this immediate. Therefore a row has at most 11 prime factors counted with multiplicity, giving bounded tuple multiplicity. Rough squareful rows contribute at most

    O(N^(1-a)log N)=o(B),

using N sum_{q>=N^a}q^(-2)<<N^(1-a). For a prime anchor p, a nonunit partner implies p|N. Central such anchors form a bounded exceptional set and have negligible weighted contribution. Since N^a>W eventually, the original W-rough masks are also retained after these cleanups.

Let C_(P,lambda) be the same weighted frozen bank, retaining prime partners and distinct semiprime partners whose factors exceed N^.1. Let E_lambda count the excluded semiprime band [N^a,N^.1). Let F_lambda denote the weighted correction (1.3). Equations (3.3) and Section 5 give the valid reduction

    R*_lambda<=4C_(P,lambda)+E_lambda+o(B),

    4C_(P,lambda)>=R_lambda-E_lambda-F_lambda+o(B).         (6.1)

An exact smaller contamination debit is available if estimated separately:

    K_lambda=sum_{higher-degree rows}lambda_N(m)[F(m)-g]_+,

    4C_(P,lambda)>=R_lambda-E_lambda-K_lambda+o(B),
    0<=K_lambda<=F_lambda.                                 (6.2)

All rows in K_lambda have degrees 5–9 and all factor exponents at least a. Thus this is a finite compact prime-product population with explicit piecewise conditions. Its exact characterization is not itself a numerical upper bound.

The nonnegative retained P2 gap 4-w2(t) can also be retained in (6.1), but it belongs to the same bank and cannot be credited again after it is spent. No new scalar bank constant is asserted here: the corrected analytic component bounds are being supplied separately.

## 7. Exact verification artifact and freeze

`ix_pass24_switch_li_weight_row_certificate.py` enumerates every selected tuple and residual sieve for the displayed rational witnesses using exact fractions. Its output is `ix_pass24_switch_li_weight_row_certificate.json`. It reproduces every table entry, the original six-prime failure, the prime row, and all semiprime steps. This finite certificate checks the explicit cells; the direct argument in Sections 2–4 proves the all-row statements.

The earlier file `ix_pass24_switch_li_weight_pointwise_bank_audit.md` is withdrawn and must not be used for its former higher-degree or bank conclusions. This corrected note preserves the original masks and weights and keeps the complete correction population.

The independent endpoint audit checked and accepted the direct j,ell,g proof, the S13 qualification, the full prime/P2 coefficient table, the original-row weight convention and mask cleanup. The explicit witness certificate was run successfully. This corrected note and its exact witness artifacts are frozen after that review; subsequent analytic scalar bank estimates are recorded separately.

