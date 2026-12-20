#!/bin/bash
RPT=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
echo "== hold worst (min path) =="
awk '/finish report_checks -path_delay min/{f=1} f&&/slack \(/{print; c++} c>=1&&f&&/slack \(/{exit}' $RPT | head -3
echo "== hold violation summary =="
grep -aA2 'hold_violation_count' $RPT | head -4
echo "== setup violation count =="
grep -aA2 'setup_violation_count' $RPT | head -4
echo "== check types =="
grep -aE 'max_slew_violation_count|max_fanout_violation_count|max_capacitance_violation_count' -A2 $RPT | grep -avE '^--$' | head -6
echo "== area/cells =="
grep -aE 'Design area|^Total +[0-9]+ ' $RPT | tail -2 | cut -c1-80
echo "== power total =="
grep -aE '^Total ' $RPT | tail -1
