# Cosmos X1 physical-design flow

This directory is the PDK-portable starting point for Phase 7.

## Required stages

1. Floorplan
2. Power planning
3. Macro placement
4. Standard-cell placement
5. Clock-tree synthesis
6. Global routing
7. Detailed routing
8. Parasitic extraction
9. Post-route STA/power
10. Physical signoff

## Technology dependency

Physical design cannot be completed credibly without a real PDK and characterized libraries. Do not commit or invent foundry files, LEF/DEF abstracts, timing libraries, extraction tech files or signoff decks.

## Suggested open-source path

An open-source experiment can use an OpenROAD-based flow after a compatible PDK is selected. The exact commands belong in a technology-specific configuration directory because tool and PDK versions change.

## Required report set

```text
floorplan/
placement/
cts/
routing/
extraction/
sta/
power/
ir_em/
signoff/
```

Each result should record the Git commit, PDK version, tool version, process corner, voltage, temperature, clock target and configuration.
