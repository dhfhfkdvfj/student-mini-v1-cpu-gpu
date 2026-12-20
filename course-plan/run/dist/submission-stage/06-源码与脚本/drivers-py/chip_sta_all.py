"""Whole-chip / block STA replay for the shipped CPU and GPU physical databases.

Runs OpenSTA per target (hierarchical chip STA with packaged macro abstracts, and
flat block STA where the block netlist is pure standard cells).

Usage: python3 chip_sta_all.py [target ...]
"""
import gzip
import json
import os
import re
import subprocess
import sys
import time

STA = "/opt/or/bin/sta"
STD_LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"
WPL = "/mnt/c/1/course-plan/run/wp6/libs"          # already-gunzipped abstracts
MEMLIB = "/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros"
OUT = "/mnt/c/1/course-plan/run/logs/signoff"
TMP = os.environ.get("STA_TMP", "/home/h18/sta-tmp")


def gunzip(path):
    if not path.endswith(".gz"):
        return path
    os.makedirs(TMP, exist_ok=True)
    dst = os.path.join(TMP, os.path.basename(path)[:-3] + "_" + str(abs(hash(path)) % 10000))
    if os.path.exists(dst) and os.path.getsize(dst) > 0:
        return dst
    with open(dst, "wb") as out:
        subprocess.run(["gzip", "-dc", path], stdout=out, check=True)
    return dst


def abstracts(kind):
    """Packaged macro Liberty abstracts, gunzipped into run/wp6/libs."""
    if kind == "cpu":
        libs = []
        for i in range(25):
            p = os.path.join(WPL, f"student_mini_cpu_rom_bank_{i:02d}_typ.lib")
            if not os.path.exists(p):
                src = os.path.join(PHYS, f"cpu/rom-bank-{i:02d}/abstract/student_mini_cpu_rom_bank_{i:02d}_typ.lib.gz")
                os.makedirs(WPL, exist_ok=True)
                with open(p, "wb") as out:
                    subprocess.run(["gzip", "-dc", src], stdout=out, check=True)
            libs.append(p)
        libs.append(os.path.join(MEMLIB, "vortex_sp_32x1024_w4.lib"))
        return libs
    libs = []
    for q in range(4):
        p = os.path.join(WPL, f"vortex_physical_top_q{q}_typ.lib")
        if not os.path.exists(p):
            src = os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}/abstract/vortex_physical_top_q{q}_typ.lib.gz")
            os.makedirs(WPL, exist_ok=True)
            with open(p, "wb") as out:
                subprocess.run(["gzip", "-dc", src], stdout=out, check=True)
        libs.append(p)
    return libs


def targets(which):
    out = []
    if "cpu_top" in which:
        d = os.path.join(PHYS, "cpu/top")
        out.append(dict(name="cpu_top", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                        spef=f"{d}/6_final.spef.gz", libs=[STD_LIB] + abstracts("cpu"),
                        top="cpu_student_mini_physical_top_asic"))
    if "gpu_top" in which:
        d = os.path.join(PHYS, "gpu/top")
        out.append(dict(name="gpu_top", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                        spef=f"{d}/6_final.spef.gz", libs=[STD_LIB] + abstracts("gpu"),
                        top="vortex_physical_top"))
    if "cpu_rom" in which:
        for i in range(25):
            d = os.path.join(PHYS, f"cpu/rom-bank-{i:02d}")
            out.append(dict(name=f"cpu_rom_{i:02d}", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                            spef=f"{d}/6_final.spef.gz", libs=[STD_LIB],
                            top=f"student_mini_cpu_rom_bank_{i:02d}"))
    if "gpu_quad" in which:
        for q in range(4):
            d = os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}")
            out.append(dict(name=f"gpu_quad_q{q}", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                            spef=f"{d}/6_final.spef.gz", libs=[STD_LIB],
                            top=f"vortex_physical_top_q{q}"))
    if "gpu_flat" in which:
        d = os.path.join(PHYS, "gpu/top")
        extra = []
        for q in range(4):
            extra.append(os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}/6_final.v.gz"))
        out.append(dict(name="gpu_flat", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                        spef=f"{d}/6_final.spef.gz", libs=[STD_LIB], top="vortex_physical_top",
                        extra_netlists=extra))
    if "gpu_flat_full" in which:
        d = os.path.join(PHYS, "gpu/top")
        extra, spefs = [], []
        for q in range(4):
            extra.append(os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}/6_final.v.gz"))
            spefs.append(os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}/6_final.spef.gz"))
        out.append(dict(name="gpu_flat_full", net=f"{d}/6_final.v.gz", sdc=f"{d}/6_final.sdc",
                        spef=f"{d}/6_final.spef.gz", libs=[STD_LIB], top="vortex_physical_top",
                        extra_netlists=extra, extra_spefs=spefs))
    if "gpu_flat_yosys" in which:
        d = os.path.join(PHYS, "gpu/top")
        spefs = [os.path.join(PHYS, f"gpu/vortex_physical_top_q{q}/6_final.spef.gz") for q in range(4)]
        out.append(dict(name="gpu_flat_yosys", net="/home/h18/sta-tmp/gpu_flat.v", sdc=f"{d}/6_final.sdc",
                        spef=f"{d}/6_final.spef.gz", libs=[STD_LIB], top="vortex_physical_top",
                        extra_spefs=spefs))
    return out


def run_target(t):
    name = t["name"]
    net = gunzip(t["net"])
    sdc = gunzip(t["sdc"]) if t["sdc"].endswith(".gz") else t["sdc"]
    spef = gunzip(t["spef"]) if t["spef"] and t["spef"].endswith(".gz") else t.get("spef", "")
    tcl = os.path.join(OUT, f"sta_{name}.tcl")
    log = os.path.join(OUT, f"sta_{name}.log")
    jout = os.path.join(OUT, f"sta_{name}.json")
    L = ["set report_default_significant_digits 4", "set num_threads 4"]
    for lib in t["libs"]:
        L.append(f"read_liberty {lib}")
    L.append(f"read_verilog {net}")
    for extra in t.get("extra_netlists", []):
        L.append(f"read_verilog {gunzip(extra)}")
    L.append(f"link_design {t['top']}")
    L.append(f"read_sdc {sdc}")
    if spef:
        L.append(f"read_spef {spef}")
    for extra in t.get("extra_spefs", []):
        L.append(f"read_spef {gunzip(extra)}")
    L += [
        "set_propagated_clock [all_clocks]",
        'puts "MEASURE wns_setup [sta::worst_slack -max]"',
        'puts "MEASURE tns_setup [sta::total_negative_slack -max]"',
        'puts "MEASURE wns_hold [sta::worst_slack -min]"',
        'puts "MEASURE tns_hold [sta::total_negative_slack -min]"',
        'puts "MEASURE clocks [llength [all_clocks]]"',
        'puts "MEASURE registers [llength [all_registers -data_pins]]"',
        "puts \"MEASURE instances [llength [get_cells *]]\"",
        "set_power_activity -global -activity 0.1 -duty 0.5",
        "report_power",
        "report_checks -path_delay max -slack_max 0 -group_count 5 -format summary",
        "report_checks -path_delay min -slack_max 0 -group_count 5 -format summary",
    ]
    open(tcl, "w").write("\n".join(L) + "\n")
    t0 = time.time()
    with open(log, "w") as fh:
        rc = subprocess.call([STA, "-no_splash", "-exit", tcl], stdout=fh, stderr=subprocess.STDOUT)
    dt = time.time() - t0
    txt = open(log, errors="replace").read()
    res = {"name": name, "rc": rc, "seconds": round(dt, 1), "top": t["top"], "netlist": t["net"],
           "sdc": t["sdc"], "spef": t["spef"], "n_libs": len(t["libs"]), "log": log, "tcl": tcl}
    for k, v in re.findall(r"^MEASURE (\w+) (\S+)$", txt, re.M):
        try:
            res[k] = float(v)
        except ValueError:
            res[k] = v
    # power: "Total  <internal>  <switching>  <leakage>  <total>  100.0%"
    tot = re.findall(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)\s+(\S+)\s+\S+$", txt, re.M)
    if tot:
        res["power_internal_w"] = tot[-1][0]
        res["power_switching_w"] = tot[-1][1]
        res["power_leakage_w"] = tot[-1][2]
        res["power_total_w"] = tot[-1][3]
    m = re.search(r"^Total\s+(\S+)\s+(\S+)\s+(\S+)$", txt, re.M)
    res["errors"] = re.findall(r"^Error.*$", txt, re.M)[:6]
    res["warnings_n"] = len(re.findall(r"^Warning", txt, re.M))
    json.dump(res, open(jout, "w"), indent=1)
    print(f"[{name}] rc={rc} {dt:.0f}s wns_setup={res.get('wns_setup')} tns_setup={res.get('tns_setup')} "
          f"wns_hold={res.get('wns_hold')} tns_hold={res.get('tns_hold')} regs={res.get('registers')} "
          f"power={res.get('power_total_w')}", flush=True)
    return res


def main():
    which = sys.argv[1:] or ["cpu_top", "gpu_top", "cpu_rom", "gpu_quad"]
    os.makedirs(OUT, exist_ok=True)
    allres = []
    for t in targets(which):
        try:
            allres.append(run_target(t))
        except Exception as exc:  # noqa: BLE001
            print("FAIL", t["name"], repr(exc), flush=True)
    tag = "_".join(which)
    summary = os.path.join(OUT, f"chip_sta_summary_{tag}.json")
    json.dump(allres, open(summary, "w"), indent=1)
    print("wrote", summary, len(allres), "targets")


if __name__ == "__main__":
    main()
