#!/usr/bin/env python3
"""Reproducible zero-cost architectural performance model for Cosmos X1.

This model is deliberately labeled as CALCULATED/MODELLED evidence. It does not
claim physical silicon performance. It simulates systolic wavefront occupancy
for one 32x32x32 tile and scales the measured operation count to the defined
architecture.
"""

from __future__ import annotations

from dataclasses import dataclass


@dataclass(frozen=True)
class Config:
    n: int = 32
    cores_per_supercluster: int = 8192
    superclusters: int = 32
    macs_per_core: int = 1024
    frequency_hz: float = 2.0e9

    @property
    def total_cores(self) -> int:
        return self.cores_per_supercluster * self.superclusters

    @property
    def total_macs(self) -> int:
        return self.total_cores * self.macs_per_core


def wavefront_mac_counts(n: int) -> list[int]:
    """Return non-zero MAC occupancy cycles for one skewed NxNxN tile.

    With registered input-to-PE consumption, the first MAC occurs at cycle 1
    and the final MAC occurs at cycle 3*n-2. The returned list intentionally
    excludes the trailing zero-occupancy cycle after the final result.
    """
    if n <= 0:
        raise ValueError("n must be positive")

    counts: list[int] = []
    for t in range(1, 3 * n - 1):
        count = 0
        for r in range(n):
            for c in range(n):
                k = t - r - c - 1
                if 0 <= k < n:
                    count += 1
        counts.append(count)

    assert len(counts) == 3 * n - 2
    assert all(count > 0 for count in counts)
    assert sum(counts) == n**3
    return counts


def tile_report(cfg: Config) -> dict[str, float | int]:
    counts = wavefront_mac_counts(cfg.n)
    macs = sum(counts)
    cycles = len(counts)
    peak_mac_per_cycle = max(counts)
    simulated_ops = macs * 2
    elapsed_s = cycles / cfg.frequency_hz
    tile_ops_s = simulated_ops / elapsed_s
    ideal_core_ops_s = cfg.macs_per_core * 2 * cfg.frequency_hz
    ideal_chip_ops_s = cfg.total_macs * 2 * cfg.frequency_hz
    return {
        "tile_macs": macs,
        "tile_ops": simulated_ops,
        "tile_cycles": cycles,
        "peak_tile_macs_in_one_cycle": peak_mac_per_cycle,
        "single_tile_effective_ops_s": tile_ops_s,
        "ideal_core_ops_s": ideal_core_ops_s,
        "ideal_chip_ops_s": ideal_chip_ops_s,
        "ideal_chip_eflops": ideal_chip_ops_s / 1e18,
    }


def scale_report(cfg: Config, utilization: float) -> dict[str, float | int]:
    if not 0.0 <= utilization <= 1.0:
        raise ValueError("utilization must be between 0 and 1")
    peak = cfg.total_macs * 2 * cfg.frequency_hz
    sustained = peak * utilization
    return {
        "utilization": utilization,
        "active_cores": int(cfg.total_cores * utilization),
        "sustained_ops_s": sustained,
        "sustained_pflops": sustained / 1e15,
        "sustained_eflops": sustained / 1e18,
    }


def main() -> None:
    cfg = Config()
    tile = tile_report(cfg)
    print("COSMOS X1 PERFORMANCE MODEL")
    print("status=MODELLED/CALCULATED (not silicon measurement)")
    print(f"cores={cfg.total_cores}")
    print(f"macs_per_core={cfg.macs_per_core}")
    print(f"frequency_hz={cfg.frequency_hz:.0f}")
    print(f"one_tile_macs={tile['tile_macs']}")
    print(f"one_tile_ops={tile['tile_ops']}")
    print(f"one_tile_cycles={tile['tile_cycles']}")
    print(f"one_tile_effective_ops_s={tile['single_tile_effective_ops_s']:.6e}")
    print(f"ideal_core_tops={tile['ideal_core_ops_s']/1e12:.6f}")
    print(f"ideal_chip_pflops={tile['ideal_chip_ops_s']/1e15:.6f}")
    print(f"ideal_chip_eflops={tile['ideal_chip_eflops']:.9f}")
    for u in (1.0, 0.9, 0.8, 0.5):
        r = scale_report(cfg, u)
        print(
            f"utilization={u:.1f} sustained_pflops={r['sustained_pflops']:.6f} "
            f"sustained_eflops={r['sustained_eflops']:.9f}"
        )


if __name__ == "__main__":
    main()
