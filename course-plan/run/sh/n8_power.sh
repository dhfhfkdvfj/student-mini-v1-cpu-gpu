#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
L=/home/h18/orfs/flow/logs/sky130hd/sim/base/6_report.log
echo "-- area line:"
grep -E 'Design area' "$L" | tail -2
echo "-- cells:"
grep -E '^(Sequential|Combinational|Multi-Input|Total) ' "$L" | tail -6
echo "-- power block (log):"
grep -nE 'Total +[0-9.]+e?[+-]?[0-9]* ' "$L" | tail -4
sed -n '/^Total/,$p' "$L" | tail -12
echo "-- power block (rpt):"
grep -n -E '^Total +[0-9]' "$R" | tail -3
