#!/bin/bash
# Rehearsal: VCD -> gatesim stimulus -> replay -> window.saif (block design)
set -e
C=/mnt/c/1/course-plan
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
NET=${1:-/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur/base/1_2_yosys.v}
TOP=${2:-p3_dma_operator_actcache}
OUT=${3:-/tmp/gs_run}

echo "[1] vcd -> trace"
python3 $C/run/py/vcd_to_trace.py $C/run/wp3-p3/power-case/tb.vcd /tmp/port-trace-full.txt
wc -l /tmp/port-trace-full.txt

echo "[2] gatesim compile $NET"
rm -rf /tmp/gs_block; mkdir -p /tmp/gs_block
cd /home/h18/course/student-mini-v1-cpu-gpu
python3 $S/scripts/student_mini_gatesim.py compile --liberty $LIB --netlist $NET --top $TOP --out /tmp/gs_block
cat /tmp/gs_block/summary.json 2>/dev/null | head -3

echo "[3] gatesim replay"
test -x /tmp/gatesim || g++ -O2 -std=c++17 $S/tools/gatesim/gatesim.cpp -o /tmp/gatesim
rm -rf $OUT; mkdir -p $OUT
time /tmp/gatesim /tmp/gs_block/program.txt /tmp/gs_block/saifmap.txt /tmp/port-trace-full.txt $OUT
echo "[4] results"
cat $OUT/gatesim.json
ls -l $OUT/
echo "--- saif head"
head -14 $OUT/window.saif
echo "--- saif size / net count"
wc -c $OUT/window.saif
grep -c '(T0 ' $OUT/window.saif || true
