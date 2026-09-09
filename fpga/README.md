# Cosmos X1 FPGA Prototype

This directory contains the vendor-neutral starting point for Phase 4.

## Source

Use `rtl/fpga/cosmos_fpga_top.sv` as the prototype top-level and connect it to the selected FPGA board's clock, reset and status pins.

## Recommended first build

Use a small parameter value such as `N=4` for bring-up. The production core uses `N=32`; the full system contains many cores and is far beyond the capacity of typical development boards.

## Build flow

1. Select an actual FPGA board/device.
2. Create the vendor project.
3. Add the RTL sources under `rtl/core`, `rtl/systolic`, and `rtl/fpga`.
4. Set `cosmos_fpga_top` as the top module.
5. Add the board clock/reset constraints.
6. Synthesize.
7. Place and route.
8. Review timing and utilization.
9. Generate a bitstream.
10. Program the board and record counters/performance.

No board-specific timing or pin constraints are fabricated in this repository before a real device is selected.
