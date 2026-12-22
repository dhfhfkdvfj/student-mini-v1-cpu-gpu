#!/usr/bin/env bash
# Measure standalone combinational delay of the in-scan arithmetic primitives
# with a virtual 10 ns clock (abc -fast to keep synthesis tractable).
set -e
P=/mnt/c/1/course-plan/run/wp3-p3/pipe
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
LIB=/home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
cd "$P"
for M in int32_scale_to_q5_11 int32_times_fp32_to_bf16 q22_requantize_int8; do
  yosys -p "read_verilog -sv $R/$M.sv; synth -top $M -flatten; dfflibmap -liberty $LIB; abc -liberty $LIB -fast; stat; write_verilog -noattr net_$M.v" > "synth_$M.log" 2>&1 || { echo "$M synth FAIL"; continue; }
  area=$(grep -E "Chip area" "synth_$M.log" | tail -1 | awk '{print $4}')
  cells=$(grep -E "Number of cells" "synth_$M.log" | tail -1 | awk '{print $4}')
  cat > "sta_$M.tcl" <<EOF
read_liberty $LIB
read_verilog net_$M.v
link_design $M
create_clock -name vclk -period 10.0
set_input_delay -clock vclk 0 [all_inputs]
set_output_delay -clock vclk 0 [all_outputs]
report_checks -path_delay max -digits 2 -format summary
report_wns
exit
EOF
  echo "== $M cells=$cells area=$area"
  /opt/or/bin/sta -no_init -exit "sta_$M.tcl" 2>&1 | grep -E "slack|wns" | head -3
done
