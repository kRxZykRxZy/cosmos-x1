# Zero-Cost Open-Source ASIC Validation Path

This directory defines a practical no-budget path for validating Cosmos X1 RTL with open-source ASIC tooling.

## Important status

The current Cosmos X1 target is a conceptual high-performance accelerator. The repository does **not** contain a foundry PDK, a completed physical implementation, GDSII/OASIS, tapeout, or silicon.

The open-source flow is intended to produce engineering evidence using a freely available open PDK such as SKY130. SKY130 is a **validation proxy**, not a claim that Cosmos X1's 2 nm target has been physically implemented.

## Recommended toolchain

- OpenROAD / OpenROAD-flow-scripts
- Yosys
- KLayout
- Magic
- Netgen
- OpenLane where convenient
- SKY130 open PDK

## Evidence ladder

1. RTL lint
2. RTL simulation
3. Logic synthesis
4. Gate-level simulation
5. Floorplanning
6. Placement
7. Clock-tree synthesis
8. Routing
9. Static timing analysis
10. DRC
11. LVS
12. Area/power reports
13. GDSII generation

Each completed stage should be stored under `evidence/asic/` with the tool version, configuration, command, and result.

## What this can prove

An open PDK flow can provide reproducible **proxy implementation evidence** for the selected configuration. It cannot prove 2 nm performance, 2 GHz operation at the final scale, HBM behavior, 1.2 MW system power, or 1 EFLOPS silicon performance.

## Suggested first run

Use a small parameterized Cosmos core or N=4/N=8 configuration first. The full 262,144-core architecture is not expected to fit practical open-source single-run flows without hierarchical partitioning.

The goal is to replace empty ASIC/tapeout placeholders with real tool reports as soon as each stage is executable.
