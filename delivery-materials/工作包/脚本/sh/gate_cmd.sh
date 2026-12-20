#!/usr/bin/env bash
set -u
L=/home/h18/sta-tmp/gate-env/build-gate.log
grep -n 'verilator.*--cc' "$L" | head -3 | cut -c1-400
echo "== stats"
grep -n 'Verilator Statistics\|Verilation successful\|Walltime\|# of' "$L" | head -20
echo "== timing flag count"
grep -c -- '--timing' "$L"
echo "== tail"
tail -20 "$L" | cut -c1-200
