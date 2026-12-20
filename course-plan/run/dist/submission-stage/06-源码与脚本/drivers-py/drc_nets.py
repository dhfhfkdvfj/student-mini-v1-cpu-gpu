import re, collections, sys

P = "/home/h18/orfs/flow/reports/sky130hd/sim/base/5_route_drc.rpt"
try:
    txt = open(P, "r", errors="replace").read()
except FileNotFoundError:
    print("no report"); sys.exit()

blocks = txt.split("violation type:")
print("blocks:", len(blocks) - 1)
types = collections.Counter()
nets = collections.Counter()
layers = collections.Counter()
for b in blocks[1:]:
    head = b.strip().splitlines()[0].strip()
    types[head] += 1
    for m in re.findall(r"net:([^\s\]]+)", b):
        nets[m] += 1
    lm = re.search(r"on Layer\s+(\S+)", b)
    if lm:
        layers[lm.group(1)] += 1
print("types:", types.most_common(8))
print("layers:", layers.most_common(10))
tot = sum(nets.values())
uniq = len(nets)
print(f"net mentions {tot}, unique nets {uniq}")
print("top nets:")
for n, c in nets.most_common(15):
    print(f"  {c:6d} {n[:80]}")
# how many are clk?
clk = sum(c for n, c in nets.items() if n.startswith("clknet") or "clk" in n)
print("clk-ish mentions:", clk)
# group by prefix class
cls = collections.Counter()
for n, c in nets.items():
    if n.startswith("clknet"): k = "clknet"
    elif n.startswith("net"): k = "net* (unnamed)"
    elif n.startswith("_"): k = "_* (internal)"
    elif n.startswith("data_mem") or n.startswith("sim_mem") or n.startswith("ram"): k = "memory bus"
    else: k = "other-named"
    cls[k] += c
print("classes:", cls.most_common())
