#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== top netlist ports =="
zcat $P/physical/cpu/top/6_final.v.gz | grep -n -m 20 -E 'dfi_p0_rddata|module cpu_student_mini|^  input' | cut -c1-200
echo "== head of netlist =="
zcat $P/physical/cpu/top/6_final.v.gz | sed -n '1,40p' | cut -c1-160
echo "== gate power script =="
grep -n -E 'top|TOP|compile_netlist|replay_port_order|netlist|physical' $P/sources/scripts/run_student_mini_cpu_gate_power.py | head -60
echo "== cpu gate power =="
sed -n '1,60p' $P/sources/scripts/run_student_mini_cpu_gate_power.py
