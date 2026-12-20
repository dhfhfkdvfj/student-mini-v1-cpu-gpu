#!/bin/bash
RTL=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
for f in p3_dma_operator_actcache.sv p3_expert_row_b0.sv silu_q11.sv fp32_pow2_mul.sv fp32_pow2_times_fp32.sv \
         int32_scale_to_q5_11_pow2_pipe.sv q22_requantize_int8_pow2_pipe.sv int32_times_fp32_to_bf16_pow2_pipe.sv; do
  if [ -f "$RTL/$f" ]; then echo "OK   $f"; else echo "MISS $f"; fi
done
echo "== silu mem =="
ls -l "$RTL"/silu_q11*.mem 2>/dev/null
echo "== existing block design =="
ls /home/h18/orfs/flow/designs/sky130hd/ | head
echo "== constraint =="
cat /home/h18/orfs/flow/designs/sky130hd/p3_actcache/constraint.sdc
