"""Run one OpenSTA signoff-style analysis and parse the result.

Usage:
  python3 sta_one.py --name gpu_top --netlist P --sdc P --spef P [--liberty P] [--period 10] [--out P]
"""
import argparse
import json
import os
import re
import subprocess
import sys
import time

STA = "/opt/or/bin/sta"
LIB = "/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib"
OUTDIR = "/mnt/c/1/course-plan/run/logs/signoff"


def gz_to_plain(path, tmpdir="/tmp/sta_plain"):
    """OpenSTA cannot read .gz; decompress once and cache."""
    if not path.endswith(".gz"):
        return path
    os.makedirs(tmpdir, exist_ok=True)
    dst = os.path.join(tmpdir, os.path.basename(path)[:-3])
    if os.path.exists(dst) and os.path.getmtime(dst) >= os.path.getmtime(path):
        return dst
    t0 = time.time()
    with open(dst, "wb") as out:
        p = subprocess.Popen(["gzip", "-dc", path], stdout=out)
        p.wait()
    print(f"  decompressed {os.path.basename(path)} -> {dst} ({os.path.getsize(dst)} B, {time.time()-t0:.0f}s)")
    return dst


def tcl_escape(s):
    return s.replace("\\", "/")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--name", required=True)
    ap.add_argument("--netlist", required=True)
    ap.add_argument("--sdc", required=True)
    ap.add_argument("--spef", default="")
    ap.add_argument("--liberty", default=LIB)
    ap.add_argument("--top", default="")
    ap.add_argument("--period", type=float, default=10.0)
    ap.add_argument("--out", default="")
    ap.add_argument("--max_paths", type=int, default=10)
    args = ap.parse_args()

    os.makedirs(OUTDIR, exist_ok=True)
    net = gz_to_plain(args.netlist)
    spef = gz_to_plain(args.spef) if args.spef else ""
    tag = args.name
    tcl = os.path.join(OUTDIR, f"sta_{tag}.tcl")
    log = os.path.join(OUTDIR, f"sta_{tag}.log")
    out_json = args.out or os.path.join(OUTDIR, f"sta_{tag}.json")

    lines = [
        "set report_default_significant_digits 4",
        f"read_liberty {tcl_escape(args.liberty)}",
        f"read_verilog {tcl_escape(net)}",
    ]
    if args.top:
        lines.append(f"link_design {args.top}")
    else:
        lines.append("link_design")
    lines += [
        f"read_sdc {tcl_escape(args.sdc)}",
    ]
    if spef:
        lines.append(f"read_spef {tcl_escape(spef)}")
    lines += [
        "set_propagated_clock [all_clocks]",
        "puts \"MEASURE wns_setup [sta::worst_slack -max]\"",
        "puts \"MEASURE tns_setup [sta::total_negative_slack -max]\"",
        "puts \"MEASURE wns_hold [sta::worst_slack -min]\"",
        "puts \"MEASURE tns_hold [sta::total_negative_slack -min]\"",
        "puts \"MEASURE clocks [llength [all_clocks]]\"",
        "puts \"MEASURE endpoints [llength [all_registers -data_pins]]\"",
        "report_checks -path_delay max -slack_max 0 -group_count %d -format summary" % args.max_paths,
        "report_checks -path_delay min -slack_max 0 -group_count %d -format summary" % args.max_paths,
    ]
    open(tcl, "w").write("\n".join(lines) + "\n")

    t0 = time.time()
    with open(log, "w") as fh:
        p = subprocess.Popen([STA, "-no_splash", "-exit", tcl], stdout=fh, stderr=subprocess.STDOUT)
        rc = p.wait()
    dt = time.time() - t0
    txt = open(log, errors="replace").read()
    res = {"name": tag, "rc": rc, "seconds": round(dt, 1), "netlist": args.netlist, "sdc": args.sdc,
           "spef": args.spef, "liberty": args.liberty, "log": log, "tcl": tcl}
    for key, val in re.findall(r"^MEASURE (\w+) (\S+)$", txt, re.M):
        try:
            res[key] = float(val)
        except ValueError:
            res[key] = val
    res["errors"] = re.findall(r"^Error.*$", txt, re.M)[:10]
    res["warnings_n"] = len(re.findall(r"^Warning", txt, re.M))
    json.dump(res, open(out_json, "w"), indent=1)
    print(json.dumps({k: v for k, v in res.items() if k not in ("tcl", "log")}, indent=1))
    return rc


if __name__ == "__main__":
    sys.exit(main())
