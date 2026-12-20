import os
import sys
import time
from collections import Counter

sys.path.insert(0, "/home/h18/orfs/flow/util")
os.chdir("/home/h18/orfs/flow")
import klayout_drc
import klayout_lvs

DECK = sys.argv[1] if len(sys.argv) > 1 else "/tmp/deck_fixed.py"
GDS = "results/sky130hd/p3_actcache/base/6_final.gds"
CDL = "objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
TOP = "p3_dma_operator_actcache_pow2"

t0 = time.time()
module = klayout_drc.load_deck(DECK)
deck = klayout_lvs.LvsDeck(GDS, "/tmp/x.lvsdb", CDL, TOP, threads=4)
match = module.lvs(deck)
print("match=%s in %.1fs" % (match, time.time() - t0), flush=True)

nl = deck.l2n.netlist()
sch = deck.l2n.reference
lay_top = nl.circuit_by_name("p3_dma_operator_actcache_pow2") or nl.top_circuit()
sch_top = sch.circuit_by_name("P3_DMA_OPERATOR_ACTCACHE_POW2") or sch.top_circuit()
print("layout top pins:", lay_top.pin_count(), "schematic pins:", sch_top.pin_count(), flush=True)
named = [n.name for n in lay_top.each_net() if n.name and n.name != "?"]
print("layout named nets:", len(named), "sample:", named[:5], flush=True)
for probe in ("descriptor_i[10]", "descriptor_i[277]", "dma_req_addr_o[0]", "clk_i"):
    print("probe", probe, "->", lay_top.net_by_name(probe) is not None, flush=True)

xref = deck.l2n.xref()
counts = Counter()
for cp in xref.each_circuit_pair():
    counts[str(cp.status())] += 1
print("circuit pairs:", dict(counts), flush=True)

for cp in xref.each_circuit_pair():
    if str(cp.status()) == "Match":
        continue
    a, b = cp.first(), cp.second()
    print("TOP", a.name, a.pin_count(), "|", b.name, b.pin_count(), flush=True)
    net_bad = Counter()
    sub_bad = Counter()
    samples = []
    for np_ in xref.each_net_pair(cp):
        st = str(np_.status())
        if st not in ("Match", "MatchWithWarning", "Skipped"):
            net_bad[st] += 1
            if len(samples) < 10:
                try:
                    bname = np_.second().name
                except Exception:
                    bname = "?"
                samples.append((bname, st))
    for sp in xref.each_subcircuit_pair(cp):
        st = str(sp.status())
        if st not in ("Match", "MatchWithWarning", "Skipped"):
            try:
                sname = sp.second().circuit_ref().name
            except Exception:
                sname = "?"
            sub_bad[sname] += 1
    print("net:", dict(net_bad), "sub:", dict(sub_bad), flush=True)
    for s in samples:
        print("  NET", s, flush=True)
