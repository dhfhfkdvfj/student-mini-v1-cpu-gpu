#!/bin/bash
echo "== hip / launch / fail lines =="
grep -a -i "hip\|launch\|STUDENT_NATIVE\|fail" /tmp/ngp_dbg.log | grep -v "LD_LIBRARY_PATH\|POCL_VORTEX" | head -20
echo "== host main source =="
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
sed -n '587,630p' "$W/native_nano.cu"
