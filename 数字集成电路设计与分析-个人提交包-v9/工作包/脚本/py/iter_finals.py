import re

L = "/home/h18/orfs/flow/logs/sky130hd/sim/base/5_2_route.tmp.log"
it = None
last = {}
try:
    for line in open(L, errors="replace"):
        m = re.search(r"Start (\d\w\w) optimization iteration", line)
        if m:
            it = m.group(1)
            continue
        m = re.search(r"Completing 100% with (\d+) violations", line)
        if m and it:
            last[it] = m.group(1)
        m = re.search(r"Completing (\d+)% with (\d+) violations", line)
        if m and it:
            last[f"{it}@{m.group(1)}"] = m.group(2)
except FileNotFoundError:
    print("no tmp log")
for k, v in last.items():
    print(f"{k:>8}: {v}")
