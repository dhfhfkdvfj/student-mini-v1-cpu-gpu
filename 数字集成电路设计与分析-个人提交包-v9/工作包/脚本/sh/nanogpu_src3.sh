#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
F=$W/native_nano.cu
echo "== call sites =="
grep -n "rne_div\|gpu_round_even_u64\|gpu_round_q11_to_q6\|quantize(\|matmul(\|norm(\|rope(\|course_gpu_bf16_rne_bits" "$F"
echo "== generate body 380-470 =="
sed -n '380,470p' "$F"
