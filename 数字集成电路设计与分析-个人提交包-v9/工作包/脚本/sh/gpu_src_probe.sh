#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu/13df1469c4afe4af04124c496a45cfb79940a1b1312cade3c295aac27ed95dfc/student_mini.cu
echo "== helper defs =="
grep -n 'gpu_float_bits\|gpu_signed_magnitude_i64\|gpu_round_even_u64\|COURSE_GPU_FIXED_ATTR\|gpu_signed_magnitude\|round_even' "$S" | head -30
echo "== scale fn =="
awk '/course_gpu_int32_scale_to_q5_11\(/{f=1} f{print NR": "$0} f&&/^}/{exit}' "$S"
echo "== patch markers =="
for pat in 'state total={0};' 'unsigned chunk=op==1' 'course_int32_scale_to_q5_11(dot(x+row\*12' 'for(unsigned row=0;row<rows;++row)' 'course_silu_q11(g)\*u' 'for(unsigned j=0;j<8;++j)s->value' 'course_gpu_q22_requantize_int8('; do
  printf '%-45s %s\n' "$pat" "$(grep -c "$pat" "$S")"
done
