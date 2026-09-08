"""Cosmos X1 v0.2 FP4 E2M1 reference model."""

MAGNITUDES = (0.0, 0.5, 1.0, 1.5, 2.0, 3.0, 4.0, 6.0)
MAG_HALF = (0, 1, 2, 3, 4, 6, 8, 12)


def decode(x: int) -> float:
    x &= 0xF
    v = MAGNITUDES[x & 7]
    return -v if x & 8 else v


def decode_half_units(x: int) -> int:
    x &= 0xF
    v = MAG_HALF[x & 7]
    return -v if x & 8 else v


def product_q2(a: int, b: int) -> int:
    """Return a*b in quarter-units, matching the RTL accumulator."""
    return decode_half_units(a) * decode_half_units(b)


def mac_q2(acc_q2: int, a: int, b: int) -> int:
    return acc_q2 + product_q2(a, b)


def q2_to_float(value: int) -> float:
    return value / 4.0


def encode_nearest(value: float) -> int:
    sign = 1 if value < 0 else 0
    target = abs(value)
    code = min(range(8), key=lambda c: (abs(MAGNITUDES[c] - target), MAGNITUDES[c]))
    return (sign << 3) | code
