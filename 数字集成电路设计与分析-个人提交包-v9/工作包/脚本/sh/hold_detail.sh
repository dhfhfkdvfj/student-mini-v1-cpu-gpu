#!/bin/bash
RPT=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
echo "== violated min-path slacks =="
grep -ac 'slack (VIOLATED)' $RPT
awk '/report_checks -path_delay min/{f=1} /report_checks -path_delay max/{f=0} f&&/slack \(/' $RPT | sort -n | head -3
echo "== max-path worst 2 =="
awk '/report_checks -path_delay max/{f=1} /report_checks -unconstrained/{f=0} f&&/slack \(/' $RPT | sort -n | head -3
echo "== area line =="
grep -a 'Design area' $RPT | tail -1 | cut -c1-80
grep -a 'utilization' $RPT | tail -1 | cut -c1-80
