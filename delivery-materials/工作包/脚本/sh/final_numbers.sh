#!/usr/bin/env bash
set -u
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
echo "=== key numbers ==="
grep -n -e 'worst slack max' -e 'worst slack min' -e 'tns max' -e 'design area' -e 'clock min period' -e 'Total ' "$R/6_finish.rpt" | head -20
echo "=== area/power tail ==="
grep -n -A12 'finish report_design_area' "$R/6_finish.rpt" | head -16
grep -n -A12 'finish report_power' "$R/6_finish.rpt" | head -16
echo "=== instance count ==="
grep -n -i 'cell count\|instances' "$R/6_finish.rpt" | head -5
