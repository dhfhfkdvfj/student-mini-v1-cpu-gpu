#!/usr/bin/env bash
set -u
S=/mnt/c/1/student-mini-v1-cpu-gpu/sources
echo "=== cpu_gate_power script"
sed -n '1,140p' "$S/scripts/run_student_mini_cpu_gate_power.py"
echo "=== gpu_gate_power script 1..120"
sed -n '1,120p' "$S/scripts/run_student_mini_gpu_gate_power.py"
echo "=== gate_power tool 1..160"
sed -n '1,160p' "$S/scripts/student_mini_gate_power.py"
