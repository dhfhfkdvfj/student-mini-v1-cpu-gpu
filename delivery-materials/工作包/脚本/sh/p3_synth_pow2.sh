#!/usr/bin/env bash
# Explicit yosys flow for the 10 ns (power-of-two scale) P3 core.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
X=$L/rtl10ns
TOP=${1:-p3_dma_operator_actcache_pow2}
cd $S || exit 1
start=$(date +%s)
yosys -p "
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
abc -liberty $LIB -fast -D 10000
opt_clean
stat -liberty $LIB
write_verilog -noattr $L/synth_${TOP}_mapped.v
" > $L/synth_pow2_$TOP.log 2>&1 || { tail -12 $L/synth_pow2_$TOP.log; exit 1; }
end=$(date +%s)
echo "TOP=$TOP secs=$((end-start))"
grep -E "Chip area|Number of cells" $L/synth_pow2_$TOP.log | tail -3
