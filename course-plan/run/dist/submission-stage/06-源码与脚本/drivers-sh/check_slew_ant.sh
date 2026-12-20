#!/usr/bin/env bash
set -u
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
echo "=== 6_finish.rpt slew ==="
grep -n -i 'slew' "$B/6_finish.rpt" | head -20
echo "=== 6_finish.rpt antenna ==="
grep -n -i 'antenna' "$B/6_finish.rpt" | head -20
echo "=== route logs antenna ==="
grep -n -i 'antenna' /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/5_2_route.log | head -20
echo "=== grt logs antenna ==="
grep -n -i 'antenna' /home/h18/orfs/flow/logs/sky130hd/p3_actcache/base/5_1_grt.log | head -20
