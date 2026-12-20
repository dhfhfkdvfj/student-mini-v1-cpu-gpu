#!/bin/bash
RPT=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
LOG=/mnt/c/1/course-plan/run/logs/dens022_tail.log
echo "== status =="; grep -aE 'DONE|FAILED' $LOG | tail -2
echo "== key metrics =="
awk '/^finish (report_wns|report_tns|report_worst_slack|hold_violation_count|setup_violation_count|max_slew_violation_count|max_fanout_violation_count|max_capacitance_violation_count)/{name=$2; getline; print name": "$0}' $RPT 2>/dev/null | cut -c1-80
echo "== power =="; grep -aE '^Total ' $RPT | tail -1
echo "== area =="; grep -a 'Design area' $RPT | tail -1
echo "== clock =="; grep -aE 'period_min|fmax' $RPT | head -2 | cut -c1-80
date +%H:%M:%S
