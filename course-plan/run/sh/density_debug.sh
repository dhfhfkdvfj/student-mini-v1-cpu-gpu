#!/bin/bash
P=$(pgrep -x openroad | head -1)
echo "pid=$P"
if [ -n "$P" ]; then
  tr '\0' '\n' < /proc/$P/environ | grep -E 'PLACE_DENSITY|DESIGN_CONFIG' | head -5
fi
echo "--- global_place.tcl density ---"
grep -n -i 'density' /home/h18/orfs/flow/scripts/global_place.tcl | head -8
echo "--- grep 0.30 defaults ---"
grep -rn 'PLACE_DENSITY' /home/h18/orfs/flow/Makefile /home/h18/orfs/flow/platforms/sky130hd/config.mk 2>/dev/null | head -6
echo "--- config now ---"
grep -n 'PLACE_DENSITY' /home/h18/orfs/flow/designs/sky130hd/cpu_accel/config.mk
