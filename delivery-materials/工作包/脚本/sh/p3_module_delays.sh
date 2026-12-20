#!/usr/bin/env bash
# Measure standalone combinational delay of each P3 arithmetic module.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
R=$S/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
cd $S
for M in fp32_positive_mul_rne int32_scale_to_q5_11 int32_times_fp32_to_bf16 q22_requantize_int8; do
  yosys -p "
read_verilog -sv $R/$M.sv $R/fp32_scale_check.sv
hierarchy -check -top $M
proc; opt; techmap; opt; dfflibmap -liberty $LIB
abc -liberty $LIB -fast -D 10
opt_clean
stat
write_verilog -noattr $L/only_$M.v
" > $L/only_$M_synth.log 2>&1 || { echo "$M synth failed"; continue; }
  # pick a clock port name: most modules are combinational, use virtual clock
  /opt/or/bin/sta -no_init -exit <<EOF > $L/only_$M_sta.log 2>&1
read_liberty $LIB
read_verilog $L/only_$M.v
link_design $M
create_clock -name vclk -period 10.0
report_checks -path_delay max -format summary -digits 2
EOF
  W=$(grep -E "slack \(" $L/only_$M_sta.log | head -1 | sed -E 's/.*slack \(([A-Z]+)\) +//')
  echo "$M worst_slack=$W"
done
