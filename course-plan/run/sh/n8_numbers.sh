#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base/6_finish.rpt
echo "-- timing:"
grep -E '^(tns|wns|worst slack) max' "$R" | tail -4
grep -E 'core_clock' "$R" | head -3
echo "-- area/cells:"
grep -E '^Design area' "$R" | tail -2
grep -E '^(Sequential cell|Total cells|Multi-Input)' "$R" | tail -4
echo "-- power:"
grep -E 'Total +[0-9]+\.[0-9]+e?[+-]?[0-9]* +1?[0-9.]+%' "$R" | tail -3
grep -B2 -A6 'Total' /home/h18/orfs/flow/logs/sky130hd/sim/base/6_report.log | grep -E 'Sequential|Combinational|Clock|Total|mW|W$' | tail -8
echo "-- gds:"
ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds
grep -ac 'VIA_L1M1_PR_MR' /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds || true
