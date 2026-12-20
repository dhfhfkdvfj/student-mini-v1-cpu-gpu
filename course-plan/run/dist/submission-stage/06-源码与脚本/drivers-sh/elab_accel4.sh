#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
cd "$S"
FILES="
$S/shared/rtl/litex_p123_actcache_top.sv
$S/shared/rtl/p3_dma_operator_actcache.sv
$S/shared/rtl/p3_expert_row_b0.sv
$S/shared/rtl/silu_q11_sync.sv
$S/shared/rtl/p1_dma_operator_b0.sv
$S/shared/rtl/p1_dsa_mla_b0.sv
$S/shared/rtl/p2_dma_operator_b0.sv
$S/shared/rtl/p2_split_kv_b0.sv
$S/shared/rtl/litex_descriptor_engine.sv
$S/shared/rtl/litex_accelerator_dispatcher.sv
$S/shared/rtl/dma_128_adapter.sv
$S/shared/rtl/silu_q11.sv
$S/shared/rtl/exp_neg_q15.sv
$S/shared/rtl/stable_topk.sv
$S/shared/rtl/online_softmax_step.sv
$S/shared/rtl/softmax_merge_q.sv
$S/shared/rtl/fp32_scale_check.sv
$S/shared/rtl/fp32_positive_mul_rne.sv
$S/shared/rtl/int32_times_fp32_to_bf16.sv
$S/shared/rtl/int8_dot_serial.sv
$S/shared/rtl/int32_scale_to_q5_11.sv
$S/shared/rtl/q22_requantize_int8.sv
$S/shared/rtl/fixed_divider_rne.sv
"
set -- $FILES
yosys -p "read_verilog -sv $*; hierarchy -check -top litex_p123_actcache_top; stat -top litex_p123_actcache_top" > /tmp/elab_accel.log 2>&1
echo "exit=$?"
grep -E "ERROR|Number of cells|Chip area" /tmp/elab_accel.log | tail -12
