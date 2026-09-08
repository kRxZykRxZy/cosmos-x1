import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).parent))
from reference_model.fp4 import MAGNITUDES, decode, decode_half_units, product_q2, mac_q2, encode_nearest


def test_all_magnitudes():
    for code, expected in enumerate(MAGNITUDES):
        assert decode(code) == expected
        assert decode(code | 8) == -expected


def test_half_units():
    assert [decode_half_units(i) for i in range(8)] == [0, 1, 2, 3, 4, 6, 8, 12]


def test_products():
    assert product_q2(2, 2) == 4       # 1.0 * 1.0 = 4 quarter-units
    assert product_q2(1, 2) == 2       # 0.5 * 1.0 = 2 quarter-units
    assert product_q2(3, 5) == 18      # 1.5 * 3.0 = 18 quarter-units
    assert product_q2(0, 7) == 0
    assert product_q2(8 | 2, 2) == -4


def test_mac():
    acc = 0
    acc = mac_q2(acc, 2, 2)
    acc = mac_q2(acc, 3, 2)
    assert acc == 10


def test_encode_nearest():
    assert encode_nearest(0.0) == 0
    assert encode_nearest(1.0) == 2
    assert encode_nearest(-3.0) == 13


if __name__ == "__main__":
    test_all_magnitudes()
    test_half_units()
    test_products()
    test_mac()
    test_encode_nearest()
    print("Cosmos X1 FP4 reference tests: PASS")
