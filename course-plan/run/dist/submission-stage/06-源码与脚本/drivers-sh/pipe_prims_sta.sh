#!/usr/bin/env bash
# Measure standalone 10 ns timing of the remaining arithmetic primitives.
set -e
P=/mnt/c/1/course-plan/run/wp3-p3/pipe
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
cd "$P"
for M in int32_scale_to_q5_11 q22_requantize_int8 int32_times_fp32_to_bf16; do
  yosys -p "read_verilog -sv $R/$M.sv; synth -top $M -flatten; dfflibmap -liberty $LIB; abc -liberty $LIB -D 10000; stat" > "synth_$M.log" 2>&1 || { echo "$M synth FAIL"; tail -5 "synth_$M.log"; continue; }
  area=$(grep -E "Chip area" "synth_$M.log" | tail -1 | awk '{print $4}')
  yosys -p "read_verilog -sv $R/$M.sv; synth -top $M -flatten; dfflibmap -liberty $LIB; abc -liberty $LIB -D 10000; write_verilog -noattr net_$M.v" >/dev/null 2>&1
  cat > sta_$M.tcl <<EOF
read_liberty $LIB
read_verilog net_$M.v
link_design $M
create_clock -name clk -period 10.0 [get_ports clk*]
report_checks -path_delay max -digits 2 -format summary
report_wns
exit
EOF
  echo "== $M area=$area"
  /opt/or/bin/sta -no_init -exit "sta_$M.tcl" 2>&1 | grep -E "slack|wns" | head -3
done
