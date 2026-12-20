#!/usr/bin/env bash
set +e
R=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "== mocked memories report"
cat /home/h18/orfs/flow/reports/sky130hd/sim/base/synth_mocked_memories.txt 2>/dev/null | head -40
echo "== 6_final.v module list"
grep -c '^module ' "$R/6_final.v"
grep '^module ' "$R/6_final.v" | head -10
echo "== mem refs in 6_final.v"
grep -n 'mem' "$R/6_final.v" | head -20
echo "== sky130 cells count line sample"
head -30 "$R/6_final.v"
