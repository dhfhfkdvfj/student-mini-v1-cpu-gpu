#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== cocotb?"
$S/.venv/bin/python -c "import cocotb; print('cocotb', cocotb.__version__)" 2>&1 | head -2
echo "== iverilog/verilator"
command -v iverilog; verilator --version 2>/dev/null | head -1
echo "== block config"
cat /home/h18/orfs/flow/designs/sky130hd/p3_actcache_cur/config.mk 2>/dev/null | head -20
echo "== rtl test tops"
grep -n 'defines\|TOPLEVEL\|top' $S/tests/rtl/test_student_mini_p3.py 2>/dev/null | head -10
echo "== antenna progress"
tail -2 /mnt/c/1/course-plan/run/logs/antloop.log | cut -c1-110
