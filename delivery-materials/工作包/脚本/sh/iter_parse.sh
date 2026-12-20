#!/bin/bash
F=/home/h18/orfs/flow
echo "== MIN_CLK_ROUTING_LAYER default =="
grep -rn 'MIN_CLK_ROUTING_LAYER\|MIN_ROUTING_LAYER\|MAX_ROUTING_LAYER' $F/platforms/sky130hd/config.mk $F/designs/sky130hd/cpu_accel/config.mk 2>/dev/null | cut -c1-100
echo "== hook env naming =="
grep -n -A6 'proc source_step_tcl' $F/scripts/util.tcl | cut -c1-110
echo "== per-iteration violation counts =="
awk '
  /Start [0-9].* optimization iteration/ {it=$4; next}
  /Completing 100% with [0-9]+ violations/ {print "iter " it ": " $0}
' $F/logs/sky130hd/sim/base/5_2_route.tmp.log | tail -4
echo "== current =="
grep -aE 'Completing' $F/logs/sky130hd/sim/base/5_2_route.tmp.log | tail -1
date +%H:%M:%S
