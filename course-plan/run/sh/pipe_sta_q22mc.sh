#!/bin/bash
# Synthesize the multi-cycle q22 requantizer at a 10 ns target and run STA.
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3/pipe
cd $L
yosys -q -p "
  read_verilog -sv q22_requantize_int8_multicycle.sv;
  synth -top q22_requantize_int8_multicycle;
  dfflibmap -liberty $LIB;
  abc -liberty $LIB -D 10000;
  stat;
  write_verilog -noattr q22mc_mapped.v
" > synth_q22mc.log 2>&1
grep -E "Number of cells|Chip area" synth_q22mc.log | tail -2
/opt/or/bin/sta -no_init -exit <<EOF > sta_q22mc.log 2>&1
read_liberty $LIB
read_verilog q22mc_mapped.v
link_design q22_requantize_int8_multicycle
create_clock -name clk -period 10.0 [get_ports clk]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -format summary -digits 3
report_design_area
exit
EOF
grep -E "worst slack|slack \(" sta_q22mc.log | head -4
grep -E "Design area" sta_q22mc.log | head -2
