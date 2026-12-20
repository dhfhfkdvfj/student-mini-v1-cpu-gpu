#!/bin/bash
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
D=$F/designs/sky130hd/cpu_accel
KEEP=/home/h18/orfs_keep
echo "== restore met1 config =="
cp -f $D/config.mk.keep_pad3_met1 $D/config.mk
tail -3 $D/config.mk
echo "== revert floorplan clock patch =="
python3 - <<'PY'
p = "/home/h18/orfs/flow/scripts/floorplan.tcl"
s = open(p).read()
new = ("  log_cmd set_routing_layers \\\n"
       "    -signal $::env(MIN_ROUTING_LAYER)-$::env(MAX_ROUTING_LAYER) \\\n"
       "    -clock met3-met5")
old = "  log_cmd set_routing_layers -signal $::env(MIN_ROUTING_LAYER)-$::env(MAX_ROUTING_LAYER)"
if new in s:
    s = s.replace(new, old)
    open(p, "w").write(s)
    print("reverted")
else:
    print("nothing to revert")
PY
echo "== restore n7b route DB as 5_2_route.odb =="
ls -l $KEEP/5_2_route_n7b.odb
cp -f $KEEP/5_2_route_n7b.odb $B/5_2_route.odb
ls -l $KEEP/*.sdc 2>/dev/null
if [ -f $KEEP/5_2_route_n7b.sdc ]; then cp -f $KEEP/5_2_route_n7b.sdc $B/5_2_route.sdc; fi
ls -l $B/5_1_grt.sdc $B/5_2_route.sdc 2>/dev/null
ls -l $B/5_2_route.odb
