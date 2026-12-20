#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
F=$W/native_nano.cu
echo "== size =="; wc -l "$F"
echo "== functions =="; grep -n "^__device__\|^static\|^__global__" "$F" | head -40
echo "== rne / dot =="; grep -n "rne_shift\|static.*dot\|noinline" "$F" | head -20
