#!/usr/bin/env python3
"""Replay and check the Publication 002 exact integer certificate."""

import hashlib
import json
import os
from pathlib import Path
import re
import subprocess
import tempfile


def replay():
    root = Path(__file__).resolve().parent
    source = root / "first_cut_variable_gate_q0473_certificate.cpp"
    evidence = json.loads((root / "reference-results.json").read_text())
    digest = hashlib.sha256(source.read_bytes()).hexdigest()
    if digest != evidence["source_sha256"]:
        raise ValueError(f"Unexpected certificate source digest: {digest}")

    observed = {}
    denominator = 2 ** 80
    with tempfile.TemporaryDirectory(prefix="voopa-goldbach-002-") as directory:
        binary = Path(directory) / "certificate"
        compiler = os.environ.get("CXX", "c++")
        subprocess.run(
            [compiler, "-O3", "-Wall", "-Wextra", "-std=c++17",
             str(source), "-o", str(binary)],
            check=True,
        )
        for params in (("20000", "3", "3"), ("2500", "4", "4"), ("500", "5", "7")):
            output = subprocess.check_output(
                [str(binary), *params, "4730"], text=True
            )
            pairs = re.findall(
                r"^k=(\d+) H=(\d+) cells=(\d+) covered=(\d+) zero=(\d+) "
                r"charged=(\d+) max_def=(\d+)\n"
                r"upper_numerator=(\d+) denominator=(\d+)",
                output, re.MULTILINE,
            )
            for values in pairs:
                rank, mesh, cells, covered, zeros, charged, max_def, upper, scale = map(
                    int, values
                )
                if scale != denominator or cells != covered + zeros + charged:
                    raise ValueError(f"Inconsistent output at rank {rank}")
                observed[rank] = (mesh, cells, covered, zeros, charged, max_def, upper)

    expected = {
        row["k"]: (
            row["mesh_denominator"], row["cells"], row["covered_cells"],
            row["zero_defect_cells"], row["charged_cells"],
            row["maximum_defect_upper"], int(row["upper_numerator"]),
        )
        for row in evidence["runs"]
    }
    if set(expected) != set(range(3, 8)) or observed != expected:
        raise ValueError(f"Exact profile mismatch: {observed}")
    numerator = sum(row[-1] for row in observed.values())
    mass = denominator - numerator
    margin = 400 * mass - denominator
    if not (
        numerator == int(evidence["deficiency_upper_numerator"])
        and mass == int(evidence["mass_lower_numerator_before_negligible_tails"])
        and margin == int(evidence["exact_positive_margin_test_400_times_mass_numerator_minus_denominator"])
        and margin > 0
    ):
        raise ValueError("Exact total or reserve mismatch")
    for rank, row in sorted(observed.items()):
        print(f"Rank {rank}: {row[1]} cells; upper numerator {row[-1]}")
    print(f"Common denominator: {denominator}")
    print(f"Mass lower numerator: {mass}")
    print(f"Positive margin test: {margin}")


if __name__ == "__main__":
    replay()
