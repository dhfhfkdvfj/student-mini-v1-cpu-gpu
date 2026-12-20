import sys
import time

sys.path.insert(0, "/home/h18/orfs/flow/util")
import os

os.chdir("/home/h18/orfs/flow")
import klayout_drc
import klayout_lvs

DECK = "/tmp/deck_nopurgenets.py"
GDS = "results/sky130hd/p3_actcache/base/6_final.gds"
CDL = "objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
TOP = "p3_dma_operator_actcache_pow2"

t0 = time.time()
module = klayout_drc.load_deck(DECK)
deck = klayout_lvs.LvsDeck(GDS, "/tmp/x.lvsdb", CDL, TOP, threads=module.THREADS)
match = module.lvs(deck)
print("match=%s in %.1fs" % (match, time.time() - t0), flush=True)
xref = deck.l2n.xref()
print("xref:", xref, flush=True)
if xref is None:
    raise SystemExit(0)
print("methods:", [m for m in dir(xref) if not m.startswith("_")], flush=True)
from collections import Counter

counts = Counter()
bad = []
try:
    for cp in xref.each_circuit_pair():
        counts[str(cp.status)] += 1
        if "match" not in str(cp.status).lower() or "mis" in str(cp.status).lower():
            bad.append((getattr(cp.a, "name", "?"), getattr(cp.b, "name", "?"), str(cp.status)))
except Exception as exc:
    print("iter failed:", exc, flush=True)
print("circuit pairs:", counts, flush=True)
for row in bad[:20]:
    print("BAD", row, flush=True)
print("total", sum(counts.values()), flush=True)
