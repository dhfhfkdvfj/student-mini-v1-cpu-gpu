#!/bin/bash
R=/mnt/c/1/course-plan/run/wp3-p3/rtl10ns
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== files ==="
ls "$R" 2>/dev/null | head -20
echo "=== pow2 header ==="
sed -n '1,30p' "$R/p3_dma_operator_actcache_pow2.sv" 2>/dev/null
echo "=== ports pow2 ==="
sed -n '/^module/,/);/p' "$R/p3_dma_operator_actcache_pow2.sv" 2>/dev/null | head -60
echo "=== ports soc ==="
sed -n '/^module/,/);/p' "$S/shared/rtl/p3_dma_operator_actcache.sv" | head -60
