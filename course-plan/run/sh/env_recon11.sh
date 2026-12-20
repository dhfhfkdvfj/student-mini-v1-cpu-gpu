#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== our cpu scripts"
ls /mnt/c/1/course-plan/run/sh | grep -i -E 'cpu|bios' | head -40
echo "== cpu1000-soc"
ls "$PKG/sources/build/student-mini/cpu1000-soc" 2>/dev/null | head -20
find "$PKG/sources/build/student-mini/cpu1000-soc" -maxdepth 2 -name 'completion.json' -o -maxdepth 2 -name 'manifest.json' | head
echo "== combined-cpu-v2"
ls "$PKG/sources/build/student-mini/combined-cpu-v2" 2>/dev/null | head -20
echo "== activity trace script"
sed -n '1,140p' "$PKG/sources/scripts/run_student_mini_cpu_activity_trace.py"
echo "== cpu gate power head"
sed -n '1,80p' "$PKG/sources/scripts/run_student_mini_cpu_gate_power.py"
echo "== cpu gate power calls"
grep -n 'compile_netlist\|replay(\|module\|ROM\|BANKS\|--vectors\|build_engine' "$PKG/sources/scripts/run_student_mini_cpu_gate_power.py" | head -40
