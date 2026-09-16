#!/usr/bin/env python3
"""Cosmos X1 full verification engine with a real terminal UI.

Windows-first, dependency-free TUI inspired by modern agent CLIs: alternate
screen, split panes, live progress, selected-test details, elapsed time,
keyboard controls, and persistent evidence logs.  The actual verification
commands remain the same Verilator + mingw32-make flow used by the project.
"""
from __future__ import annotations

import datetime as dt
import os
import pathlib
import shutil
import subprocess
import sys
import threading
import time

ROOT = pathlib.Path(__file__).resolve().parents[1]
EVIDENCE = ROOT / "evidence" / "test_engine"
EVIDENCE.mkdir(parents=True, exist_ok=True)
JOBS = max(1, os.cpu_count() or 1)

ESC = "\x1b["
RESET = ESC + "0m"
BOLD = ESC + "1m"
DIM = ESC + "2m"
CYAN = ESC + "36m"
GREEN = ESC + "32m"
RED = ESC + "31m"
YELLOW = ESC + "33m"
WHITE = ESC + "37m"
BG = ESC + "48;5;236m"


class Item:
    def __init__(self, name: str):
        self.name = name
        self.state = "queued"
        self.detail = "Waiting"
        self.started = 0.0
        self.elapsed = 0.0
        self.log = ""


class TUI:
    def __init__(self):
        self.items: list[Item] = []
        self.index = 0
        self.message = "Starting"
        self.running = True
        self.abort = False
        self.lock = threading.Lock()
        self.started = time.perf_counter()
        self.spinner = 0

    def add(self, name: str) -> Item:
        item = Item(name)
        self.items.append(item)
        return item

    def selected(self) -> Item | None:
        return self.items[self.index] if self.items else None

    def set(self, item: Item, state: str, detail: str = ""):
        with self.lock:
            item.state = state
            if detail:
                item.detail = detail

    def tick(self):
        self.spinner += 1
        self.draw()

    def _size(self):
        try:
            s = shutil.get_terminal_size((120, 32))
            return max(80, s.columns), max(24, s.lines)
        except Exception:
            return 120, 32

    @staticmethod
    def _clip(text: str, width: int) -> str:
        text = str(text).replace("\x1b", "")
        return text[:max(0, width - 1)]

    def draw(self):
        cols, rows = self._size()
        with self.lock:
            items = list(self.items)
            idx = self.index
            msg = self.message
        spin = "|/-\\"[self.spinner % 4]
        done = sum(i.state in ("pass", "fail", "skip") for i in items)
        passed = sum(i.state == "pass" for i in items)
        failed = sum(i.state == "fail" for i in items)
        running = next((i for i in items if i.state == "running"), None)
        title = f" COSMOS X1  //  VERIFICATION TUI  {spin if running else '✓'} "

        out = [ESC + "?1049h", ESC + "2J", ESC + "H", BOLD + CYAN + title + RESET]
        out.append(f"{DIM} {'─' * max(1, cols - 2)}{RESET}")
        header = f"  {GREEN}PASS {passed}{RESET}   {RED}FAIL {failed}{RESET}   {WHITE}{done}/{len(items)} complete{RESET}   CPU workers: {JOBS}"
        out.append(header[:cols])
        out.append("")

        left_w = min(42, max(32, cols // 3))
        right_w = cols - left_w - 5
        top = 5
        bottom = max(top + 8, rows - 5)
        visible = bottom - top
        start = max(0, min(idx - visible // 2, max(0, len(items) - visible)))
        shown = items[start:start + visible]
        out.append(f"{BOLD} TESTS{RESET}".ljust(left_w + 4) + f"{BOLD} DETAILS{RESET}")
        for n, item in enumerate(shown, start):
            icon = {"queued": "○", "running": "●", "pass": "✓", "fail": "✗", "skip": "–"}.get(item.state, "?")
            color = {"queued": DIM, "running": YELLOW, "pass": GREEN, "fail": RED, "skip": DIM}.get(item.state, WHITE)
            marker = BG + WHITE if n == idx else ""
            endmark = RESET if n == idx else ""
            left = f" {marker}{color}{icon}{RESET}{marker} {self._clip(item.name, left_w-5)}{endmark}"
            left = left.ljust(left_w + (len(marker) * 0))
            detail = item.detail
            if n == idx:
                detail = f"{item.state.upper()}  {detail}"
                if item.log:
                    detail += f"  |  {item.log}"
            out.append(left[:left_w] + " │ " + self._clip(detail, right_w))
        for _ in range(max(0, visible - len(shown))):
            out.append("")

        sel = self.selected()
        if sel:
            out.append(f"{DIM}{'─' * max(1, cols - 2)}{RESET}")
            out.append(f" {BOLD}{sel.name}{RESET}  state={sel.state}  elapsed={sel.elapsed:.1f}s")
        else:
            out.append("")
        out.append(f" {YELLOW}{msg}{RESET}")
        out.append("")
        out.append(f" {DIM}[↑/↓] select   [r] rerender   [q] stop after current   [Enter] inspect   workers={JOBS}{RESET}")
        sys.stdout.write("\n".join(out) + ESC + f"{rows};1H")
        sys.stdout.flush()

    def close(self):
        sys.stdout.write(ESC + "?1049l" + RESET)
        sys.stdout.flush()


ui = TUI()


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


def run_cmd(item: Item, cmd: list[str], cwd: pathlib.Path = ROOT) -> bool:
    stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S_%f")
    log = EVIDENCE / f"{stamp}_{item.name}.log"
    item.started = time.perf_counter()
    item.log = str(log.relative_to(ROOT))
    ui.set(item, "running", "Executing")
    ui.message = "Running: " + item.name
    try:
        with log.open("w", encoding="utf-8", errors="replace") as f:
            p = subprocess.Popen(cmd, cwd=cwd, stdout=f, stderr=subprocess.STDOUT, text=True)
            while p.poll() is None:
                item.elapsed = time.perf_counter() - item.started
                if ui.abort:
                    ui.message = "Stop requested; waiting for current process to finish..."
                time.sleep(0.15)
                ui.tick()
            ok = p.returncode == 0
    except FileNotFoundError as e:
        log.write_text(str(e), encoding="utf-8")
        ok = False
    item.elapsed = time.perf_counter() - item.started
    ui.set(item, "pass" if ok else "fail", f"rc={0 if ok else 'nonzero'} in {item.elapsed:.1f}s")
    return ok


def build_and_run(top: str, sources: list[str], item: Item) -> bool:
    out = ROOT / "obj_dir" / ("test_engine_" + top)
    if out.exists():
        shutil.rmtree(out)
    cmd = [verilator(), "--cc", "--main", "--exe", "--timing", "-Wall", "-Wno-fatal", "-j", str(JOBS),
           "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic", "--top-module", top,
           "--Mdir", str(out)] + [str(ROOT / s) for s in sources]
    if not run_cmd(item, cmd):
        return False
    mk = make()
    item.detail = "Compiling with mingw32-make"
    if not run_cmd(item, [mk, "-C", str(out), "-f", f"V{top}.mk", "-j", str(JOBS), f"CXX={gcc()}", f"LINK={gcc()}"]):
        return False
    return run_cmd(item, [str(out / f"V{top}.exe")])


def discover_tb_names() -> set[str]:
    names: set[str] = set()
    for folder in (ROOT / "sim" / "testbenches", ROOT / "rtl" / "tb"):
        if folder.exists():
            for path in folder.glob("tb_*.sv"):
                for line in path.read_text(encoding="utf-8", errors="ignore").splitlines():
                    s = line.strip()
                    if s.startswith("module tb_"):
                        names.add(s.split()[1].split("(")[0].rstrip(";"))
                        break
    return names


def main() -> int:
    ui.draw()
    try:
        git = ui.add("git_pull")
        ui.draw()
        if not run_cmd(git, ["git", "pull", "--ff-only", "origin", "main"]):
            ui.message = "Git pull failed — see selected log"
            ui.draw(); time.sleep(1)
            return 2

        jobs: list[tuple[str, list[str] | None, str]] = []
        for name, script in [
            ("fp4_reference", "sim/testbenches/test_fp4.py"),
            ("systolic_reference", "sim/testbenches/test_systolic.py"),
            ("performance_model", "sim/performance/cosmos_performance_model.py"),
            ("peak_scale_model", "tools/cosmos_x1_scale.py"),
        ]:
            jobs.append((name, None, script))

        lint_sets = [
            ("lint_mac", ["rtl/core/cosmos_mac.sv"]),
            ("lint_systolic", ["rtl/systolic/cosmos_systolic_32x32.sv"]),
            ("lint_core_wrapper", ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]),
            ("lint_fpga_top", ["rtl/fpga/cosmos_fpga_top.sv", "rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]),
            ("lint_router", ["rtl/network/cosmos_router.sv"]),
            ("lint_system_scale", ["rtl/system/cosmos_x1_system_scale.sv"]),
        ]
        for name, sources in lint_sets:
            jobs.append((name, sources, "lint"))

        core = ["rtl/core/cosmos_core.sv", "rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "rtl/systolic/cosmos_systolic_32x32.sv"]
        tests = [
            ("tb_cosmos_mac", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac.sv"]),
            ("tb_cosmos_mac_exhaustive", ["rtl/core/cosmos_mac.sv", "sim/testbenches/tb_cosmos_mac_exhaustive.sv"]),
            ("tb_systolic_n4", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_n4.sv"]),
            ("tb_systolic_gemm32", ["rtl/systolic/cosmos_systolic_32x32.sv", "sim/testbenches/tb_systolic_gemm32.sv"]),
            ("tb_memory_subsystem", ["rtl/memory/cosmos_memory_subsystem.sv", "rtl/memory/cosmos_core_sram.sv", "rtl/memory/cosmos_cluster_sram.sv", "sim/testbenches/tb_memory_subsystem.sv"]),
            ("tb_cosmos_core", core + ["rtl/tb/tb_cosmos_core.sv"]),
            ("tb_cosmos_core_gemm32", core + ["sim/testbenches/tb_cosmos_core_gemm32.sv"]),
            ("tb_core_perf", core + ["sim/testbenches/tb_core_perf.sv"]),
            ("tb_cluster_scale", ["sim/testbenches/tb_cluster_scale.sv"]),
            ("tb_cosmos_peak_perf", ["sim/testbenches/tb_cosmos_peak_perf.sv"]),
            ("tb_cosmos_system_scale", ["rtl/system/cosmos_x1_system_scale.sv", "sim/testbenches/tb_cosmos_system_scale.sv"]),
        ]
        mapped = {x[0] for x in tests}
        discovered = discover_tb_names()
        coverage = ui.add("testbench_coverage_map")
        if discovered - mapped:
            coverage.state = "fail"; coverage.detail = "Unmapped: " + ", ".join(sorted(discovered - mapped))
        else:
            coverage.state = "pass"; coverage.detail = f"{len(discovered)} discovered, all mapped"

        for name, sources, extra in jobs:
            item = ui.add(name)
            ui.index = len(ui.items) - 1
            if sources is None:
                ok = run_cmd(item, [sys.executable, extra])
            elif extra == "lint":
                ok = run_cmd(item, [verilator(), "--lint-only", "--language", "1800-2012", "-Wall", "-Wno-fatal", "-Irtl", "-Irtl/core", "-Irtl/memory", "-Irtl/systolic"] + [str(ROOT / s) for s in sources])
            else:
                ok = build_and_run(name, sources, item)
            if not ok and ui.abort:
                break

        for name, sources in tests:
            if any(i.name == name for i in ui.items):
                continue
            item = ui.add(name); ui.index = len(ui.items) - 1
            build_and_run(name, sources, item)

        stamp = dt.datetime.now().strftime("%Y%m%d_%H%M%S")
        report = EVIDENCE / f"{stamp}_summary.txt"
        passed = sum(i.state == "pass" for i in ui.items)
        failed = sum(i.state == "fail" for i in ui.items)
        with report.open("w", encoding="utf-8") as f:
            f.write("Cosmos X1 Test Engine Summary\n")
            f.write(f"Timestamp: {dt.datetime.now().isoformat()}\nCPU build workers: {JOBS}\n")
            f.write(f"Discovered testbenches: {', '.join(sorted(discovered))}\n")
            f.write(f"Passed: {passed}\nFailed: {failed}\n\n")
            for i in ui.items:
                f.write(f"{i.state.upper()} {i.name} {i.elapsed:.2f}s {i.detail}\n")
        ui.message = f"Complete — {passed} passed, {failed} failed — {report.relative_to(ROOT)}"
        ui.draw(); time.sleep(1)
        return 0 if failed == 0 else 1
    finally:
        ui.close()


if __name__ == "__main__":
    raise SystemExit(main())
