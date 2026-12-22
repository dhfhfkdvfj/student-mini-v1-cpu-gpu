#!/usr/bin/env bash
R=/home/h18/orfs/flow/results/sky130hd/sim/base
ls -1 $R | grep -E '^(4|5|6)_' | sort | tail -12
echo ---
for f in 4_1_cts.log 5_1_grt.log 5_2_route.log; do
  [ -f /home/h18/orfs/flow/logs/sky130hd/sim/base/$f ] && echo "$f: $(tail -1 /home/h18/orfs/flow/logs/sky130hd/sim/base/$f)"
done
echo ---
ps -eo args | grep -c '[o]penroad'
