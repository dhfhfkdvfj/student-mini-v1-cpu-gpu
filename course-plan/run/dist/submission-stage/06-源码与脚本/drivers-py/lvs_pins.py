import os
import sys

sys.path.insert(0, "/home/h18/orfs/flow/util")
os.chdir("/home/h18/orfs/flow")
import klayout_drc
import klayout_lvs

GDS = "results/sky130hd/p3_actcache/base/6_final.gds"
CDL = "objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
TOP = "p3_dma_operator_actcache_pow2"

for deck_path in ("/tmp/deck_nosimp.py", "/tmp/deck_labels.py"):
    module = klayout_drc.load_deck(deck_path)
    deck = klayout_lvs.LvsDeck(GDS, "/tmp/x.lvsdb", CDL, TOP, threads=4)
    nl = deck.netlist()
    top = nl.top_circuit()
    print(deck_path, "top pins:", top.pin_count(), "nets:", top.net_count(),
          "circuits:", nl.circuit_count(), flush=True)
