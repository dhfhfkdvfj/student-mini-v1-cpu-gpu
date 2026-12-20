#!/bin/bash
# Synthesize the registered pow2 q22 requantizer at 10 ns and run STA.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3/pipe
cd $L
yosys -q -p "
  read_verilog -sv q22_requantize_int8_pow2.sv q22_pow2_top.sv;
  synth -top q22_pow2_top;
  dfflibmap -liberty $LIB;
  abc -liberty $LIB -D 10000;
  stat;
  write_verilog -noattr q22_pow2_top_mapped.v
" > synth_q22_pow2.log 2>&1
grep -E "Number of cells|Chip area" synth_q22_pow2.log | tail -2
/opt/or/bin/sta -no_init -exit <<EOF > sta_q22_pow2.log 2>&1
read_liberty $LIB
read_verilog q22_pow2_top_mapped.v
link_design q22_pow2_top
create_clock -name clk -period 10.0 [get_ports clk]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -format summary -digits 3
report_design_area
exit
EOF
grep -E "worst slack|slack \(" sta_q22_pow2.log | head -4
grep -E "Design area" sta_q22_pow2.log | head -2
