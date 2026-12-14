# VOOPA Goldbach Lab

Goldbach Lab is a mathematics research project by VOOPA Corp. We investigate the binary Goldbach problem and publish intermediate results, proof manuscripts, and reproducible checks. Our immediate goal is to prove that every sufficiently large member of a fixed infinite family of even integers is the sum of two primes. The strong Goldbach conjecture remains open.

[Methodology](METHODOLOGY.md) · [Lean declaration index](LEAN-CHECKS.md) · [Goldbach Lab website](https://goldbach.voopacorp.com/) · [World Engine research](https://github.com/Voopa-Corp/world-engine-research)

## Manuscripts

| Paper | Manuscript and proof materials | Lean |
|---|---|---|
| V-001 | [A signed representation of weighted Goldbach correlations by squarefree composites](papers/V-001/README.md) | [Finite checks](LEAN-CHECKS.md#v-001) |
| V-002 | [An explicit positive-mass prime minorant](papers/V-002/README.md) | [Finite checks](LEAN-CHECKS.md#v-002) |
| V-004 | [Simultaneous representations of even integers with no prime reused](papers/V-004/README.md) | [Finite checks](LEAN-CHECKS.md#v-004) |
| V-006 | [A positive prime count with a prescribed polylogarithmic cofactor](papers/V-006/README.md) | [Finite checks](LEAN-CHECKS.md#v-006) |
| V-007 | [An eighth shift moment for coupled rank-three Kloosterman correlations](papers/V-007/README.md) | [Finite checks](LEAN-CHECKS.md#v-007) |
| V-008 | [Mean size and positive density of a correction to a Chen weight](papers/V-008/README.md) | [Finite checks](LEAN-CHECKS.md#v-008) |

The manuscripts describe the analytic arguments and their scope. The Lean package checks the exact statements listed in the declaration index. In the first collection those statements are finite calculations, examples, and parameter inequalities. Independent feedback on each manuscript and its formal checks is welcome.

## Build the Lean checks

With [Elan](https://lean-lang.org/install/) installed, run the following command at the repository root. The [toolchain file](lean-toolchain) pins Lean 4.19.0. This package uses Lean's bundled libraries and has no external package dependencies.

```sh
lake build
```

GitHub Actions is configured to run the build on pushes and pull requests. The per-paper pages link to the original replay logs and explain how to rerun an individual file. When citing a paper or a declaration, use its manuscript version and the exact Git commit containing the files you checked.

## Report a correction

Please open a GitHub issue with the paper ID, manuscript version or commit, and the precise claim, page, or Lean declaration. Include the smallest reproducible example when relevant.
