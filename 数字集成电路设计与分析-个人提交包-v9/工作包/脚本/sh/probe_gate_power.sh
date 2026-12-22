#!/bin/bash
P=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== sizes =="
ls -l $P/scripts/student_mini_gate_power.py $P/scripts/run_student_mini_cpu_gate_power.py $P/scripts/run_student_mini_gpu_gate_power.py $P/scripts/collect_openroad_activity_power.py $P/scripts/student_mini_gatesim.py $P/tools/gatesim/gatesim.cpp 2>&1
echo
echo "== gate_power: defs =="
grep -n '^def \|^class \|read_saif\|report_power\|report_activity\|openroad\|lib' $P/scripts/student_mini_gate_power.py | head -60
echo
echo "== cpu_gate_power: head =="
sed -n '1,60p' $P/scripts/run_student_mini_cpu_gate_power.py
