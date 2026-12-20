#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== sky130 verilog models?"
ls /home/h18/orfs/flow/platforms/sky130hd/ 2>/dev/null
find /home/h18/orfs/flow/platforms/sky130hd -maxdepth 3 -name '*.v' 2>/dev/null | head -20
find /home/h18/orfs/flow/platforms/sky130hd -maxdepth 4 -name '*cells*v' -o -name '*.v' 2>/dev/null | head -30
echo "== verilator"
which verilator; ls /home/h18/tools 2>/dev/null | head; find /home/h18 -maxdepth 3 -name 'verilator' -type f 2>/dev/null | head
echo "== gpu quadrant module names"
for q in q0 q1 q2 q3; do f=$(find "$PKG/physical/gpu" -path "*$q*6_final.v.gz" | head -1); echo "$q: $f"; if [ -n "$f" ]; then zcat "$f" | grep -E '^module ' | head -3; fi; done
echo "== gpu top netlist head"
zcat "$PKG/physical/gpu/top/6_final.v.gz" | grep -E '^module |^\s*vortex_physical_top_q' | head -20
echo "== cpu bank netlist size"
ls -la "$PKG/physical/cpu/rom-bank-00/" | head -20
echo "== cpu top netlist module + macro insts"
zcat "$PKG/physical/cpu/top/6_final.v.gz" | grep -E '^module ' | head
zcat "$PKG/physical/cpu/top/6_final.v.gz" | grep -E '^\s*(vortex_sp|student_mini_cpu_rom_bank_)' | head -5
echo "== cpu gate power replay steps"
grep -n 'def \|compile_netlist\|replay(\|gatesim\|write_text\|trace' "$PKG/sources/scripts/run_student_mini_cpu_gate_power.py" | sed -n '1,80p'
echo "== gatesim cpp options"
sed -n '1,80p' "$PKG/sources/tools/gatesim/gatesim.cpp"
