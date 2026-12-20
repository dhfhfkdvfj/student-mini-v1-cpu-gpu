#!/usr/bin/env bash
set -euo pipefail
B=/mnt/c/1/course-plan/run/wp3-p3
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
VT=/usr/bin/verilator
cd "$B"
FILES="p3_expert_row_b0.sv silu_q11.sv silu_q11_sync.sv int32_scale_to_q5_11.sv q22_requantize_int8.sv fp32_scale_check.sv fp32_positive_mul_rne.sv int32_times_fp32_to_bf16.sv"
SRCS="$B/p3_dma_operator_actcache.sv"
for f in $FILES; do SRCS="$SRCS $R/$f"; done
rm -rf obj_trace
$VT --cc --exe --build --trace --top-module p3_dma_operator_actcache -Wno-fatal --timescale-override 1ns/1ps -O2 \
  -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Mdir obj_trace -o tb_p3_trace tb_p3_trace.cpp $SRCS > build_trace.log 2>&1
echo "built: $(ls -l obj_trace/tb_p3_trace | awk '{print $5}') bytes"
