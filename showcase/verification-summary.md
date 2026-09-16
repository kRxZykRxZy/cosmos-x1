# Cosmos X1 — Verification Summary

## Evidence policy

Evidence is separated from projections. A claim is only labelled **Verified** when an executable test, formal result, synthesis report, or silicon measurement supports it.

## Current evidence classes

### RTL / simulation

- FP4 arithmetic has executable reference/model coverage.
- The 32×32 systolic architecture has dedicated simulation infrastructure.
- The memory subsystem has a recorded SRAM read/write smoke-test pass in the evidence package.
- CI is used to make verification reproducible.

### Architectural calculations

- 262,144 planned cores.
- 1,024 MAC-capable elements per core.
- 2.0 GHz target clock.
- Approximately 1.074 EFLOPS theoretical peak from the stated architecture.

### Not currently claimed as verified

- Fabricated silicon performance.
- 2 nm silicon timing or yield.
- 32 PB/s measured memory throughput.
- 400–700 W measured package power.
- 1 EFLOPS measured sustained application performance.
- Production-ready GDSII/tapeout.

## Diligence principle

The buyer should rely on the commit-pinned evidence package and independently reproduce important claims. The project owner will not represent architectural projections as silicon measurements.
