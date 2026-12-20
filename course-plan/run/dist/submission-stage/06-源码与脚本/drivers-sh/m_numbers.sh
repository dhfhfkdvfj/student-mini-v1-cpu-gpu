#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
F=/home/h18/orfs/flow
echo "== finish rpt key =="
grep -E 'Design area|Total +[0-9]|finish critical|worst slack|tns max|wns max' $R/6_finish.rpt | head -8
echo "== drt zero evidence =="
grep -a -E 'DRT-0199|Completing 100% with 0' /mnt/c/1/course-plan/run/logs/n7b_resume*.log 2>/dev/null | tail -3
echo "== grt met2 evidence =="
grep -a -E 'GRT-0020|Total congestion' $F/logs/sky130hd/sim/base/5_1_grt.tmp.log 2>/dev/null | tail -3
grep -a -E 'Total congestion' /mnt/c/1/course-plan/run/logs/m2_downstream.log 2>/dev/null | tail -2
echo "== route drc rpt =="
ls -l $R/5_route_drc.rpt 2>/dev/null
