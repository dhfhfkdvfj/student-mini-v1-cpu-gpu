#!/bin/bash
set -u
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
echo "== Makefile =="
cat "$W/Makefile"
echo "== binary =="
ls -la "$W/native_nano" "$W/native_nano.cu"
sha256sum "$W/native_nano" | cut -c1-16
