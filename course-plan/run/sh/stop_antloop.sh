#!/bin/bash
# Stop the antenna loop after the 3rd reroute (ant 491 -> 102 -> 46 -> 21) and keep the best DB.
set -u
pkill -9 -f antloop.tcl 2>/dev/null
sleep 2
R=/home/h18/orfs/flow/results/sky130hd/sim/base
cp -f "$R/5_2_route_antL2b.odb" "$R/5_2_route_antbest.odb" 2>/dev/null
ls -l "$R"/5_2_route_ant*odb | awk '{print $5, $9}'
echo "== antloop procs"
pgrep -af antloop | cut -c1-80
echo "== g14 waiter"
pgrep -af g14_after_ant | cut -c1-80
