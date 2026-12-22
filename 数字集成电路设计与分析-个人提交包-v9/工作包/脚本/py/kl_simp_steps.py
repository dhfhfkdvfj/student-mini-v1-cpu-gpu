import time

import klayout.db as db

t0 = time.time()
nl = db.Netlist()
nl.read("/home/h18/orfs/flow/objects/sky130hd/p3_actcache/base/6_final_concat.cdl",
        db.NetlistSpiceReader())
print("%.1fs read" % (time.time() - t0), flush=True)


def timed(name, f):
    t = time.time()
    f()
    print("%.1fs %s" % (time.time() - t, name), flush=True)


timed("make_top_level_pins", nl.make_top_level_pins)
timed("purge", nl.purge)
timed("combine_devices", nl.combine_devices)
timed("purge_nets", nl.purge_nets)
print("total %.1fs" % (time.time() - t0))
