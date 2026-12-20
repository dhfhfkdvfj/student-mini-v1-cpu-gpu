#!/usr/bin/env bash
# Experiment: map fp32_positive_mul_rne alone with different abc settings and time it.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
L=/mnt/c/1/course-plan/run/wp3-p3
cd $S
for MODE in fast normal; do
  OUT=$L/mul_${MODE}.log
  start=$(date +%s)
  if [ "$MODE" = fast ]; then ABC="abc -liberty $LIB -fast -D 10000"; else ABC="abc -liberty $LIB -D 10000"; fi
  yosys -p "
read_verilog -sv $S/shared/rtl/fp32_positive_mul_rne.sv
synth -top fp32_positive_mul_rne -run begin:fine
dfflibmap -liberty $LIB
$ABC
opt_clean
stat -liberty $LIB
write_verilog -noattr $L/mul_${MODE}.v
" > $OUT 2>&1 || { echo "$MODE FAILED"; tail -3 $OUT; continue; }
  end=$(date +%s)
  echo "$MODE secs=$((end-start))"
  grep -E "Chip area|Number of cells" $OUT | tail -2
done
