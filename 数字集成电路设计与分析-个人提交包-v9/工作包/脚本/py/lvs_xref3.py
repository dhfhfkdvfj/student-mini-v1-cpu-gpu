import os
import sys
import time
from collections import Counter

sys.path.insert(0, "/home/h18/orfs/flow/util")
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

top_pair = None
for cp in xref.each_circuit_pair():
    if str(cp.status()) != "Match":
        top_pair = cp
        print("top pair:", cp.a().name, cp.b().name, cp.status(), flush=True)
        print("pins a:", len(cp.a().pin_count()), "b:", len(cp.b().pin_count()), flush=True)
        break

if top_pair is None:
    raise SystemExit("all circuits matched")

for kind, func in (
    ("pin", lambda: xref.each_pin_pair(top_pair)),
    ("subcircuit", lambda: xref.each_subcircuit_pair(top_pair)),
    ("net", lambda: xref.each_net_pair(top_pair)),
):
    counts = Counter()
    samples = []
    for pair in func():
        st = str(pair.status())
        counts[st] += 1
        if st not in ("Match", "MatchWithWarning", "Skipped"):
            try:
                an = pair.a().name
            except Exception:
                an = "?"
            try:
                bn = pair.b().name
            except Exception:
                bn = "?"
            samples.append((an, bn, st))
    print(kind, dict(counts), flush=True)
    for row in samples[:10]:
        print("   ", row, flush=True)
