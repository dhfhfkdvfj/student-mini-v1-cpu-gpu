#!/bin/bash
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3/pipe
cd $L
V=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
rm -rf obj_dir
$V --cc --exe --build -O2 -Wno-fatal --top-module q22_requantize_int8_pow2_pipe \
  q22_requantize_int8_pow2_pipe.sv tb_q22_pow2_pipe.cpp -Mdir obj_dir -o tb_pipe >/tmp/q22pipe_vlt.log 2>&1 || { tail -20 /tmp/q22pipe_vlt.log; exit 1; }
./obj_dir/tb_pipe
yosys -q -p "
  read_verilog -sv q22_requantize_int8_pow2_pipe.sv;
  synth -top q22_requantize_int8_pow2_pipe;
  dfflibmap -liberty $LIB;
  abc -liberty $LIB -D 10000;
  stat;
  write_verilog -noattr q22_pipe_mapped.v
" > synth_q22_pipe.log 2>&1
grep -E "Number of cells|Chip area" synth_q22_pipe.log | tail -2
/opt/or/bin/sta -no_init -exit <<EOF > sta_q22_pipe.log 2>&1
read_liberty $LIB
read_verilog q22_pipe_mapped.v
link_design q22_requantize_int8_pow2_pipe
create_clock -name clk -period 10.0 [get_ports clk]
report_worst_slack -max
report_worst_slack -min
report_checks -path_delay max -format summary -digits 3
report_design_area
exit
EOF
grep -E "worst slack|slack \(" sta_q22_pipe.log | head -4
grep -E "Design area" sta_q22_pipe.log | head -2
