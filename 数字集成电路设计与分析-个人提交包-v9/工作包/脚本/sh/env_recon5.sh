#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== gatesim.cpp main / usage"
grep -n 'Usage\|usage\|argv\|--' "$PKG/sources/tools/gatesim/gatesim.cpp" | head -60
echo "== gatesim.cpp size"
wc -l "$PKG/sources/tools/gatesim/gatesim.cpp"
echo "== student_mini_gatesim.py argparse"
grep -n 'add_argument\|def main\|def compile' "$PKG/sources/scripts/student_mini_gatesim.py" | head -40
echo "== gate_power replay function"
grep -n 'def replay\|def compile_netlist\|def power\|gatesim' "$PKG/sources/scripts/student_mini_gate_power.py" | head -30
echo "== full macro lef pins"
grep -c '^  PIN' "$PKG/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lef"
cat "$PKG/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib"
