#!/usr/bin/env bash
set -u
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
echo "=== check types lines ==="
grep -n -i 'slew\|max_fanout\|max_capacitance\|max_transition\|check_types' "$R/6_finish.rpt" | head -20
echo "=== tail of finish rpt ==="
tail -60 "$R/6_finish.rpt"
