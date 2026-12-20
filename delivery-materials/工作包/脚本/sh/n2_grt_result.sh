#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
ls -l --time-style=+%H:%M "$L/5_1_grt.log" | awk '{print $6, $7, $5, $8}'
grep -aE 'GRT-0020|GRT-0021|Total congestion|Min resource|Total wirelength' "$L/5_1_grt.log" | head -6 | cut -c1-100
echo "== DRT progress =="
tail -2 "$L/5_2_route.tmp.log" 2>/dev/null | cut -c1-100
