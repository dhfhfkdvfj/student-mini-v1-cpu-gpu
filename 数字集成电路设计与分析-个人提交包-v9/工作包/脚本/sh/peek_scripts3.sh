#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run
echo "=== gpu_gate_records.py"
sed -n 1,80p py/gpu_gate_records.py
echo "=== gpu_gate_run_base.py head"
sed -n 1,60p py/gpu_gate_run_base.py
echo "=== d2_gpu_gate.py"
sed -n 1,80p py/d2_gpu_gate.py
echo "=== sta scripts for cpu top"
ls sh | grep -E 'sta.*(repro|real|power|cpu)' | head
sed -n 1,60p py/build_openram_repro.py 2>/dev/null | head -60
