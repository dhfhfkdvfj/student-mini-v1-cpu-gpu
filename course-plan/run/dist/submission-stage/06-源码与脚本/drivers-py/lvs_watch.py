"""Run the ORFS KLayout LVS deck with a watchdog that dumps stacks."""
import faulthandler
import os
import sys
import threading
import time

sys.path.insert(0, "/home/h18/orfs/flow/util")
os.chdir("/home/h18/orfs/flow")

import klayout_lvs
import klayout_drc

DECK = "/home/h18/orfs/flow/platforms/sky130hd/lvs/sky130hd_lvs.py"
GDS = "results/sky130hd/p3_actcache/base/6_final.gds"
CDL = "objects/sky130hd/p3_actcache/base/6_final_concat.cdl"
REPORT = "/tmp/6_lvs_watch.lvsdb"
TOP = "p3_dma_operator_actcache_pow2"

faulthandler.enable(open("/tmp/lvs_stacks.txt", "w"))


def watchdog():
    time.sleep(float(os.environ.get("DUMP_AFTER", "180")))
    print("WATCHDOG: dumping stacks at %.1fs" % time.time(), flush=True)
    faulthandler.dump_traceback(file=sys.stderr, all_threads=True)
    with open("/tmp/lvs_stacks.txt", "a") as fh:
        faulthandler.dump_traceback(file=fh, all_threads=True)


threading.Thread(target=watchdog, daemon=True).start()

t0 = time.time()
module = klayout_drc.load_deck(DECK)
deck = klayout_lvs.LvsDeck(GDS, REPORT, CDL, TOP, threads=module.THREADS)
match = module.lvs(deck)
print("compare() took %.1fs, match=%s" % (time.time() - t0, match), flush=True)
deck.write()
print("total %.1fs" % (time.time() - t0), flush=True)
