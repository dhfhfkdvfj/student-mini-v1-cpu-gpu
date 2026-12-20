#!/usr/bin/env bash
# Explicit yosys flow for the 10 ns (power-of-two scale) P3 core, timing-driven ABC.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
X=$L/rtl10ns
TOP=${1:-p3_dma_operator_actcache_pow2}
DELAY=${2:-2500}
cd $S || exit 1
start=$(date +%s)
yosys -q -p "
read_verilog -sv $X/*.sv $R/silu_q11.sv
hierarchy -check -top $TOP
proc
opt_expr
opt_clean
check
opt -nodffe -nosdff
fsm
opt
wreduce
peepopt
opt_clean
alumacc
share
opt
memory -nomap
opt_clean
opt -fast -full
memory_map
opt -full
techmap
flatten
opt -fast
dfflibmap -liberty $LIB
abc -liberty $LIB -fast -D $DELAY
opt_clean
stat -liberty $LIB
write_verilog -noattr $L/synth_${TOP}_mapped.v
" 2>&1 | tail -6
echo "TOP=$TOP delay=$DELAY secs=$(( $(date +%s) - start ))"
