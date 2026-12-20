#!/bin/bash
# Probe: can gatesim compile the full SoC netlist? Measures time/memory.
set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
NET=/home/h18/orfs/flow/results/sky130hd/sim/base/6_final.v
OUT=/tmp/gs_soc
LOG=/mnt/c/1/course-plan/run/logs/soc_gatesim_compile.log
rm -rf $OUT; mkdir -p $OUT
cd /home/h18/course/student-mini-v1-cpu-gpu
echo "start $(date +%H:%M:%S) netlist=$NET" | tee $LOG
/usr/bin/time -v python3 $S/scripts/student_mini_gatesim.py compile \
  --liberty $LIB --netlist $NET --top sim --out $OUT >> $LOG 2>&1
echo "rc=$? $(date +%H:%M:%S)" | tee -a $LOG
ls -l $OUT | tee -a $LOG
free -m | head -3 | tee -a $LOG
