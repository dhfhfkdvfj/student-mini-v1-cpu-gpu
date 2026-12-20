#!/bin/bash
L=/mnt/c/1/course-plan/run/logs
D=$L/n7n8-evidence
R=/home/h18/orfs/flow/results/sky130hd/sim/base
P=/home/h18/orfs/flow/reports/sky130hd/sim/base
mkdir -p "$D"
grep -E 'Completing 100%|Number of violations = |Start [0-9]+th|DRT-0267' $L/n7_unbounded.log > "$D/n7_trajectory.txt" 2>/dev/null
grep -E 'Completing 100%|Number of violations = |N7B: done' $L/n7b_resume2.log > "$D/n7b_trajectory.txt" 2>/dev/null
cp -f "$P/5_2_route_more_drc.rpt" "$D/" 2>/dev/null
grep -E '^(tns|wns|worst slack) max|Design area|^Total +[0-9]|Sequential +[0-9]|Clock +[0-9]|Combinational +[0-9]' "$P/6_finish.rpt" > "$D/6_finish_summary.txt" 2>/dev/null
grep -E 'Number of violations = |END report|6_final|DONE' $L/n8_finish.log > "$D/n8_summary.txt" 2>/dev/null
{ echo "stage,artifact,bytes,mtime"; for f in 5_2_route.odb 5_2_route_n7b.odb 6_1_fill.odb 6_final.odb 6_final.cdl 6_final.gds; do
    [ -f "$R/$f" ] && echo "$f,$(stat -c%s "$R/$f"),$(date -r "$R/$f" '+%F %T')"; done; } > "$D/artifacts.csv"
ls -l "$D" | awk '{print $5, $9}'
echo "-- drc rpt size:"; stat -c%s "$P/5_2_route_more_drc.rpt" 2>/dev/null
