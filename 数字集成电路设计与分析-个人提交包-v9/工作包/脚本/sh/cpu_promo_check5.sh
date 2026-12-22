#!/usr/bin/env bash
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/software/bios
sed -n '1,6p' "$D/Makefile"
echo ---
cd "$D"
make -p -n student_mini_scalar.o 2>/dev/null | grep -m3 "^CFLAGS" 
make -n student_mini_scalar.o 2>/dev/null | grep -m2 "student_mini_scalar.c"
