#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
R=/mnt/c/1/course-plan/run/wp3-p3/rtl10ns
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
verilator --cc --exe --build -j 8 -Wno-fatal --timescale-override 1ns/1ps -Wno-lint \
  --top-module p3_dma_operator_actcache_pow2 --prefix Vp3_dma_operator_actcache \
  -Mdir obj_pow2 -o tb_pow2 tb_p3_cache.cpp \
  $R/p3_dma_operator_actcache_pow2.sv $R/p3_expert_row_b0_pow2.sv $R/fp32_pow2_mul.sv \
  $R/fp32_pow2_times_fp32.sv $R/int32_scale_to_q5_11_pow2_pipe.sv $R/q22_requantize_int8_pow2_pipe.sv \
  $R/int32_times_fp32_to_bf16_pow2.sv $R/int32_times_fp32_to_bf16_pow2_pipe.sv $S/silu_q11.sv \
  > /tmp/pow2_build.log 2>&1
echo "BUILD_EXIT=$?"
grep -nE "error:" /tmp/pow2_build.log | head -5
ls -l obj_pow2/tb_pow2 2>/dev/null
