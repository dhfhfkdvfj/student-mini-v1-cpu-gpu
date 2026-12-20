cd /mnt/c/1/course-plan/run/wp3-p3 || exit 1
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/shared/rtl
for top in p3_dma_operator_b0 p3_dma_operator_actcache; do
  case $top in
    p3_dma_operator_b0) SRC=$R/p3_dma_operator_b0.sv ;;
    *) SRC=/mnt/c/1/course-plan/run/wp3-p3/p3_dma_operator_actcache.sv ;;
  esac
  /usr/bin/yosys -q -p "read_verilog -sv $SRC $R/p3_expert_row_b0.sv $R/silu_q11.sv $R/silu_q11_sync.sv $R/int32_scale_to_q5_11.sv $R/q22_requantize_int8.sv $R/fp32_scale_check.sv $R/fp32_positive_mul_rne.sv $R/int32_times_fp32_to_bf16.sv; hierarchy -top $top; proc; opt; memory; opt; techmap; opt; splitnets -ports; clean; stat" 2>&1 | grep -E "Number of cells|Chip area" | sed "s/^/$top /"
done
