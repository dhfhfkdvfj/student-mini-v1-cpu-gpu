#!/bin/bash
date +%H:%M:%S
echo "-- chain --"
grep -E 'BEGIN|END|ALL DONE|FAILED' /mnt/c/1/course-plan/run/logs/met2_chain.log 2>/dev/null | tail -4
echo "-- latest stage log --"
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
for f in 1_2_yosys 2_1_floorplan 3_3_place_gp 3_5_place_dp 4_1_cts 5_1_grt 5_2_route; do
  [ -f "$L/$f.log" ] && echo "[$f] $(tail -1 "$L/$f.log" | cut -c1-85)"
done
echo "-- artifacts --"
B=/home/h18/orfs/flow/results/sky130hd/sim/base
for f in 1_2_yosys.v 2_floorplan.odb 3_place.odb 4_1_cts.odb 4_cts.odb 5_1_grt.odb 5_2_route.odb; do
  [ -f "$B/$f" ] && echo "$(stat -c '%s %y' "$B/$f" | cut -c1-40) $f"
done
echo "-- mem --"
free -g | sed -n '2p'
pgrep -af 'yosys|openroad|make DESIGN' | head -2 | cut -c1-80
