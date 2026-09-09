#!/usr/bin/env python3
"""Cosmos X1 deterministic benchmark calculator.

This tool does not fabricate hardware measurements. It converts supplied,
measured cycle/clock/MAC data into derived throughput metrics.
"""
import argparse
import json
from pathlib import Path


def main():
    p = argparse.ArgumentParser()
    p.add_argument("--cycles", type=int, required=True)
    p.add_argument("--macs", type=int, required=True)
    p.add_argument("--clock-hz", type=float, required=True)
    p.add_argument("--commit", required=True)
    p.add_argument("--workload", required=True)
    p.add_argument("--correctness", action="store_true")
    p.add_argument("--device", default=None)
    p.add_argument("--tool-version", default=None)
    p.add_argument("--power-w", type=float, default=None)
    p.add_argument("--seed", type=int, default=None)
    p.add_argument("--out", default=None)
    a = p.parse_args()
    if a.cycles <= 0 or a.macs < 0 or a.clock_hz <= 0:
        raise SystemExit("cycles must be >0, macs >=0, clock-hz >0")
    seconds = a.cycles / a.clock_hz
    macs_s = a.macs / seconds
    ops_s = 2.0 * macs_s
    result = {
        "commit": a.commit,
        "workload": a.workload,
        "correctness": bool(a.correctness),
        "cycles": a.cycles,
        "macs": a.macs,
        "clock_hz": a.clock_hz,
        "measured": True,
        "macs_per_second": macs_s,
        "ops_per_second": ops_s,
        "power_w": a.power_w,
        "tool_version": a.tool_version,
        "device": a.device,
        "seed": a.seed,
    }
    text = json.dumps(result, indent=2) + "\n"
    print(text, end="")
    if a.out:
        Path(a.out).write_text(text, encoding="utf-8")


if __name__ == "__main__":
    main()
