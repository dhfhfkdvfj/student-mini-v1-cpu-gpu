#!/bin/bash
R=/home/h18/orfs/flow/reports/sky130hd/sim/base
echo "== setup/hold summary in 6_finish.rpt:"
grep -nE 'worst slack|wns |tns ' "$R/6_finish.rpt" | head -12
echo "== power:"
grep -nE '^ *(Sequential|Combinational|Clock|Total|Leakage)' "$R/6_finish.rpt" | head -10
echo "== hold section head:"
grep -n 'path_delay min\|Hold\|hold' "$R/6_finish.rpt" | head -6
