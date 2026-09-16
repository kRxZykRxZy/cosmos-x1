#!/usr/bin/env python3
"""Cosmos X1 one-command verification engine for Windows.

Runs Python reference tests, Verilator lint, every maintained RTL testbench,
and the 262,144-core/2 GHz/EFLOPS scale contract. Builds use all detected CPU
workers while retaining the user's Verilator + mingw32-make build pattern.
"""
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
GREEN, RED, YELLOW, CYAN, RESET = "\033[92m", "\033[91m", "\033[93m", "\033[96m", "\033[0m"


def run_cmd(name: str, cmd: list[str], cwd: pathlib.Path = ROOT) -> bool:
    stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S_%f")
    log = EVIDENCE / f"{stamp}_{name}.log"
    print(f"{CYAN}[BUILD/RUN]{RESET} {name}")
    print("  " + " ".join(f'\"{x}\"' if " " in x else x for x in cmd))
    t0 = time.perf_counter()
    p = None
    try:
        with log.open("w", encoding="utf-8", errors="replace") as f:
            p = subprocess.run(cmd, cwd=cwd, stdout=f, stderr=subprocess.STDOUT, text=True)
        ok = p.returncode == 0
    except FileNotFoundError as e:
        log.write_text(str(e), encoding="utf-8")
        ok = False
    elapsed = time.perf_counter() - t0
    if ok:
        print(f"  {GREEN}PASS{RESET}  {elapsed:.2f}s  -> {log.relative_to(ROOT)}")
    else:
        rc = p.returncode if p is not None else "ENOENT"
        print(f"  {RED}FAIL{RESET}  rc={rc}  {elapsed:.2f}s  -> {log.relative_to(ROOT)}")
    return ok


def find_tool(name: str, candidates: list[pathlib.Path]) -> str:
    p = shutil.which(name)
    if p:
        return p
    for c in candidates:
        if c.is_file():
            return str(c)
    return name


def verilator() -> str:
    return find_tool("verilator", [
        pathlib.Path(r"C:\Users\ymonz\Downloads\verilator-windows-windows_amd64-5.052.tar\verilator-windows-windows_amd64-5.052\bin\verilator.exe"),
        pathlib.Path(os.environ.get("VERILATOR_HOME", "")) / "bin" / "verilator.exe",
    ])


def gcc() -> str:
    return find_tool("g++.exe", [
        pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\g++.exe")
    ])


def make() -> str:
    return find_tool("mingw32-make.exe", [
        pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\mingw32-make.exe")
    ])


def build_and_run(top: str, sources: list[str]) -> bool:
    out = ROOT / "obj_dir" / ("test_engine_" + top)
    if out.exists():
        shutil.rmtree(out)
    v = verilator()
    # Same command family as the known-good local command, but -j uses every CPU.
    cmd = [v, "--cc", "--main", "--exe", "--timing", "-Wall", "-Wno-fatal", "-j", str(JOBS),
           "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic", "--top-module", top,
           "--Mdir", str(out)] + [str(ROOT / s) for s in sources]
    if not run_cmd(top + "_verilator", cmd):
        return False
    mk = make()
    if not run_cmd(top + "_make", [mk, "-C", str(out), "-f", f"V{top}.mk", "-j", str(JOBS),
                                    f"CXX={gcc()}", f"LINK={gcc()}"]):
        return False
    return run_cmd(top + "_run", [str(out / f"V{top}.exe")])


def discover_tb_names() -> set[str]:
    names: set[str] = set()
    for folder in (ROOT / "sim" / "testbenches", ROOT / "rtl" / "tb"):
        if folder.exists():
            for path in folder.glob("tb_*.sv"):
                for line in path.read_text(encoding="utf-8", errors="ignore").splitlines():
                    s = line.strip()
                    if s.startswith("module tb_"):
                        names.add(s.split()[1].split("(")[0].rstrip(";") )
                        break
    return names


def main() -> int:
    print(f"{CYAN}=== COSMOS X1 TEST ENGINE ==={RESET}")
    print(f"CPU build workers: {JOBS}")
    print(f"Repo: {ROOT}")
    print()

    if not run_cmd("git_pull", ["git", "pull", "--ff-only", "origin", "main"]):
        print(f"{RED}Stopped: git pull failed.{RESET}")
        return 2

    results: list[tuple[str, bool]] = []
    py_tests = [
        ("fp4_reference", "sim/testbenches/test_fp4.py"),
        ("systolic_reference", "sim/testbenches/test_systolic.py"),
        ("performance_model", "sim/performance/cosmos_performance_model.py"),
        ("peak_scale_model", "tools/cosmos_x1_scale.py"),
    ]
    for name, script in py_tests:
        results.append((name, run_cmd(name, [sys.executable, script])))

    v = verilator()
    lint_sets = [
        ("lint_mac", ["rtl/core/cosmos_mac.sv"]),
        ("lint_systolic", ["rtl/systolic/cosmos_systolic_32x32.sv"]),
        ("lint_core_wrapper", ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv",
                                "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv",
                                "rtl/systolic/cosmos_systolic_32x32.sv"]),
        ("lint_fpga_top", ["rtl/fpga/cosmos_fpga_top.sv", "rtl/core/cosmos_core.sv",
                            "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv",
                            "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]),
        ("lint_router", ["rtl/network/cosmos_router.sv"]),
        ("lint_system_scale", ["rtl/system/cosmos_x1_system_scale.sv"]),
    ]
    for name, sources in lint_sets:
        results.append((name, run_cmd(name, [v, "--lint-only", "--language", "1800-2012", "-Wall", "-Wno-fatal",
                                             "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic"] + [str(ROOT / s) for s in sources])))

    core = ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv",
            "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv",
            "rtl/systolic/cosmos_systolic_32x32.sv"]
    tests = [
        ("tb_cosmos_mac", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac.sv"]),
        ("tb_cosmos_mac_exhaustive", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac_exhaustive.sv"]),
        ("tb_systolic_n4", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_n4.sv"]),
        ("tb_systolic_gemm32", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_gemm32.sv"]),
        ("tb_memory_subsystem", ["rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv",
                                 "rtl/memory/cosmos_cluster_sram.sv", "sim/testbenches/tb_memory_subsystem.sv"]),
        ("tb_cosmos_core", core + ["rtl/tb/tb_cosmos_core.sv"]),
        ("tb_cosmos_core_gemm32", core + ["sim/testbenches/tb_cosmos_core_gemm32.sv"]),
        ("tb_core_perf", core + ["sim/testbenches/tb_core_perf.sv"]),
        ("tb_cluster_scale", ["sim/testbenches/tb_cluster_scale.sv"]),
        ("tb_cosmos_peak_perf", ["sim/testbenches/tb_cosmos_peak_perf.sv"]),
        ("tb_cosmos_system_scale", ["rtl/system/cosmos_x1_system_scale.sv", "sim/testbenches/tb_cosmos_system_scale.sv"]),
    ]
    mapped = {top for top, _ in tests}
    discovered = discover_tb_names()
    missing = sorted(discovered - mapped)
    if missing:
        print(f"{RED}Unmapped testbenches detected: {', '.join(missing)}{RESET}")
        results.append(("testbench_coverage_map", False))
    else:
        results.append(("testbench_coverage_map", True))
        print(f"{GREEN}Testbench coverage map: {len(discovered)} discovered, all mapped.{RESET}")

    for top, sources in tests:
        results.append((top, build_and_run(top, sources)))

    stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S")
    report = EVIDENCE / f"{stamp}_summary.txt"
    passed = sum(ok for _, ok in results)
    with report.open("w", encoding="utf-8") as f:
        f.write("Cosmos X1 Test Engine Summary\n")
        f.write(f"Timestamp: {dt.datetime.now().isoformat()}\n")
        f.write(f"CPU build workers: {JOBS}\n")
        f.write(f"Discovered testbenches: {', '.join(sorted(discovered))}\n")
        f.write(f"Passed: {passed}/{len(results)}\n\n")
        for name, ok in results:
            f.write(f"{'PASS' if ok else 'FAIL'} {name}\n")

    print()
    print(f"{CYAN}=== SUMMARY ==={RESET}")
    for name, ok in results:
        print(f"  {'PASS' if ok else 'FAIL':4} {name}")
    print(f"  {passed}/{len(results)} passed")
    print(f"  Report: {report.relative_to(ROOT)}")
    return 0 if passed == len(results) else 1


if __name__ == "__main__":
    raise SystemExit(main())
