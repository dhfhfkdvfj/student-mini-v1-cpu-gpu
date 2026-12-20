#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run/wp3-p3
echo "== instances =="
grep -nE '^  [a-zA-Z_0-9]+ +(u_[a-zA-Z_0-9]+|[a-zA-Z_0-9]+) *\(' p3_dma_operator_actcache.sv | head -40
echo "== modules referenced =="
grep -nE '^\s*(p3_expert_row_b0|dma_128_adapter|silu_q11|silu_q11_sync|int32_scale_to_q5_11|q22_requantize_int8|int32_times_fp32_to_bf16|fp32_positive_mul_rne|exp_neg_q15|int8_dot)' p3_dma_operator_actcache.sv | head -20
echo "== u_core instance =="
sed -n '/p3_expert_row_b0/,+6p' p3_dma_operator_actcache.sv | head -10
