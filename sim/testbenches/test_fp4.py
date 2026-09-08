import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "reference_model"))

from fp4 import MAGNITUDES, decode, decode_half_units, product_q2, mac_q2, encode_nearest


def test_codebook():
    assert MAGNITUDES == (0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0)
    assert [decode(i) for i in range(8)] == list(MAGNITUDES)
    assert decode(0x8) == -0.0
    assert decode(0x9) == -0.5
    assert decode(0xF) == -6.0


def test_half_units():
    assert decode_half_units(0x1) == 1
    assert decode_half_units(0x3) == 3
    assert decode_half_units(0x7) == 12
    assert decode_half_units(0xD) == -6


def test_products():
    assert product_q2(0x2, 0x2) == 4       # 1 * 1 = 1.0
    assert product_q2(0x1, 0x1) == 1       # .5 * .5 = .25
    assert product_q2(0x7, 0x7) == 144     # 6 * 6 = 36.0
    assert product_q2(0x9, 0x2) == -2      # -.5 * 1 = -.5
    assert product_q2(0x0, 0x7) == 0


def test_mac():
    acc = 0
    acc = mac_q2(acc, 0x2, 0x2)            # +1
    acc = mac_q2(acc, 0x3, 0x2)            # +1.5
    acc = mac_q2(acc, 0x9, 0x2)            # -.5
    assert acc == 8                        # 2.0 in Q29.2


def test_nearest_encoding():
    assert encode_nearest(0.0) == 0x0
    assert encode_nearest(0.49) == 0x1
    assert encode_nearest(1.49) == 0x3
    assert encode_nearest(5.9) == 0x7
    assert encode_nearest(-2.0) == 0xC


if __name__ == "__main__":
    tests = [v for k, v in globals().items() if k.startswith("test_")]
    for test in tests:
        test()
        print(f"PASS {test.__name__}")
    print(f"PASS {len(tests)} FP4 tests")
