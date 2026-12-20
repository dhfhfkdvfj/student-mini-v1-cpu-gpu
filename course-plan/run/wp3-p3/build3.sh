#!/usr/bin/env bash
set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
VT=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
cd /mnt/c/1/course-plan/run/wp3-p3
sed 's/p3_dma_operator_b0/p3_dma_operator_actcache/g' tb_p3.cpp > tb_p3_cache.cpp
FILES="p3_expert_row_b0.sv silu_q11.sv silu_q11_sync.sv int32_scale_to_q5_11.sv q22_requantize_int8.sv fp32_scale_check.sv fp32_positive_mul_rne.sv int32_times_fp32_to_bf16.sv"
SRCS="$L/p3_dma_operator_actcache.sv"
for f in $FILES; do SRCS="$SRCS $R/$f"; done
$VT --cc --exe --build -Wno-fatal --timescale-override 1ns/1ps -Wno-WIDTHEXPAND -Wno-WIDTHTRUNC -Mdir obj_cache -o tb_cache tb_p3_cache.cpp $SRCS > build_cache.log 2>&1 || { grep -E 'Error' -A4 build_cache.log | head -40; exit 1; }
echo built
