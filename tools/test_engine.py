#!/usr/bin/env python3
"""Cosmos X1 full verification engine with standard terminal output."""
from __future__ import annotations
import datetime as dt
import os
import pathlib
import shutil
import subprocess
import sys
import time

ROOT = pathlib.Path(__file__).resolve().parents[1]
EVIDENCE = ROOT / "evidence" / "test_engine"
EVIDENCE.mkdir(parents=True, exist_ok=True)
JOBS = max(1, os.cpu_count() or 1)

class Item:
    def __init__(self, name):
        self.name = name; self.state = "queued"; self.detail = "Waiting"; self.started = 0.0; self.elapsed = 0.0; self.log = ""

items = []

def add(name):
    item = Item(name); items.append(item); return item

def status_line():
    passed = sum(x.state == "pass" for x in items); failed = sum(x.state == "fail" for x in items); done = sum(x.state in ("pass", "fail", "skip") for x in items)
    return f"PASS {passed} | FAIL {failed} | {done}/{len(items)} complete | CPU workers: {JOBS}"

def print_status(item=None):
    print("=" * 100); print("COSMOS X1 // VERIFICATION ENGINE"); print(status_line())
    if item is not None: print(f"[{item.state.upper():7}] {item.name:<30} {item.detail}")
    print("=" * 100, flush=True)

def find_tool(name, candidates):
    p = shutil.which(name)
    if p: return p
    for c in candidates:
        if c.is_file(): return str(c)
    return name

def verilator(): return find_tool("verilator", [pathlib.Path(r"C:\Users\ymonz\Downloads\verilator-windows-windows_amd64-5.052.tar\verilator-windows-windows_amd64-5.052\bin\verilator.exe"), pathlib.Path(os.environ.get("VERILATOR_HOME", "")) / "bin" / "verilator.exe"])
def gcc(): return find_tool("g++.exe", [pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\g++.exe")])
def make(): return find_tool("mingw32-make.exe", [pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\mingw32-make.exe")])

def run_cmd(item, cmd, cwd=ROOT, label="Executing"):
    stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S_%f"); log = EVIDENCE / f"{stamp}_{item.name}.log"
    item.started = time.perf_counter(); item.log = str(log.relative_to(ROOT)); item.state = "running"; item.detail = label; print_status(item)
    try:
        with log.open("w", encoding="utf-8", errors="replace") as f:
            command_text = subprocess.list2cmdline([str(x) for x in cmd])
            f.write("COMMAND: " + command_text + "\n\n"); f.flush()
            print("COMMAND: " + command_text, flush=True)
            p = subprocess.Popen(cmd, cwd=cwd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT, text=True, encoding="utf-8", errors="replace", bufsize=1)
            for line in iter(p.stdout.readline, ""):
                f.write(line); f.flush(); print(line.rstrip("\r\n"), flush=True)
            rc = p.wait()
        ok = rc == 0
    except (FileNotFoundError, TypeError, OSError) as e:
        log.write_text(f"{type(e).__name__}: {e}\nCommand: {cmd!r}\n", encoding="utf-8"); rc = -1; ok = False
    item.elapsed = time.perf_counter() - item.started; item.state = "pass" if ok else "fail"; item.detail = f"rc={rc} in {item.elapsed:.1f}s"
    print_status(item); print(f"Log: {item.log}", flush=True); return ok

def build_and_run(top, sources, item):
    out = ROOT / "obj_dir" / ("test_engine_" + top)
    if out.exists(): shutil.rmtree(out)
    cmd = [verilator(), "--cc", "--main", "--exe", "--timing", "-Wall", "-Wno-fatal", "-j", str(JOBS), "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic", "--top-module", top, "--Mdir", str(out)] + [str(ROOT / s) for s in sources]
    if not run_cmd(item, cmd, label="Verilator compile"): return False
    if not run_cmd(item, [make(), "-C", str(out), "-f", f"V{top}.mk", "-j", str(JOBS), f"CXX={gcc()}", f"LINK={gcc()}"], label="C++ build"): return False
    return run_cmd(item, [str(out / f"V{top}.exe")], label="Simulation")

def discover_tb_names():
    names = set()
    for folder in (ROOT / "sim" / "testbenches", ROOT / "rtl" / "tb"):
        if folder.exists():
            for path in folder.glob("tb_*.sv"):
                for line in path.read_text(encoding="utf-8", errors="ignore").splitlines():
                    s = line.strip()
                    if s.startswith("module tb_"):
                        names.add(s.split()[1].split("(")[0].rstrip(";")); break
    return names

def main():
    print("COSMOS X1 // VERIFICATION ENGINE"); print(f"Build workers: {JOBS}"); print("Mode: standard terminal output (no interactive TUI)\n")
    git = add("git_pull")
    if not run_cmd(git, ["git", "pull", "--ff-only", "origin", "main"]): return 2
    py = [("fp4_reference", "sim/testbenches/test_fp4.py"), ("systolic_reference", "sim/testbenches/test_systolic.py"), ("performance_model", "sim/performance/cosmos_performance_model.py"), ("peak_scale_model", "tools/cosmos_x1_scale.py")]
    for name, script in py:
        if not run_cmd(add(name), [sys.executable, script]): return 1
    lint = [("lint_mac", ["rtl/core/cosmos_mac.sv"]), ("lint_systolic", ["rtl/systolic/cosmos_systolic_32x32.sv"]), ("lint_core_wrapper", ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]), ("lint_fpga_top", ["rtl/fpga/cosmos_fpga_top.sv", "rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]), ("lint_router", ["rtl/network/cosmos_router.sv"]), ("lint_system_scale", ["rtl/system/cosmos_x1_system_scale.sv"])]
    for name, sources in lint:
        if not run_cmd(add(name), [verilator(), "--lint-only", "--language", "1800-2012", "-Wall", "-Wno-fatal", "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic"] + [str(ROOT / s) for s in sources]): return 1
    core = ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]
    tests = [("tb_cosmos_mac", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac.sv"]), ("tb_cosmos_mac_exhaustive", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac_exhaustive.sv"]), ("tb_systolic_n4", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_n4.sv"]), ("tb_systolic_gemm32", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_gemm32.sv"]), ("tb_memory_subsystem", ["rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "sim/testbenches/tb_memory_subsystem.sv"]), ("tb_cosmos_core", core + ["rtl/tb/tb_cosmos_core.sv"]), ("tb_cosmos_core_gemm32", core + ["sim/testbenches/tb_cosmos_core_gemm32.sv"]), ("tb_core_perf", core + ["sim/testbenches/tb_core_perf.sv"]), ("tb_cluster_scale", ["sim/testbenches/tb_cluster_scale.sv"]), ("tb_cosmos_peak_perf", ["sim/testbenches/tb_cosmos_peak_perf.sv"]), ("tb_cosmos_system_scale", ["rtl/system/cosmos_x1_system_scale.sv", "sim/testbenches/tb_cosmos_system_scale.sv"])]
    discovered = discover_tb_names(); mapped = {n for n, _ in tests}; cov = add("testbench_coverage_map")
    if discovered - mapped: cov.state = "fail"; cov.detail = "Unmapped: " + ", ".join(sorted(discovered - mapped)); print_status(cov); return 1
    cov.state = "pass"; cov.detail = f"{len(discovered)} discovered, all mapped"; print_status(cov)
    for name, sources in tests:
        item = add(name)
        if not build_and_run(name, sources, item):
            print(f"FAILED: {name} -- stopping test run; failed tests are NOT rerun", flush=True); return 1
    stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S"); report = EVIDENCE / f"{stamp}_summary.txt"; passed = sum(i.state == "pass" for i in items); failed = sum(i.state == "fail" for i in items)
    with report.open("w", encoding="utf-8") as f:
        f.write("Cosmos X1 Test Engine Summary\n"); f.write(f"Timestamp: {dt.datetime.now().isoformat()}\nCPU build workers: {JOBS}\nDiscovered testbenches: {', '.join(sorted(discovered))}\nPassed: {passed}\nFailed: {failed}\n\n")
        for i in items: f.write(f"{i.state.upper()} {i.name} {i.elapsed:.2f}s {i.detail} log={i.log}\n")
    print("\n" + "=" * 100); print("FINAL RESULT"); print(status_line()); print(f"Evidence summary: {report.relative_to(ROOT)}"); print("=" * 100); return 0 if failed == 0 else 1

if __name__ == "__main__": raise SystemExit(main())
