# Cosmos X1 ASIC synthesis

This directory contains the technology-independent entry point for Phase 6.

## Recommended first flow

Use an open-source synthesis stack such as Yosys for early RTL sanity checks. A credible foundry PPA result requires a real standard-cell library/PDK and timing/power characterization.

### Windows PowerShell sanity flow

From the repository root:

```powershell
yosys -p "read_verilog -sv rtl/core/cosmos_mac.sv; hierarchy -top cosmos_mac; proc; opt; check"
```

This is an RTL elaboration/synthesis sanity check, **not** a foundry PPA result.

## Real ASIC flow

Once a PDK is selected, the flow should become:

```text
RTL
 -> synthesis
 -> technology mapping
 -> STA
 -> area report
 -> power analysis
 -> gate-level netlist
 -> handoff to physical design
```

Keep proprietary PDK files out of the public repository. Store only scripts, configuration templates and non-confidential reports.
