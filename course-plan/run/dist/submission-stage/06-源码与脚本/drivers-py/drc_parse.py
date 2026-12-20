import os, re

RP = "/home/h18/orfs/flow/reports/sky130hd/sim/base"
p = os.path.join(RP, "5_route_drc.rpt")
if not os.path.exists(p):
    print("no 5_route_drc.rpt")
else:
    counts = {}
    total = 0
    with open(p, "r", errors="replace") as f:
        for line in f:
            if line.startswith("violation type:"):
                kind = line.split(":", 1)[1].strip()
                counts[kind] = counts.get(kind, 0) + 1
                total += 1
    print(f"5_route_drc.rpt: {os.path.getsize(p)} B")
    print(f"DRC_TOTAL={total}")
    for k, v in sorted(counts.items(), key=lambda kv: -kv[1]):
        print(f"DRC_KIND {k} = {v}")
