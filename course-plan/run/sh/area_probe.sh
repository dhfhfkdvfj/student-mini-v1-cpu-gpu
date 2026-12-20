#!/usr/bin/env bash
set -u
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
grep -n -i -e 'area' -e 'period' -e 'fmax' -e 'utilization' "$R/6_finish.rpt" | head -25
echo "=== tail 40 ==="
tail -40 "$R/6_finish.rpt"
