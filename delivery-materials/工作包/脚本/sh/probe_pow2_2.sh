#!/bin/bash
R=/mnt/c/1/course-plan/run/wp3-p3/rtl10ns
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== pow2 shell instances ==="
grep -nE '^\s*(p3_expert_row|p3_dma_operator_b0|int32_|q22_|fp32_|silu_)[a-z0-9_]*\s' "$R/p3_dma_operator_actcache_pow2.sv" | head -20
echo "=== pow2 files module names ==="
for f in "$R"/*.sv; do echo "-- $(basename $f): $(grep -m1 '^module' $f)"; done
echo "=== soc.py names list head ==="
sed -n '1500,1560p' "$S/integration/litex/soc.py"
echo "=== soc shell instances ==="
grep -nE '^\s*(p3_expert_row|int32_|q22_|fp32_|silu_)[a-z0-9_]*\s' "$S/shared/rtl/p3_dma_operator_actcache.sv" | head
