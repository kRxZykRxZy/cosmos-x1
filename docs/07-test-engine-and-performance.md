# Cosmos X1 test engine and performance measurement

## One command on Windows CMD

From `C:\Users\ymonz\cosmos-x1`:

```cmd
tools\test_engine.cmd
```

The launcher pulls `origin/main`, detects the CPU core count, and runs the Python reference suite, Verilator lint suite, all discovered SystemVerilog testbenches, the full-system scale contract, and the host software measurement.

## Build behavior

The engine keeps the known-good local build pattern:

```cmd
verilator --cc --main --exe --timing -Wall -Wno-fatal -j <all-cpu-cores> ...
mingw32-make -C <test-build-dir> -f V<test>.mk -j <all-cpu-cores> CXX="<g++.exe>" LINK="<g++.exe>"
```

Each test gets its own `obj_dir\test_engine_<name>` directory, so one generated executable cannot overwrite another test's build.

## What is actually measured

`sim/testbenches/tb_core_perf.sv` runs a real 32x32 `cosmos_core` instance at a **500 ps simulated clock period**, which is the time-domain representation of a 2 GHz target. It checks the GEMM result, MAC count, completion, and cycle count.

`rtl/system/cosmos_x1_system_scale.sv` and `tb_cosmos_system_scale.sv` verify the complete architectural arithmetic:

- 32 super-clusters
- 8,192 logical cores/super-cluster
- 262,144 logical cores total
- 1,024 MAC PEs/core
- 268,435,456 MAC PEs total
- 536,870,912 operations/cycle at 2 operations/MAC
- 2 GHz target clock = 500 ps period
- 1,073,741,824,000,000,000 operations/s = 1.073741824 EFLOPS theoretical peak

This is an architectural calculation and RTL simulation contract. It is **not** a claim that a fabricated 262,144-core chip has been built, clocked at 2 GHz, or measured at 1.073 EFLOPS. Physical proof requires synthesis, place-and-route, static timing analysis, power analysis, and silicon measurement.

`tools/cosmos_x1_scale.py` additionally measures an actual host-side Python GEMM wall-clock throughput. That number is useful as a software benchmark, but it is not substituted for hardware throughput.

## Evidence

The test engine writes timestamped logs and a summary under:

```text
evidence\test_engine\
```

A failed test leaves its complete Verilator/compiler/runtime output in its corresponding log so the failing test can be debugged directly.
