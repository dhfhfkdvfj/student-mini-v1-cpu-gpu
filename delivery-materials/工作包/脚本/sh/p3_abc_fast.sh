#!/usr/bin/env bash
# Faster sky130hd mapping experiment: gate-level then abc -fast with target delay.
# Must run from the sources root so silu_q11_q6.mem resolves.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
cd $S || exit 1
TOP=$1
shift
if [ -f "$L/$TOP.sv" ]; then SRC0="$L/$TOP.sv"; else SRC0="$R/$TOP.sv"; fi
SRCS="$SRC0"
for f in "$@"; do SRCS="$SRCS $R/$f"; done
start=$(date +%s)
yosys -p "
read_verilog -sv $SRCS
synth -top $TOP -run begin:fine
dfflibmap -liberty $LIB
abc -liberty $LIB -fast -D 10000
opt_clean
stat -liberty $LIB
write_verilog -noattr $L/synth_${TOP}_mapped.v
" > $L/synth_abc_$TOP.log 2>&1 || { tail -5 $L/synth_abc_$TOP.log; exit 1; }
end=$(date +%s)
echo "TOP=$TOP secs=$((end-start))"
grep -E "Chip area|Number of cells" $L/synth_abc_$TOP.log | tail -3
