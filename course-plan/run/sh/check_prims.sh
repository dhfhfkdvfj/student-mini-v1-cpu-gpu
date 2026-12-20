#!/usr/bin/env bash
# Per-module 10 ns check of the pow2 primitives: synth each top, then report the
# longest combinational path with OpenSTA (unconstrained path report).
set -e
LIB=/opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
X=/mnt/c/1/course-plan/run/wp3-p3/rtl10ns
L=/mnt/c/1/course-plan/run/wp3-p3
for M in int32_scale_to_q5_11_pow2 int32_times_fp32_to_bf16_pow2 fp32_pow2_mul; do
  cd /home/h18/course/student-mini-v1-cpu-gpu/sources
  yosys -p "read_verilog -sv $X/$M.sv; synth -top $M -flatten; dfflibmap -liberty $LIB; abc -liberty $LIB -fast -D 10000; write_verilog -noattr $L/prim_${M}.v" > $L/synth_prim_$M.log 2>&1
  echo "== $M"
  /opt/or/bin/sta -no_init -exit <<EOF 2>&1 | grep -E "^ +[0-9.]+ +data arrival|slack|Startpoint|Endpoint" | head -4
read_liberty $LIB
read_verilog $L/prim_${M}.v
link_design $M
report_checks -path_delay max -digits 2
EOF
done
