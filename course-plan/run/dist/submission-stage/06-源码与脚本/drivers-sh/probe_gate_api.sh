#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== gpu_gate_power 280-410"
sed -n '280,410p' $S/run_student_mini_gpu_gate_power.py
echo "=== helper defs"
grep -n "^def \|^class " $S/student_mini_gate_power.py
echo "=== compile_netlist + replay + config_libs"
sed -n '/^def config_libs/,/^def /p' $S/student_mini_gate_power.py | head -40
sed -n '/^def compile_netlist/,/^def /p' $S/student_mini_gate_power.py | head -80
sed -n '/^def replay/,/^def /p' $S/student_mini_gate_power.py | head -80
echo "=== df"
df -h /home/h18/sta-tmp /home/h18 2>/dev/null
free -g