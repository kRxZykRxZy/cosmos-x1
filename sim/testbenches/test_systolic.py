"""Cycle-level reference tests for the Cosmos X1 output-stationary array."""

from pathlib import Path
import sys

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "reference_model"))
from fp4 import decode, decode_half_units, product_q2


def matmul_q2(a, b):
    n = len(a)
    out = [[0 for _ in range(n)] for _ in range(n)]
    for i in range(n):
        for j in range(n):
            for k in range(n):
                out[i][j] += product_q2(a[i][k], b[k][j])
    return out


def test_2x2_golden():
    a = [[0x2, 0x3], [0x1, 0x4]]
    b = [[0x2, 0x1], [0x2, 0x2]]
    assert matmul_q2(a, b) == [[10, 8], [10, 9]]


def test_zero_matrix():
    a = [[0x0] * 4 for _ in range(4)]
    b = [[0x7] * 4 for _ in range(4)]
    assert matmul_q2(a, b) == [[0] * 4 for _ in range(4)]


def test_identity_like():
    # Code 0x2 represents +1.0. Matrix multiplication in the RTL is carried
    # out in Q2 accumulator units, so compare against the corresponding Q2
    # product rather than comparing raw four-bit encodings.
    n = 8
    a = [[0x2 if i == j else 0x0 for j in range(n)] for i in range(n)]
    b = [[((i + j) % 8) + 0x0 for j in range(n)] for i in range(n)]
    got = matmul_q2(a, b)
    expected = [[2 * decode_half_units(b[i][j]) for j in range(n)] for i in range(n)]
    assert got == expected


def test_decode_round_trip_examples():
    assert decode(0x2) == 1.0
    assert decode(0x9) == -0.5


if __name__ == "__main__":
    for name, fn in sorted(globals().items()):
        if name.startswith("test_"):
            fn()
            print(f"PASS {name}")
