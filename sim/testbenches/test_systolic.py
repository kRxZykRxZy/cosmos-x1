"""Cycle-level reference model for the v0.3 32x32 output-stationary array."""

from pathlib import Path
import sys
sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "reference_model"))
from fp4 import product_q2


def matmul_q2(a, b):
    n = len(a)
    out = [[0 for _ in range(n)] for _ in range(n)]
    for i in range(n):
        for j in range(n):
            for k in range(n):
                out[i][j] += product_q2(a[i][k], b[k][j])
    return out


def test_2x2_golden():
    # Exercise the same arithmetic used by the scalable array.
    a = [[0x2, 0x3], [0x1, 0x4]]
    b = [[0x2, 0x1], [0x2, 0x2]]
    got = matmul_q2(a, b)
    assert got == [[10, 8], [10, 9]]


def test_zero_matrix():
    a = [[0x0] * 4 for _ in range(4)]
    b = [[0x7] * 4 for _ in range(4)]
    assert matmul_q2(a, b) == [[0] * 4 for _ in range(4)]


def test_identity_like():
    # FP4 has exact 1.0, so an identity matrix can be represented exactly.
    n = 8
    a = [[0x2 if i == j else 0x0 for j in range(n)] for i in range(n)]
    b = [[((i + j) % 8) + 0x0 for j in range(n)] for i in range(n)]
    got = matmul_q2(a, b)
    assert got == b


if __name__ == "__main__":
    for name, fn in sorted(globals().items()):
        if name.startswith("test_"):
            fn()
            print(f"PASS {name}")
