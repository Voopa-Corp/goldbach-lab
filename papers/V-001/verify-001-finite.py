#!/usr/bin/env python3
"""Check finite hinge formulas with exact rational arithmetic."""

from fractions import Fraction
from math import gcd, prod


def factor(n):
    factors = []
    remaining = n
    p = 2
    while p * p <= remaining:
        exponent = 0
        while remaining % p == 0:
            remaining //= p
            exponent += 1
        if exponent:
            factors.append((p, exponent))
        p += 1 if p == 2 else 2
    if remaining > 1:
        factors.append((remaining, 1))
    return factors


def hinge_products(n, factors):
    """Return exp(H(n)) and exp(2V(n)) as positive rationals."""
    if any(exponent > 1 for _, exponent in factors):
        return Fraction(1), Fraction(1)
    signed_divisors = [(1, 1)]
    for p, _ in factors:
        signed_divisors += [(d * p, -sign) for d, sign in signed_divisors]
    one = Fraction(1)
    hinge = one
    absolute = one
    for divisor, sign in signed_divisors:
        ratio = Fraction(n, divisor * divisor)
        hinge *= max(ratio, one) ** sign
        absolute *= max(ratio, one / ratio) ** sign
    return hinge, absolute


def verify(limit=20000):
    weights = {}
    counts = dict(primes=0, odd_squarefree=0, even_squarefree_composites=0,
                  nonsquarefree=0, negative_composite_weights=0)
    for n in range(2, limit + 1):
        factors = factor(n)
        hinge, absolute = hinge_products(n, factors)
        squarefree = all(exponent == 1 for _, exponent in factors)
        prime = len(factors) == 1 and squarefree
        prime_weight = n if prime else 1
        assert hinge ** 2 == prime_weight ** 2 * absolute, n
        if prime:
            counts["primes"] += 1
        if not squarefree:
            counts["nonsquarefree"] += 1
            assert hinge == absolute == 1, n
        elif len(factors) % 2:
            counts["odd_squarefree"] += 1
            assert absolute == 1, n
        else:
            counts["even_squarefree_composites"] += 1
            if len(factors) == 2:
                p = factors[0][0]
                assert absolute == p ** 4, n
            if len(factors) >= 4 and factors[-1][0] ** 2 > n:
                assert absolute == 1, n
        if absolute < 1:
            counts["negative_composite_weights"] += 1
        if absolute != 1:
            weights[n] = absolute

    mixed_pair = None
    for n, weight in weights.items():
        if weight >= 1:
            continue
        for other in range(n // 2 + 1, min(2 * n, limit + 1)):
            target = n + other
            if target % 14 == 0 and gcd(n, other) == 1 and weights.get(other, 1) > 1:
                mixed_pair = (target, n, other, str(weight), str(weights[other]))
                break
        if mixed_pair:
            break
    assert mixed_pair is not None
    assert prod(p ** e for p, e in factor(mixed_pair[1])) == mixed_pair[1]
    print(f"Checked every n from 2 through {limit} using exact rational arithmetic.")
    print(counts)
    print("Negative middle-third contribution (target, n, target-n, exp(2V(n)),"
          " exp(2V(target-n))):", mixed_pair)


if __name__ == "__main__":
    verify()
