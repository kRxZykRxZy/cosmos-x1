# Phase 6 — ASIC Synthesis and PPA

## Objective

Establish a reproducible ASIC synthesis flow that converts Cosmos X1 RTL into gate-level estimates for area, timing and power. This phase is a prerequisite for meaningful physical-design work.

## Flow

`SystemVerilog -> elaboration -> synthesis -> technology mapping -> timing analysis -> area/power reports`

The RTL remains technology-independent. A real foundry PDK is required for technology-specific standard-cell mapping and credible PPA.

## Required inputs

- RTL source list
- top module
- clock definition
- reset definition
- timing constraints
- synthesis tool version
- target standard-cell library
- operating corner
- wire-load or physical estimation model
- switching/activity assumptions for power

## Target clock

The architectural target is 2.0 GHz, corresponding to a 500 ps period. This is a **constraint/target**, not a demonstrated result.

Initial synthesis should also sweep relaxed clocks (for example 1.0, 1.5 and 2.0 GHz) to expose timing/area trade-offs.

## PPA metrics

### Performance

- clock period
- achieved critical-path delay
- setup slack
- maximum estimated frequency

### Power

Separate:

- internal power
- switching power
- leakage power
- total estimated power

Power results must state the activity model and operating corner.

### Area

Report:

- total cell area
- sequential area
- combinational area
- buffer/inverter area
- memory macro area separately where applicable

## Hierarchical strategy

Synthesize and report in stages:

1. FP4 MAC
2. 32x32 systolic array
3. Cosmos Core
4. representative multi-core cluster
5. full architecture as a scaling model only when physically feasible

Do not pretend that synthesizing one representative core proves that 262,144 cores fit in a real process.

## PPA scaling model

For a representative core area `A_core` and `C` replicated cores:

`A_raw = C * A_core`

This is only a first-order calculation. Real implementations require clocking, interconnect, SRAM, routing congestion, power delivery, I/O, redundancy and physical-design overhead.

## Power target

The current system target is approximately 1.2 MW. This remains a **projected architectural target** until physical implementation and power analysis establish a credible number.

The arithmetic target of 1 EFLOPS at 1.2 MW corresponds to 1.2 pJ/op, but this is a derived target and not a measured PPA result.

## Constraints

Keep constraints in `asic/constraints/`. Never hard-code a fabricated foundry library name or cell name into portable RTL.

## Reports

Machine-generated reports should be stored outside source RTL and summarized under `asic/reports/` when licensing permits. Do not commit proprietary foundry libraries or PDK files.

## Phase 6 exit criteria

- [ ] synthesis tool selected
- [ ] real PDK/library selected
- [ ] RTL elaborates cleanly
- [ ] synthesis completes
- [ ] timing report generated
- [ ] area report generated
- [ ] power estimate generated
- [ ] clock sweep completed
- [ ] representative-core PPA recorded
- [ ] assumptions and process corner recorded
- [ ] reproducible scripts documented

Until real synthesis reports exist, all PPA values remain **projected**.
