#!/usr/bin/env python3
"""Correct source for the post-route DRC count.

`5_route_drc.rpt` (written by TritonRoute -output_drc) is **capped at 10,000
entries per violation type**, so its line count (~20k) is NOT the violation
count.  The authoritative number is the last `DRT-0199 Number of violations`
line in the detail-route log.  This tool prints both, labelled.

usage: drt_totals.py [route.log ...]   (default: the current 5_2_route.log)
"""
import os
import re
import sys

L = "/home/h18/orfs/flow/logs/sky130hd/sim/base"
R = "/home/h18/orfs/flow/reports/sky130hd/sim/base"


def drt_total(log):
    n = None
    try:
        with open(log, "r", errors="replace") as f:
            for line in f:
                m = re.search(r"DRT-0199\]\s+Number of violations = (\d+)", line)
                if m:
                    n = int(m.group(1))
    except FileNotFoundError:
        return None
    return n


def rpt_kinds(path):
    counts, total = {}, 0
    with open(path, "r", errors="replace") as f:
        for line in f:
            if line.startswith("violation type:"):
                k = line.split(":", 1)[1].strip()
                counts[k] = counts.get(k, 0) + 1
                total += 1
    return total, counts


def main(argv):
    logs = argv[1:] or [os.path.join(L, "5_2_route.log")]
    for log in logs:
        name = os.path.basename(log)
        n = drt_total(log)
        print(f"{name}: DRT_VIOLATIONS={n if n is not None else 'n/a'}")
    p = os.path.join(R, "5_route_drc.rpt")
    if os.path.exists(p):
        total, counts = rpt_kinds(p)
        print(f"5_route_drc.rpt: {os.path.getsize(p)} B, lines={total} "
              f"(per-type cap 10000 -> not a total)")
        for k, v in sorted(counts.items(), key=lambda kv: -kv[1]):
            cap = " (capped)" if v >= 10000 else ""
            print(f"  KIND {k} = {v}{cap}")


if __name__ == "__main__":
    main(sys.argv)
