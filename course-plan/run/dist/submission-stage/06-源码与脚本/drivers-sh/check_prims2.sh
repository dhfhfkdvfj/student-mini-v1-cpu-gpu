#!/usr/bin/env bash
# Longest combinational arrival per pow2 primitive (unconstrained report).
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
L=/mnt/c/1/course-plan/run/wp3-p3
for M in int32_scale_to_q5_11_pow2 int32_times_fp32_to_bf16_pow2 fp32_pow2_mul; do
  arr=$(/opt/or/bin/sta -no_init -exit <<EOF 2>&1 | awk '/data arrival time/{a=$1} END{print a}'
read_liberty $LIB
read_verilog $L/prim_${M}.v
link_design $M
report_checks -path_delay max -digits 2 -unconstrained
EOF
)
  echo "$M arrival=$arr ns"
done
