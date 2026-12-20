#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu
echo "== physical/cpu =="
find physical/cpu -maxdepth 3 -type f | head -40
echo "== physical/gpu =="
find physical/gpu -maxdepth 2 -type d | head -20
echo "== scripts gate-ish =="
ls sources/scripts | grep -i -E "gate|trace|replay|iverilog|netlist|gatesim" | head -20
echo "== build netlists =="
find sources/build -name "*.v" -size +500k 2>/dev/null | head -20