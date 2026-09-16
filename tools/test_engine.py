#!/usr/bin/env python3
"""Cosmos X1 full verification engine with a dependency-free interactive TUI."""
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
ESC="\x1b["; RESET=ESC+"0m"; BOLD=ESC+"1m"; DIM=ESC+"2m"; CYAN=ESC+"36m"; GREEN=ESC+"32m"; RED=ESC+"31m"; YELLOW=ESC+"33m"; WHITE=ESC+"37m"; BG=ESC+"48;5;236m"

class Item:
    def __init__(self,name):
        self.name=name; self.state="queued"; self.detail="Waiting"; self.started=0.0; self.elapsed=0.0; self.log=""

class TUI:
    def __init__(self):
        self.items=[]; self.index=0; self.message="Starting"; self.abort=False; self.lock=threading.Lock(); self.spinner=0; self.started=time.perf_counter(); self.key_thread=None
    def add(self,name):
        x=Item(name); self.items.append(x); return x
    def selected(self): return self.items[self.index] if self.items else None
    def set(self,item,state,detail=""):
        with self.lock:
            item.state=state
            if detail: item.detail=detail
    def tick(self): self.draw()
    def start_keys(self):
        if os.name != "nt": return
        try: import msvcrt
        except ImportError: return
        def loop():
            while not self.abort:
                if msvcrt.kbhit():
                    key=msvcrt.getwch()
                    if key in ("q","Q"):
                        self.abort=True; self.message="Stop requested — finishing current command"
                    elif key in ("r","R"):
                        self.message="Screen refreshed"
                    elif key in ("\x00","\xe0") and msvcrt.kbhit():
                        key=msvcrt.getwch()
                        if key=="H": self.index=max(0,self.index-1)
                        elif key=="P": self.index=min(max(0,len(self.items)-1),self.index+1)
                    elif key=="\r": self.message="Selected: " + (self.selected().name if self.selected() else "none")
                time.sleep(.03)
        self.key_thread=threading.Thread(target=loop,daemon=True); self.key_thread.start()
    def _size(self):
        s=shutil.get_terminal_size((120,32)); return max(80,s.columns),max(24,s.lines)
    @staticmethod
    def clip(text,width): return str(text).replace("\x1b","")[:max(1,width-1)]
    def draw(self):
        cols,rows=self._size(); self.spinner+=1
        with self.lock: items=list(self.items); idx=self.index; msg=self.message
        passed=sum(x.state=="pass" for x in items); failed=sum(x.state=="fail" for x in items); done=sum(x.state in ("pass","fail","skip") for x in items); running=next((x for x in items if x.state=="running"),None)
        spin="|/-\\"[self.spinner%4]
        out=[ESC+"?1049h",ESC+"2J",ESC+"H",BOLD+CYAN+f" COSMOS X1  //  VERIFICATION TUI  {spin if running else '✓'} "+RESET]
        out.append(f"{DIM} {'─'*max(1,cols-2)}{RESET}"); out.append(f"  {GREEN}PASS {passed}{RESET}   {RED}FAIL {failed}{RESET}   {WHITE}{done}/{len(items)} complete{RESET}   CPU workers: {JOBS}"); out.append("")
        left=min(44,max(32,cols//3)); right=cols-left-5; top=5; bottom=max(top+8,rows-5); visible=bottom-top; start=max(0,min(idx-visible//2,max(0,len(items)-visible))); shown=items[start:start+visible]
        out.append(f"{BOLD} TESTS{RESET}".ljust(left)+f"{BOLD}│ DETAILS{RESET}")
        for n,item in enumerate(shown,start):
            icon={"queued":"○","running":"●","pass":"✓","fail":"✗","skip":"–"}.get(item.state,"?"); color={"queued":DIM,"running":YELLOW,"pass":GREEN,"fail":RED,"skip":DIM}.get(item.state,WHITE); selected=(n==idx); prefix=BG if selected else ""; suffix=RESET if selected else ""
            left_text=f" {prefix}{color}{icon}{RESET}{prefix} {self.clip(item.name,left-6)}{suffix}"
            detail=(item.state.upper()+"  "+item.detail) if selected else item.detail
            if selected and item.log: detail += "  |  "+item.log
            out.append(left_text[:left]+" │ "+self.clip(detail,right))
        out += [""]*max(0,visible-len(shown)); sel=self.selected()
        out.append(f"{DIM}{'─'*max(1,cols-2)}{RESET}")
        if sel: out.append(f" {BOLD}{sel.name}{RESET}  state={sel.state}  elapsed={sel.elapsed:.1f}s")
        out.append(f" {YELLOW}{msg}{RESET}"); out.append(""); out.append(f" {DIM}[↑/↓] select   [Enter] inspect   [r] refresh   [q] stop after current   CPU={JOBS}{RESET}")
        sys.stdout.write("\n".join(out)+ESC+f"{rows};1H"); sys.stdout.flush()
    def close(self): sys.stdout.write(ESC+"?1049l"+RESET); sys.stdout.flush()

ui=TUI()

def find_tool(name,candidates):
    p=shutil.which(name)
    if p:return p
    for c in candidates:
        if c.is_file():return str(c)
    return name

def verilator(): return find_tool("verilator",[pathlib.Path(r"C:\Users\ymonz\Downloads\verilator-windows-windows_amd64-5.052.tar\verilator-windows-windows_amd64-5.052\bin\verilator.exe"),pathlib.Path(os.environ.get("VERILATOR_HOME", ""))/"bin"/"verilator.exe"])
def gcc(): return find_tool("g++.exe",[pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\g++.exe")])
def make(): return find_tool("mingw32-make.exe",[pathlib.Path(r"C:\Users\ymonz\Downloads\winlibs-x86_64-posix-seh-gcc-16.2.0-mingw-w64ucrt-14.0.0-r1\mingw64\bin\mingw32-make.exe")])

def run_cmd(item,cmd,cwd=ROOT):
    stamp=dt.datetime.now().strftime("%Y%m%d_%H%M%S_%f"); log=EVIDENCE/f"{stamp}_{item.name}.log"; item.started=time.perf_counter(); item.log=str(log.relative_to(ROOT)); ui.set(item,"running","Executing"); ui.message="Running: "+item.name
    try:
        with log.open("w",encoding="utf-8",errors="replace") as f:
            p=subprocess.Popen(cmd,cwd=cwd,stdout=f,stderr=subprocess.STDOUT,text=True)
            while p.poll() is None:
                item.elapsed=time.perf_counter()-item.started; ui.tick(); time.sleep(.15)
            ok=p.returncode==0
    except (FileNotFoundError, TypeError) as e:
        log.write_text(f"{type(e).__name__}: {e}\nCommand: {cmd!r}\n",encoding="utf-8"); ok=False
    item.elapsed=time.perf_counter()-item.started; ui.set(item,"pass" if ok else "fail",f"rc={0 if ok else 'nonzero'} in {item.elapsed:.1f}s"); return ok

def build_and_run(top,sources,item):
    out=ROOT/"obj_dir"/("test_engine_"+top)
    if out.exists():shutil.rmtree(out)
    cmd=[verilator(),"--cc","--main","--exe","--timing","-Wall","-Wno-fatal","-j",str(JOBS),"-Irtl","-Irtl/core","-Irtl/memory","-Irtl/systolic","--top-module",top,"--Mdir",str(out)]+[str(ROOT/s) for s in sources]
    if not run_cmd(item,cmd):return False
    if not run_cmd(item,[make(),"-C",str(out),"-f",f"V{top}.mk","-j",str(JOBS),f"CXX={gcc()}",f"LINK={gcc()}"]):return False
    return run_cmd(item,[str(out/f"V{top}.exe")])

def discover_tb_names():
    names=set()
    for folder in (ROOT/"sim"/"testbenches",ROOT/"rtl"/"tb"):
        if folder.exists():
            for path in folder.glob("tb_*.sv"):
                for line in path.read_text(encoding="utf-8",errors="ignore").splitlines():
                    s=line.strip()
                    if s.startswith("module tb_"): names.add(s.split()[1].split("(")[0].rstrip(";")); break
    return names

def main():
    ui.start_keys(); ui.draw()
    try:
        git=ui.add("git_pull"); ui.index=0; ui.draw()
        if not run_cmd(git,["git","pull","--ff-only","origin","main"]): ui.message="Git pull failed — see selected log"; ui.draw(); return 2
        py=[("fp4_reference","sim/testbenches/test_fp4.py"),("systolic_reference","sim/testbenches/test_systolic.py"),("performance_model","sim/performance/cosmos_performance_model.py"),("peak_scale_model","tools/cosmos_x1_scale.py")]
        for name,script in py:
            item=ui.add(name);ui.index=len(ui.items)-1;run_cmd(item,[sys.executable,script])
        lint=[("lint_mac",["rtl/core/cosmos_mac.sv"]),("lint_systolic",["rtl/systolic/cosmos_systolic_32x32.sv"]),("lint_core_wrapper",["rtl/core/cosmos_core.sv","rtl/memory/cosmos_memory_subsystem.sv","rtl/memory/cosmos_core_sram.sv","rtl/memory/cosmos_cluster_sram.sv","rtl/systolic/cosmos_systolic_32x32.sv"]),("lint_fpga_top",["rtl/fpga/cosmos_fpga_top.sv","rtl/core/cosmos_core.sv","rtl/memory/cosmos_memory_subsystem.sv","rtl/memory/cosmos_core_sram.sv","rtl/memory/cosmos_cluster_sram.sv","rtl/systolic/cosmos_systolic_32x32.sv"]),("lint_router",["rtl/network/cosmos_router.sv"]),("lint_system_scale",["rtl/system/cosmos_x1_system_scale.sv"])]
        for name,sources in lint:
            item=ui.add(name);ui.index=len(ui.items)-1;run_cmd(item,[verilator(),"--lint-only","--language","1800-2012","-Wall","-Wno-fatal","-Irtl","-Irtl/core","-Irtl/memory","-Irtl/systolic"]+[str(ROOT/s) for s in sources])
        core=["rtl/core/cosmos_core.sv","rtl/memory/cosmos_memory_subsystem.sv","rtl/memory/cosmos_core_sram.sv","rtl/memory/cosmos_cluster_sram.sv","rtl/systolic/cosmos_systolic_32x32.sv"]
        tests=[("tb_cosmos_mac",["rtl/core/cosmos_mac.sv","sim/testbenches/tb_cosmos_mac.sv"]),("tb_cosmos_mac_exhaustive",["rtl/core/cosmos_mac.sv","sim/testbenches/tb_cosmos_mac_exhaustive.sv"]),("tb_systolic_n4",["rtl/systolic/cosmos_systolic_32x32.sv","sim/testbenches/tb_systolic_n4.sv"]),("tb_systolic_gemm32",["rtl/systolic/cosmos_systolic_32x32.sv","sim/testbenches/tb_systolic_gemm32.sv"]),("tb_memory_subsystem",["rtl/memory/cosmos_memory_subsystem.sv","rtl/memory/cosmos_core_sram.sv","rtl/memory/cosmos_cluster_sram.sv","sim/testbenches/tb_memory_subsystem.sv"]),("tb_cosmos_core",core+["rtl/tb/tb_cosmos_core.sv"]),("tb_cosmos_core_gemm32",core+["sim/testbenches/tb_cosmos_core_gemm32.sv"]),("tb_core_perf",core+["sim/testbenches/tb_core_perf.sv"]),("tb_cluster_scale",["sim/testbenches/tb_cluster_scale.sv"]),("tb_cosmos_peak_perf",["sim/testbenches/tb_cosmos_peak_perf.sv"]),("tb_cosmos_system_scale",["rtl/system/cosmos_x1_system_scale.sv","sim/testbenches/tb_cosmos_system_scale.sv"])]
        discovered=discover_tb_names(); mapped={n for n,_ in tests}; cov=ui.add("testbench_coverage_map");ui.index=len(ui.items)-1
        if discovered-mapped:cov.state="fail";cov.detail="Unmapped: "+", ".join(sorted(discovered-mapped))
        else:cov.state="pass";cov.detail=f"{len(discovered)} discovered, all mapped"
        for name,sources in tests:
            item=ui.add(name);ui.index=len(ui.items)-1;build_and_run(name,sources,item)
            if ui.abort: break
        stamp=dt.datetime.now().strftime("%Y%m%d_%H%M%S");report=EVIDENCE/f"{stamp}_summary.txt";passed=sum(i.state=="pass" for i in ui.items);failed=sum(i.state=="fail" for i in ui.items)
        with report.open("w",encoding="utf-8") as f:
            f.write("Cosmos X1 Test Engine Summary\n");f.write(f"Timestamp: {dt.datetime.now().isoformat()}\nCPU build workers: {JOBS}\nDiscovered testbenches: {', '.join(sorted(discovered))}\nPassed: {passed}\nFailed: {failed}\n\n");[f.write(f"{i.state.upper()} {i.name} {i.elapsed:.2f}s {i.detail}\n") for i in ui.items]
        ui.message=f"Complete — {passed} passed, {failed} failed — {report.relative_to(ROOT)}";ui.draw();time.sleep(1);return 0 if failed==0 else 1
    finally: ui.close()

if __name__=="__main__": raise SystemExit(main())
