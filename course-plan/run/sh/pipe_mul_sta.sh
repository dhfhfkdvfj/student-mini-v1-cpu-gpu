#!/usr/bin/env bash
# Synthesise the serial (pipelined) fp32 multiplier to sky130hd and time it
# with OpenSTA at a 10 ns clock.
set -e
P=/mnt/c/1/course-plan/run/wp3-p3/pipe
cd "$P"
yosys -p "read_verilog -sv fp32_positive_mul_rne_serial.sv; synth -top fp32_positive_mul_rne_serial -flatten; dfflibmap -liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib; abc -liberty /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib -D 10000; opt_clean; stat; write_verilog -noattr fp32_positive_mul_rne_serial_netlist.v" > synth_serial.log 2>&1
tail -12 synth_serial.log
/opt/or/bin/sta -no_init -exit sta_serial.tcl 2>&1 | grep -E "slack|Area|wns|tns|Startpoint|Endpoint" | head -30
