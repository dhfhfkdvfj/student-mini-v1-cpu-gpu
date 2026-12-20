#!/bin/bash
A=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/66958db3f4b6eb6cf968ea2f123d68651ea25c671bdffb2d343f59d58374ff1e
echo "== diff native_nano.cu =="
diff "$A/native_nano.cu" "$B/native_nano.cu" | head -40
echo "== diff image headers =="
diff "$A/student_mini_native_image.h" "$B/student_mini_native_image.h" 2>/dev/null | head -20
echo "== prompt defs in B (嗨) =="
grep -n "PROMPT\|prompt\|TOKEN" "$B/native_nano.cu" | head -12
