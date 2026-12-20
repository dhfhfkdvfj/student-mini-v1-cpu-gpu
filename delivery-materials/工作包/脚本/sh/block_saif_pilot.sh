#!/bin/bash
# Block SAIF pilot on the routed netlist (p3_actcache_cur_unb).
set -e
C=/mnt/c/1/course-plan
B=/home/h18/orfs/flow/results/sky130hd/p3_actcache_cur_unb/base
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
NET=$B/6_final.v
TOP=p3_dma_operator_actcache
echo "== netlist $NET"; ls -l $NET; stat -c '%y' $NET
grep -m1 '^module' $NET
echo "== compile"
rm -rf /tmp/gs_final; mkdir -p /tmp/gs_final
cd /home/h18/course/student-mini-v1-cpu-gpu
python3 $S/scripts/student_mini_gatesim.py compile --liberty $LIB --netlist $NET --top $TOP --out /tmp/gs_final
echo "== replay"
test -x /tmp/gatesim || g++ -O2 -std=c++17 $S/tools/gatesim/gatesim.cpp -o /tmp/gatesim
rm -rf /tmp/gs_final_run; mkdir -p /tmp/gs_final_run
time /tmp/gatesim /tmp/gs_final/program.txt /tmp/gs_final/saifmap.txt /tmp/port-trace-full.txt /tmp/gs_final_run
cat /tmp/gs_final_run/gatesim.json
ls -l /tmp/gs_final_run/window.saif
echo "== power"
bash $C/run/sh/block_saif_power.sh $NET $TOP $B/6_final.sdc $B/6_final.spef /tmp/gs_final_run/window.saif /tmp/gs_final_power
