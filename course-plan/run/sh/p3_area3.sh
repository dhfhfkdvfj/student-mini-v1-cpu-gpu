#!/usr/bin/env bash
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
L=/mnt/c/1/course-plan/run/wp3-p3
COMMON="$R/p3_expert_row_b0.sv $R/silu_q11.sv $R/silu_q11_sync.sv $R/int32_scale_to_q5_11.sv $R/q22_requantize_int8.sv $R/fp32_scale_check.sv $R/fp32_positive_mul_rne.sv $R/int32_times_fp32_to_bf16.sv"
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
for top in p3_dma_operator_b0 p3_dma_operator_actcache; do
  if [ "$top" = "p3_dma_operator_b0" ]; then SRC=$R/p3_dma_operator_b0.sv; else SRC=$L/p3_dma_operator_actcache.sv; fi
  /usr/bin/yosys -p "read_verilog -sv $SRC $COMMON; hierarchy -top $top; synth -top $top; stat" > $L/synth_$top.log 2>&1
  echo "== $top exit=$?"
  grep -E "Number of cells|Chip area" $L/synth_$top.log | tail -3
done
