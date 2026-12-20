#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
echo "== N2 chain log tail =="
tail -6 /mnt/c/1/course-plan/run/logs/n2_met2.log | cut -c1-110
echo "== grt tmp markers =="
grep -aE 'routing layer|Layer|Total congestion|Min resource|Final congestion' "$L/5_1_grt.tmp.log" 2>/dev/null | tail -8 | cut -c1-110
echo "== last lines =="
tail -3 "$L/5_1_grt.tmp.log" 2>/dev/null | cut -c1-110
