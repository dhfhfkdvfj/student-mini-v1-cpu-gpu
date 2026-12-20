#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
echo "=== launch3 $(date -u +%H:%M:%S) workers=6" >> run/logs/gpu_gate_base.out
exec python3 run/py/gpu_gate_run_base.py --workers 6 >> run/logs/gpu_gate_base.out 2>&1
