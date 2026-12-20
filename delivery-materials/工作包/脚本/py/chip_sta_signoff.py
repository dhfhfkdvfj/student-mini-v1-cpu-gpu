#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""Whole-chip signoff: replay top-level STA of both shipped chips with the macro abstract
Liberty that the package actually ships (25 ROM banks + 4 GPU quadrants).

The CPU also references an OpenRAM SRAM Liberty (vortex_sp_32x1024_w4_TT_1p8V_25C.lib) which is
absent from the package and this machine; only a single-bit stub exists, so SRAM internal arcs are
not modelled and the CPU numbers stay optimistic.

Outputs: run/logs/sta_signoff/{cpu,gpu}.{tcl,log,rpt} and run/dist/sta_signoff.json
"""
from __future__ import annotations

import datetime
import gzip
import json
import os
import re
import shutil
import subprocess
import sys

PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
SRC = "/home/h18/course/student-mini-v1-cpu-gpu/sources"
RUN = "/mnt/c/1/course-plan/run"
LIBDIR = "/home/h18/sta-macros"
SKY = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
STA = "/opt/or/bin/sta"
OUTDIR = os.path.join(RUN, "logs", "sta_signoff")

TEMPLATE = """read_liberty {sky}
{libs}
read_verilog {netlist}
link_design {top}
read_sdc {sdc}
read_spef {spef}
set_propagated_clock [all_clocks]
report_checks -path_delay max -group_count 3 -digits 4 > {rep_max}
report_checks -path_delay min -group_count 3 -digits 4 > {rep_min}
report_worst_slack -max -digits 4
report_worst_slack -min -digits 4
report_tns -digits 4
report_clock_min_period
report_clock_skew
puts "REG [llength [all_registers -data_pins]]"
puts "INST [llength [get_cells *]]"
puts "CLOCKS [llength [all_clocks]]"
"""


def gunzip_libs():
    os.makedirs(LIBDIR, exist_ok=True)
    out = {"rom": [], "quad": []}
    for i in range(25):
        src = os.path.join(PHYS, "cpu", "rom-bank-%02d" % i, "abstract",
                           "student_mini_cpu_rom_bank_%02d_typ.lib.gz" % i)
        dst = os.path.join(LIBDIR, "student_mini_cpu_rom_bank_%02d_typ.lib" % i)
        if os.path.exists(src):
            if not os.path.exists(dst):
                with gzip.open(src, "rt", errors="replace") as fh, open(dst, "w", encoding="utf-8") as gh:
                    shutil.copyfileobj(fh, gh)
            out["rom"].append(dst)
    for i in range(4):
        src = os.path.join(PHYS, "gpu", "vortex_physical_top_q%d" % i, "abstract",
                           "vortex_physical_top_q%d_typ.lib.gz" % i)
        dst = os.path.join(LIBDIR, "vortex_physical_top_q%d_typ.lib" % i)
        if os.path.exists(src):
            if not os.path.exists(dst):
                with gzip.open(src, "rt", errors="replace") as fh, open(dst, "w", encoding="utf-8") as gh:
                    shutil.copyfileobj(fh, gh)
            out["quad"].append(dst)
    return out


def run_chip(chip, top, netlist, spef, sdc, libs, tag):
    os.makedirs(OUTDIR, exist_ok=True)
    tcl = os.path.join(OUTDIR, chip + ".tcl")
    log = os.path.join(OUTDIR, chip + ".log")
    rep_max = os.path.join(OUTDIR, chip + "_max.rpt")
    rep_min = os.path.join(OUTDIR, chip + "_min.rpt")
    body = TEMPLATE.format(
        sky=SKY,
        libs="\n".join("read_liberty " + p for p in libs),
        netlist=netlist, top=top, sdc=sdc, spef=spef,
        rep_max=rep_max, rep_min=rep_min,
    )
    with open(tcl, "w", encoding="utf-8") as fh:
        fh.write(body + "\nexit\n")
    t0 = subprocess.run(["/usr/bin/time", "-f", "ELAPSED %e RSS_KB %M", STA, "-no_init", "-exit", tcl],
                        capture_output=True, text=True, timeout=7200)
    out = (t0.stdout or "") + (t0.stderr or "")
    with open(log, "w", encoding="utf-8") as fh:
        fh.write(out)
    _ws = re.findall(r"worst slack\s+(-?[\d.]+)", out)
    _tn = re.findall(r"tns\s+(-?[\d.]+)", out)
    m_ws = _ws[0] if len(_ws) >= 1 else None
    m_wh = _ws[1] if len(_ws) >= 2 else None
    m_ts = _tn[0] if _tn else None
    m_pm = re.search(r"period_min = ([\d.]+)\s+fmax = ([\d.]+)", out)
    m_reg = re.search(r"^REG (\d+)$", out, re.M)
    m_inst = re.search(r"^INST (\d+)$", out, re.M)
    m_el = re.search(r"ELAPSED ([\d.]+) RSS_KB (\d+)", out)
    return {
        "chip": chip, "top": top, "rc": t0.returncode,
        "wns_setup_ns": float(m_ws) if m_ws is not None else None,
        "wns_hold_ns": float(m_wh) if m_wh is not None else None,
        "tns_ns": float(m_ts) if m_ts is not None else None,
        "period_min_ns": float(m_pm.group(1)) if m_pm else None,
        "fmax_mhz": float(m_pm.group(2)) if m_pm else None,
        "registers": int(m_reg.group(1)) if m_reg else None,
        "instances": int(m_inst.group(1)) if m_inst else None,
        "elapsed_s": float(m_el.group(1)) if m_el else None,
        "rss_gb": round(int(m_el.group(2)) / 1024.0 / 1024.0, 2) if m_el else None,
        "log": log, "libs_used": len(libs), "tag": tag,
    }


def main():
    libs = gunzip_libs()
    print("rom libs:", len(libs["rom"]), "quad libs:", len(libs["quad"]))
    sram_stub = os.path.join(SRC, "grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib")

    cpu = run_chip("cpu", "cpu_student_mini_physical_top_asic",
                   os.path.join(PHYS, "cpu/top/6_final.v.gz"),
                   os.path.join(PHYS, "cpu/top/6_final.spef.gz"),
                   os.path.join(PHYS, "cpu/top/6_final.sdc"),
                   libs["rom"] + ([sram_stub] if os.path.exists(sram_stub) else []),
                   "rom abstracts x25 + SRAM single-bit stub")
    gpu = run_chip("gpu", "vortex_physical_top",
                   os.path.join(PHYS, "gpu/top/6_final.v.gz"),
                   os.path.join(PHYS, "gpu/top/6_final.spef.gz"),
                   os.path.join(PHYS, "gpu/top/6_final.sdc"),
                   libs["quad"], "quadrant abstracts x4")

    claims = {"cpu": {"wns_setup_ns": 0.0648086, "wns_hold_ns": 0.325232},
              "gpu": {"wns_setup_ns": -0.0414961, "wns_hold_ns": 0.48474}}
    for rec in (cpu, gpu):
        c = claims[rec["chip"]]
        rec["claim_wns_setup_ns"] = c["wns_setup_ns"]
        rec["claim_wns_hold_ns"] = c["wns_hold_ns"]
        rec["delta_setup_ns"] = (round(rec["wns_setup_ns"] - c["wns_setup_ns"], 6)
                                 if rec["wns_setup_ns"] is not None else None)
        rec["delta_hold_ns"] = (round(rec["wns_hold_ns"] - c["wns_hold_ns"], 6)
                                if rec["wns_hold_ns"] is not None else None)
        rec["verdict"] = ("REPRODUCED" if rec["delta_setup_ns"] is not None
                          and abs(rec["delta_setup_ns"]) <= 0.002 else "DIFFERS")

    doc = {"generated_at": datetime.datetime.now().astimezone().isoformat(timespec="seconds"),
           "tool": STA, "sky130_lib": SKY,
           "macro_libs": {"rom": len(libs["rom"]), "quad": len(libs["quad"])},
           "note": "replay of top-level STA with the package's own abstract Liberty "
                   "(25 ROM banks + 4 GPU quadrants); the 12 OpenRAM SRAMs only have a "
                   "single-bit stub on this machine, so their internal arcs are not modelled.",
           "chips": {"cpu": cpu, "gpu": gpu}}
    os.makedirs(os.path.join(RUN, "dist"), exist_ok=True)
    p = os.path.join(RUN, "dist", "sta_signoff.json")
    with open(p, "w", encoding="utf-8") as fh:
        json.dump(doc, fh, ensure_ascii=False, indent=1)
    for rec in (cpu, gpu):
        print("%s: rc=%s setup=%s (claim %s, d=%s) hold=%s (claim %s) regs=%s inst=%s %ss -> %s" % (
            rec["chip"], rec["rc"], rec["wns_setup_ns"], rec["claim_wns_setup_ns"],
            rec["delta_setup_ns"], rec["wns_hold_ns"], rec["claim_wns_hold_ns"],
            rec["registers"], rec["instances"], rec["elapsed_s"], rec["verdict"]))
    print("wrote", p)
    return 0


if __name__ == "__main__":
    sys.exit(main())
