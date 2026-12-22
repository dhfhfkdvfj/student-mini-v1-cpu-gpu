#!/bin/bash
# M1 setup: structural change = start routing at met2 + clock on met3-met5,
# keep padding=3 (current config) and density 0.25 / die 6600x5850.
set -u
F=/home/h18/orfs/flow
B=$F/results/sky130hd/sim/base
D=$F/designs/sky130hd/cpu_accel
KEEP=/home/h18/orfs_keep
L=/mnt/c/1/course-plan/run/logs
mkdir -p $KEEP

echo "== backup config =="
cp -f $D/config.mk $D/config.mk.keep_pad3_met1 || exit 1

echo "== rewrite config: MIN/MAX routing layer =="
python3 - <<'PY'
p = "/home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk"
s = open(p).read()
lines = [ln for ln in s.splitlines() if not ln.startswith("export MIN_ROUTING_LAYER")
         and not ln.startswith("export MAX_ROUTING_LAYER")]
lines.append("export MIN_ROUTING_LAYER = met2")
lines.append("export MAX_ROUTING_LAYER = met5")
open(p, "w").write("\n".join(lines) + "\n")
print("config lines:", len(lines))
PY

echo "== patch floorplan.tcl: clock on met3-met5 =="
python3 - <<'PY'
p = "/home/h18/orfs/flow/scripts/floorplan.tcl"
s = open(p).read()
old = "  log_cmd set_routing_layers -signal $::env(MIN_ROUTING_LAYER)-$::env(MAX_ROUTING_LAYER)"
new = ("  log_cmd set_routing_layers \\\n"
       "    -signal $::env(MIN_ROUTING_LAYER)-$::env(MAX_ROUTING_LAYER) \\\n"
       "    -clock met3-met5")
if new in s:
    print("already patched")
elif old in s:
    s = s.replace(old, new)
    open(p, "w").write(s)
    print("patched floorplan.tcl")
else:
    print("PATTERN NOT FOUND - check manually")
PY

echo "== move evidence DBs out of results =="
for f in 5_2_route_antbest.odb 5_2_route_n7b.odb 5_2_route_n1core.odb; do
  [ -f "$B/$f" ] && mv -f "$B/$f" "$KEEP/" && echo "moved $f"
done

echo "== clean results from floorplan onward =="
cd $B || exit 1
rm -f 2_floorplan*.odb 3_*.odb 4_*.odb 5_*.odb 5_*.sdc 5_*.guide 5_route.guide 6_*.odb 6_*.v 6_*.sdc 6_*.def 6_*.cdl 6_*.gds 6_*.spef route.guide
rm -rf $F/logs/sky130hd/sim/base/*.log $F/logs/sky130hd/sim/base/*.tmp.log 2>/dev/null
rm -rf $F/reports/sky130hd/sim/base/* 2>/dev/null
echo "-- base now --"
ls -l $B | awk '{print $5, $9}'
df -h / | tail -1
echo "SETUP_DONE"
