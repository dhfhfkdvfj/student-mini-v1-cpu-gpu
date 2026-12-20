#!/usr/bin/env bash
set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
VT=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
cd /mnt/c/1/course-plan/run/wp3-p3
FILES="p3_dma_operator_b0.sv p3_expert_row_b0.sv silu_q11.sv silu_q11_sync.sv int32_scale_to_q5_11.sv q22_requantize_int8.sv fp32_scale_check.sv fp32_positive_mul_rne.sv int32_times_fp32_to_bf16.sv"
SRCS=""
for f in $FILES; do SRCS="$SRCS $R/$f"; done
$VT --cc --exe --build -Wno-fatal --timescale-override 1ns/1ps -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Mdir obj_b0 -o tb_b0 tb_p3.cpp $SRCS > build_b0.log 2>&1 || { grep -E 'Error' -A3 build_b0.log | head -30; exit 1; }
./obj_b0/tb_b0 case0
