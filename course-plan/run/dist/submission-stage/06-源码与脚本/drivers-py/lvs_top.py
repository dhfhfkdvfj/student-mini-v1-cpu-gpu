import os
import sys
import time
from collections import Counter

sys.path.insert(0, "/home/h18/orfs/flow/util")
os.chdir("/home/h18/orfs/flow")
import klayout_drc
import klayout_lvs

GDS = "results/sky130hd/p3_actcache/base/6_final.gds"
CDL = "objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
TOP = "p3_dma_operator_actcache_pow2"

t0 = time.time()
module = klayout_drc.load_deck("/tmp/deck_nosimp.py")
deck = klayout_lvs.LvsDeck(GDS, "/tmp/x.lvsdb", CDL, TOP, threads=4)
match = module.lvs(deck)
print("match=%s in %.1fs" % (match, time.time() - t0), flush=True)
xref = deck.l2n.xref()

for cp in xref.each_circuit_pair():
    if str(cp.status()) != "Match":
        a, b = cp.first(), cp.second()
        print("top:", a.name, a.pin_count(), "|", b.name, b.pin_count(), "|", cp.status(), flush=True)
        nets_bad = 0
        sample = []
        for np_ in xref.each_net_pair(cp):
            st = str(np_.status())
            if st not in ("Match", "MatchWithWarning", "Skipped"):
                nets_bad += 1
                names = []
                for side in ("first", "second"):
                    try:
                        names.append(getattr(np_, side)().name)
                    except Exception:
                        names.append("?")
                if len(sample) < 8:
                    sample.append(tuple(names) + (st,))
        subs_bad = 0
        for sp in xref.each_subcircuit_pair(cp):
            if str(sp.status()) not in ("Match", "MatchWithWarning", "Skipped"):
                subs_bad += 1
        print("net bad:", nets_bad, "sub bad:", subs_bad, flush=True)
        for s in sample:
            print("  NET", s, flush=True)
        break

lay = deck.l2n.netlist()
sch = deck.l2n.reference
print("layout top pins:", lay.top_circuit().pin_count(), "schematic:", sch.top_circuit().pin_count(), flush=True)
print("layout nets:", lay.top_circuit().net_count(), "schematic:", sch.top_circuit().net_count(), flush=True)
