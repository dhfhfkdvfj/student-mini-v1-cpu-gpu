#!/bin/bash
set -u
E=/home/h18/sta-tmp/gate-env
T=/home/h18/sta-tmp/cpu-trace-rtl
O=/home/h18/sta-tmp/cpu-gate-prefix
python3 /mnt/c/1/course-plan/run/sh/gate_prefix_test.py "$T/trace-prefix.txt" 200000
rm -rf "$O"; mkdir -p "$O"
date -u
"$E/gatesim" "$E/out-cpu/program.txt" "$E/out-cpu/saifmap.txt" "$T/trace-prefix.txt" "$O" --begin 0 --check-from 1 --mismatch-log 20
rc=$?
echo "GATESIM_RC=$rc"
date -u
python3 -c "import json;d=json.load(open('$O/gatesim.json'));print({k:d[k] for k in ('cycles','checked_cycles','mismatched_cycles','first_mismatch_cycle','races','nets','elements','flops','macros')})"
