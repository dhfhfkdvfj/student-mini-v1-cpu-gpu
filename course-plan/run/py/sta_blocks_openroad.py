#!/usr/bin/env python3
"""L2：块级第二引擎 STA —— 用 OpenROAD 内嵌 STA 重跑 25 个 ROM bank + 4 个 GPU 象限，
与第一引擎（/opt/or/bin/sta 独立 OpenSTA 2.3.1）逐块对比。

- 同一 liberty / netlist / sdc / spef / 同一组测量命令
- 输出：run/logs/signoff/sta_blocks_openroad.json（原始）、run/dist/sta_two_engines.json（对比摘要）
"""
from __future__ import annotations

import json
import os
import re
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import chip_sta_all as base  # noqa: E402

OR = "/opt/ord/bin/openroad"
OUT = base.OUT
LEF = "/home/h18/orfs/flow/platforms/sky130hd/lef/sky130_fd_sc_hd_merged.lef"
MACRO_LEF = "/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros"


def run_openroad(t):
    name = t["name"]
    net = base.gunzip(t["net"])
    sdc = base.gunzip(t["sdc"]) if t["sdc"].endswith(".gz") else t["sdc"]
    spef = base.gunzip(t["spef"]) if t["spef"] and t["spef"].endswith(".gz") else t.get("spef", "")
    tcl = os.path.join(OUT, f"orsta_{name}.tcl")
    log = os.path.join(OUT, f"orsta_{name}.log")
    jout = os.path.join(OUT, f"orsta_{name}.json")
    L = ["set report_default_significant_digits 4", "set_thread_count 4",
         f"read_lef {LEF}"]
    # GPU 象限的 SRAM 宏需要 macro LEF，否则 link_design 报 ORD-2013
    if name.startswith("gpu_quad"):
        for m in ("vortex_dp_80x64_w4", "vortex_sp_32x1024_w4", "vortex_sp_32x256_w1",
                  "vortex_sp_64x128_w8"):
            L.append(f"read_lef {MACRO_LEF}/{m}.lef")
    for lib in t["libs"]:
        L.append(f"read_liberty {lib}")
    L.append(f"read_verilog {net}")
    L.append(f"link_design {t['top']}")
    L.append(f"read_sdc {sdc}")
    if spef:
        L.append(f"read_spef {spef}")
    L += [
        "set_propagated_clock [all_clocks]",
        'puts "MEASURE wns_setup [sta::worst_slack -max]"',
        'puts "MEASURE tns_setup [sta::total_negative_slack -max]"',
        'puts "MEASURE wns_hold [sta::worst_slack -min]"',
        'puts "MEASURE tns_hold [sta::total_negative_slack -min]"',
        'puts "MEASURE clocks [llength [all_clocks]]"',
        'puts "MEASURE registers [llength [all_registers -data_pins]]"',
        'puts "MEASURE instances [llength [get_cells *]]"',
    ]
    open(tcl, "w").write("\n".join(L) + "\n")
    t0 = time.time()
    with open(log, "w") as fh:
        rc = subprocess.call([OR, "-no_init", "-exit", tcl], stdout=fh, stderr=subprocess.STDOUT)
    dt = time.time() - t0
    txt = open(log, errors="replace").read()
    res = {"name": name, "engine": "openroad", "binary": OR, "rc": rc, "seconds": round(dt, 1),
           "top": t["top"], "log": log, "tcl": tcl}
    for k, v in re.findall(r"^MEASURE (\w+) (\S+)$", txt, re.M):
        try:
            res[k] = float(v)
        except ValueError:
            res[k] = v
    res["errors"] = re.findall(r"^Error.*$", txt, re.M)[:6]
    res["warnings_n"] = len(re.findall(r"^Warning", txt, re.M))
    json.dump(res, open(jout, "w"), indent=1)
    print(f"[{name}] rc={rc} {dt:.0f}s wns={res.get('wns_setup')} hold={res.get('wns_hold')} "
          f"regs={res.get('registers')} inst={res.get('instances')}", flush=True)
    return res


def main():
    os.makedirs(OUT, exist_ok=True)
    which = ["cpu_rom", "gpu_quad"]
    res = []
    for t in base.targets(which):
        try:
            res.append(run_openroad(t))
        except Exception as exc:  # noqa: BLE001
            print("FAIL", t["name"], repr(exc), flush=True)
    json.dump(res, open(os.path.join(OUT, "sta_blocks_openroad.json"), "w"), indent=1)

    # ---- 与第一引擎对比 ----
    cmp_rows, bad = [], []
    for r in res:
        ref_path = os.path.join(OUT, f"sta_{r['name']}.json")
        if not os.path.isfile(ref_path):
            bad.append({"name": r["name"], "why": "no reference json"})
            continue
        ref = json.load(open(ref_path))
        row = {"name": r["name"], "top": r["top"]}
        for k in ("wns_setup", "tns_setup", "wns_hold", "tns_hold"):
            a, b = ref.get(k), r.get(k)
            row[k] = {"opensta": a, "openroad": b,
                      "delta": (None if (a is None or b is None) else round(float(b) - float(a), 6))}
        row["registers"] = {"opensta": ref.get("registers"), "openroad": r.get("registers")}
        row["instances"] = {"opensta": ref.get("instances"), "openroad": r.get("instances")}
        cmp_rows.append(row)

    deltas = [abs(c["wns_setup"]["delta"]) for c in cmp_rows if c["wns_setup"]["delta"] is not None]
    hdeltas = [abs(c["wns_hold"]["delta"]) for c in cmp_rows if c["wns_hold"]["delta"] is not None]
    reg_mismatch = [c["name"] for c in cmp_rows
                    if c["registers"]["opensta"] != c["registers"]["openroad"]]
    inst_mismatch = [c["name"] for c in cmp_rows
                     if c["instances"]["opensta"] != c["instances"]["openroad"]]
    # «翻转»：两块逻辑符号相反或一边违例一边不违例
    flips = [c["name"] for c in cmp_rows
             if c["wns_setup"]["opensta"] is not None
             and c["wns_setup"]["openroad"] is not None
             and (c["wns_setup"]["opensta"] < 0) != (c["wns_setup"]["openroad"] < 0)]
    summary = {
        "blocks": len(cmp_rows),
        "engine_a": {"name": "OpenSTA standalone", "binary": base.STA, "version": "2.3.1"},
        "engine_b": {"name": "OpenROAD embedded STA", "binary": OR},
        "max_abs_delta_wns_setup_ns": max(deltas) if deltas else None,
        "max_abs_delta_wns_hold_ns": max(hdeltas) if hdeltas else None,
        "median_abs_delta_wns_setup_ns": sorted(deltas)[len(deltas) // 2] if deltas else None,
        "sign_flips": flips,
        "register_count_mismatch": reg_mismatch,
        "instance_count_mismatch": inst_mismatch,
        "rows": cmp_rows,
        "bad": bad,
    }
    json.dump(summary, open("/mnt/c/1/course-plan/run/dist/sta_two_engines.json", "w"),
              ensure_ascii=False, indent=1)
    print("\n== two-engine summary ==")
    print(f"blocks={summary['blocks']} maxΔwns={summary['max_abs_delta_wns_setup_ns']} "
          f"maxΔhold={summary['max_abs_delta_wns_hold_ns']} flips={len(flips)} "
          f"reg_mismatch={len(reg_mismatch)} inst_mismatch={len(inst_mismatch)}")
    for c in cmp_rows:
        print(f"  {c['name']:14s} setup {c['wns_setup']['opensta']:+.4f} / {c['wns_setup']['openroad']:+.4f}"
              f"  Δ={c['wns_setup']['delta']:+.6f}   hold Δ={c['wns_hold']['delta']:+.6f}")


if __name__ == "__main__":
    main()
