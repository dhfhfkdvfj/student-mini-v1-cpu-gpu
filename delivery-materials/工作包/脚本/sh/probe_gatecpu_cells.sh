#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== top netlist unique cell types =="
zcat /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz | grep -oE '^\s+sky130_[a-z0-9_]+' | sed 's/^ *//' | sort | uniq -c | sort -rn > /tmp/cpu_cells.txt
head -40 /tmp/cpu_cells.txt
echo "types=$(wc -l < /tmp/cpu_cells.txt)"
echo "== sim cells file modules =="
grep -c '^module ' /mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v
head -20 /mnt/c/1/course-plan/run/wp5-cpu/sky130_sim_cells.v
echo "== independent memory source =="
wc -l "$S/scripts/student_mini_cpu_independent_memory.py"
grep -n '^def \|^.*module \|SDRAM\|bankmodel\|DFI' "$S/scripts/student_mini_cpu_independent_memory.py" | head -40
echo "== memory verilog maybe =="
ls -la "$S/integration/student-mini" | grep -i -E 'dfi|memory|wrapper|replay' 
echo "== openram macro .v =="
ls -la "$S/build/openram/vortex-banked/vortex_sp_32x1024_w4/"
head -40 "$S/build/openram/vortex-banked/vortex_sp_32x1024_w4/vortex_sp_32x1024_w4.v" | cut -c1-160
