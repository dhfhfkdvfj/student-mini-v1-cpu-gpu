#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== soc.py trace 支持 =="
grep -n -E 'trace|vcd|saif' "$S/integration/litex/soc.py" | head -20
echo "== build_sim.sh =="
find "$S/build" -name 'build_sim.sh' -maxdepth 6 2>/dev/null | head -3
find "$S/build" -name 'build_sim.sh' -maxdepth 6 -exec grep -n -E 'trace|verilator' {} \; 2>/dev/null | head -12
echo "== verilator 版本 =="
verilator --version 2>/dev/null
