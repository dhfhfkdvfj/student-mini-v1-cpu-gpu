#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu
echo "== cpu dirs =="
ls physical/cpu
echo "== gpu top files =="
find physical/gpu/top physical/gpu/vortex_physical_top_q0 -maxdepth 1 -type f | head -20
echo "== scripts =="
ls sources/scripts | grep -i -E "gate|trace|replay|iverilog|netlist|gatesim|sdf|synthes" | head
echo "== big build verilog =="
find sources/build -name "*.v" -size +200k 2>/dev/null | head -20
echo "== rtl_oracle head =="
sed -n '1,40p' sources/shared/python/soc_ai_labs/rtl_oracle.py