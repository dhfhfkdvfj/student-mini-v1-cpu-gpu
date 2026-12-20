#!/bin/bash
date +%H:%M:%S
echo "-- chain log --"
tail -6 /mnt/c/1/course-plan/run/logs/met2_chain.log 2>/dev/null | cut -c1-120
echo "-- artifacts --"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/ 2>/dev/null | grep -E 'odb|rtlil|yosys.v' | awk '{print $5, $9}'
echo "-- procs --"
pgrep -af 'make DESIGN_CONFIG|yosys|openroad' | head -4 | cut -c1-100
echo "-- stage log tail --"
for f in 1_1_yosys 1_2_yosys 2_1_floorplan 3_3_place_gp 4_1_cts; do
  p=/home/h18/orfs/flow/logs/sky130hd/sim/base/$f.log
  [ -f "$p" ] && echo "[$f] $(tail -1 "$p" | cut -c1-90)"
done
free -g | head -2
