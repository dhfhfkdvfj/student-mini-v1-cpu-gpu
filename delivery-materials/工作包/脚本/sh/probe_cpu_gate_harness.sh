#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu
echo "======== replay_sources.py"
sed -n '1,200p' "$S/scripts/student_mini_cpu_replay_sources.py"
echo "======== independent_memory.py"
sed -n '1,120p' "$S/scripts/student_mini_cpu_independent_memory.py"
echo "======== port_trace.py"
sed -n '1,140p' "$S/scripts/student_mini_cpu_port_trace.py"
echo "======== gate-env out-cpu"
ls -la /home/h18/sta-tmp/gate-env/out-cpu 2>/dev/null | head -30
ls -la /home/h18/sta-tmp/gate-env 2>/dev/null | head -30
echo "======== physical cpu top netlist modules/ports"
zcat "$P/top/6_final.v.gz" | grep -n '^module ' | head -20
zcat "$P/top/6_final.v.gz" | sed -n '1,60p'
echo "======== physical cpu top: referenced bank cells?"
zcat "$P/top/6_final.v.gz" | grep -c 'student_mini_cpu_rom_bank_'
zcat "$P/top/6_final.v.gz" | grep -m5 'student_mini_cpu_rom_bank_'
echo "======== top netlist bank module defs?"
zcat "$P/top/6_final.v.gz" | grep -n '^module' | wc -l
