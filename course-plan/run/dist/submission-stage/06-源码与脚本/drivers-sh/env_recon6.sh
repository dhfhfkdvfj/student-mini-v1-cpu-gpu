#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== gpu gate power script head"
wc -l "$PKG/sources/scripts/run_student_mini_gpu_gate_power.py"
sed -n '1,80p' "$PKG/sources/scripts/run_student_mini_gpu_gate_power.py"
echo "== calls to compile_netlist / replay / macros"
grep -n 'compile_netlist\|macro\|module\|SRAM\|MODEL\|TOP\|replay(' "$PKG/sources/scripts/run_student_mini_gpu_gate_power.py" | head -50
echo "== gate_power compile_netlist body"
sed -n '45,130p' "$PKG/sources/scripts/student_mini_gate_power.py"
