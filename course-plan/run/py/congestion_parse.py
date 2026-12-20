import os, re, sys

R = "/home/h18/orfs/flow/reports/sky130hd/sim/base"
for name in ("congestion.rpt", "congestion_post_repair_design.rpt", "congestion_post_repair_timing.rpt"):
    p = os.path.join(R, name)
    if not os.path.exists(p):
        continue
    print(f"--- {name} ({os.path.getsize(p)} B) ---")
    with open(p, "r", errors="replace") as f:
        txt = f.read()
    for line in txt.splitlines():
        if re.search(r"(Total|total|overflow|Overflow|congestion)", line) and len(line.strip()) > 0:
            print(line[:120])
    print()
