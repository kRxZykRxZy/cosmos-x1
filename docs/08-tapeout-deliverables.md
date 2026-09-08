# Cosmos X1 — Tapeout Deliverables

**Revision:** v0.7 architectural definition

This is the manufacturing handoff checklist. It is a target checklist, not a claim that the current repository has completed tapeout.

## RTL and logical design

- SystemVerilog RTL
- synthesizable top-level hierarchy
- clock/reset architecture
- register-transfer interfaces
- memory interfaces
- interconnect protocol
- DFT hooks

## Verification

- Python reference models
- unit tests
- RTL testbenches
- assertions
- regression logs
- coverage reports
- formal verification results where applicable
- gate-level simulation results

## Physical implementation

- selected foundry PDK
- standard-cell libraries
- SRAM macros
- IO libraries
- LEF/abstract views
- timing libraries
- extraction rules
- floorplan database
- power grid
- placement database
- clock-tree database
- routed database
- DEF

## Signoff

- STA at required process/voltage/temperature corners
- IR-drop analysis
- electromigration analysis
- DRC
- LVS
- ERC
- antenna checks
- metal density checks
- reliability checks required by the foundry

## Final layout exchange

The final manufacturing package is expected to contain:

- GDSII layout database
- OASIS layout database
- layer map
- design-rule configuration/version
- LVS netlist
- extracted netlist/parasitics as required
- timing signoff reports
- DRC/LVS reports
- checksum manifest
- tapeout README

GDSII and OASIS must be generated from the verified physical database using the selected PDK and checked for consistency. Hand-authored placeholder geometry is not considered a manufacturing deliverable.

## Handoff principle

The repository is being structured so a semiconductor engineering team can replace technology-dependent placeholders with its licensed PDK, run synthesis and physical implementation, perform signoff, and generate the final foundry-specific GDSII/OASIS package.
