#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run/wp3-p3
VT=/mnt/d/open-soc-ai-labs-vortex-tools/verilator/bin/verilator
SRCS=$(ls /home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl/*.sv | tr '\n' ' ')
rm -rf obj_pow2
$VT --cc --exe --build -Wno-fatal --timescale-override 1ns/1ps -O2 \
  --top-module p3_dma_operator_b0_pow2 \
  -Mdir obj_pow2 -o tb_pow2 rtl10ns/tb_p3_pow2.cpp rtl10ns/*.sv $SRCS 2>&1 | tail -25
