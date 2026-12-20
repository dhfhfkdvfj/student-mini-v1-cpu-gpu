#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
ls -l "$R/6_finish.rpt" "$R/5_global_route.rpt" 2>/dev/null
echo "== 6_finish:"
grep -E 'wns max|tns max|worst slack|Design area|period_min|Total +[0-9.]+ +W' "$R/6_finish.rpt" 2>/dev/null | head -10
echo "== 6_report log metrics:"
grep -E 'wns max|tns max|Total' /home/h18/orfs/flow/logs/sky130hd/sim/base/6_report.log 2>/dev/null | tail -8
echo "== n8 finish log:"
grep -E 'FINISH|END|wns|tns' /mnt/c/1/course-plan/run/logs/n8_finish.log 2>/dev/null | tail -6 | cut -c1-110
