import os
import sys
import time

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
for cp in xref.each_circuit_pair():
    print("pair dir:", [m for m in dir(cp) if not m.startswith("_")], flush=True)
    print("status:", cp.status(), "kind:", type(cp.status()), flush=True)
    for attr in ("circuit_a", "circuit_b", "a", "b", "circuit", "other"):
        try:
            v = getattr(cp, attr)
            print(attr, "->", v, flush=True)
        except Exception as exc:
            print(attr, "ERR", exc, flush=True)
    break
