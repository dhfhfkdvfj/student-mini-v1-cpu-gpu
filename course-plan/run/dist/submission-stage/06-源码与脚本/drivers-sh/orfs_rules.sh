#!/usr/bin/env bash
# Inspect ORFS Makefile copy rules and current artefact state after the abort.
set -u
M=/home/h18/orfs/flow/Makefile
B=/home/h18/orfs/flow/results/sky130hd/sim/base
echo "=== cts/route copy rules"
grep -n 'do-copy\|do-step,4_1_cts\|do-step,4_cts\|do-step,5_1_grt\|do-step,5_2_route\|do-step,5_3_fillcell\|do-step,6_1_fill' "$M" | head -20
echo "=== cdl rules"
grep -n '6_final.cdl\|CDL' "$M" | head -12
echo "=== artefacts"
ls -la --time-style=+%m-%d_%H:%M "$B" | grep -E '1_2_yosys.v|1_synth.odb|3_place.odb|4_1_cts|4_cts|5_1_grt|5_2_route|6_1_fill' | awk '{print $5, $6, $7}'
echo "=== procs"
ps -eo pid,args | grep -E 'yosys|openroad' | grep -v grep | head -3
