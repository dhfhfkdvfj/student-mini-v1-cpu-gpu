#!/bin/bash
R=/home/h18/orfs/flow/results/sky130hd/sim/base
ls -l --time-style=+%H:%M "$R/5_1_grt.odb" "$R/5_1_grt_n1core.odb" 2>/dev/null | awk '{print $5, $6, $7, $8}'
echo "== md5 of first 5MB =="
for f in "$R/5_1_grt.odb" "$R/5_1_grt_n1core.odb"; do
  [ -f "$f" ] && head -c 5000000 "$f" | md5sum | sed "s|\$| $(basename $f)|"
done
