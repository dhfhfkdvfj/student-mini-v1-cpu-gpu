#!/usr/bin/env bash
set -u
R=/home/h18/orfs/flow/reports/sky130hd/p3_actcache/base
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache/base
echo "=== ECO markers ==="
grep -n -e 'P3 slew' -e 'P3 fanout' /tmp/route_finish.log | head
echo "=== violation counts ==="
grep -n -e 'violation count' -e 'max_slew_check_limit' -e 'worst slack' "$R/6_finish.rpt" | head
echo "=== violators block ==="
awk '/report_check_types -max_slew/{f=1} f{print} /max_slew_check_slack$/{if(f)exit}' "$R/6_finish.rpt" | head -40
echo "=== antenna logs ==="
ls -l "$R"/*antenna* 2>/dev/null
echo "=== drc count ==="
cat "$R/6_drc_count.rpt" 2>/dev/null
