#!/usr/bin/env bash
sed -n '1,60p' /mnt/c/1/course-plan/run/wp3-p3/rtl10ns/fp32_pow2_mul.sv
echo ===
grep -n "fp32_pow2_mul\|pow2" /mnt/c/1/course-plan/run/wp3-p3/rtl10ns/p3_dma_operator_actcache_pow2.sv | head -20
