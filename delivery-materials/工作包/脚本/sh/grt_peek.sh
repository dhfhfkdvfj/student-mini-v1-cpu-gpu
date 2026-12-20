#!/bin/bash
L=/home/h18/orfs/flow/logs/sky130hd/sim/base
ls -l $L/5_1_grt* 2>/dev/null | awk '{print $5, $9}'
for f in $L/5_1_grt.tmp.log; do
  [ -f "$f" ] || continue
  echo "-- tail --"; tail -3 "$f" | cut -c1-110
  echo "-- layers --"; grep -E 'GRT-0020|routing layer|met2' "$f" | head -4 | cut -c1-120
  echo "-- congestion --"; grep -E 'Total congestion|minimum resource|Final congestion' "$f" | tail -3 | cut -c1-110
done
grep -i 'routing layer' $L/*.tmp.log 2>/dev/null | head -3 | cut -c1-120
