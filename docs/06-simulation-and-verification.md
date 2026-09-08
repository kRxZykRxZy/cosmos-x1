# Cosmos X1 — Simulation and Verification Guide

**Revision:** v0.7

## 1. Purpose

This document defines the local simulation flow for the Cosmos X1 RTL and Python reference models.

## 2. Requirements

Recommended environment:

- Linux, WSL2, or a Linux container
- Python 3.10+
- pytest
- Verilator
- Git

## 3. Obtain the source

```bash
git clone https://github.com/kRxZykRxZy/cosmos-x1.git
cd cosmos-x1
```

## 4. Run the Python reference tests

```bash
python3 -m pip install -r requirements.txt
pytest -q
```

If no requirements file exists yet, install pytest directly:

```bash
python3 -m pip install pytest
pytest -q
```

The Python tests validate the FP4 codebook, fixed-point products, MAC arithmetic, and matrix-multiplication reference behaviour.

## 5. Run Verilator lint

Install Verilator using the package manager for the selected Linux distribution. Then run:

```bash
verilator --lint-only -Wall \
  rtl/core/cosmos_mac.sv \
  rtl/systolic/cosmos_systolic_32x32.sv \
  rtl/core/cosmos_core.sv
```

The exact command may need include paths or file ordering adjustments as the RTL library grows.

## 6. Compile a SystemVerilog testbench

A typical Verilator build is:

```bash
verilator --binary --timing -Wall \
  --top-module tb_cosmos_core \
  rtl/core/cosmos_mac.sv \
  rtl/systolic/cosmos_systolic_32x32.sv \
  rtl/core/cosmos_core.sv \
  rtl/tb/tb_cosmos_core.sv
```

The generated executable is normally placed under `obj_dir/`.

Run it with:

```bash
./obj_dir/Vtb_cosmos_core
```

## 7. Waveform debugging

For waveform-enabled simulations, compile with tracing enabled and inspect the resulting VCD/FST using GTKWave.

Example pattern:

```bash
verilator --binary --timing --trace-vcd \
  --top-module tb_cosmos_core \
  rtl/core/cosmos_mac.sv \
  rtl/systolic/cosmos_systolic_32x32.sv \
  rtl/core/cosmos_core.sv \
  rtl/tb/tb_cosmos_core.sv
```

Then:

```bash
./obj_dir/Vtb_cosmos_core
# gtkWave <waveform-file>
```

The exact waveform filename is controlled by the testbench.

## 8. Verification layers

Cosmos X1 uses several independent evidence layers:

1. Python arithmetic reference model.
2. Unit tests for FP4 encoding and multiplication.
3. Small-array RTL simulation.
4. Core-level SystemVerilog simulation.
5. Assertions and protocol checks.
6. Multi-core/cluster simulation.
7. Gate-level simulation after synthesis.
8. Static timing analysis.
9. Physical verification: DRC/LVS/ERC/antenna/density.
10. Silicon bring-up and post-silicon characterization.

Passing an earlier layer does not prove later layers.

## 9. Manufacturing evidence boundary

Simulation does **not** prove that Cosmos X1 can run at 2 GHz, achieve 1 EFLOPS, meet the 1.2 MW system target, or be manufactured.

Those claims require progressively stronger evidence from synthesis, physical implementation, signoff, and eventually silicon.

GDSII and OASIS are generated only after a real PDK-based physical-design flow has produced and verified the layout database.
