#!/bin/bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc/software/bios
echo "== bios build dir =="
ls -l --time-style=+%Y-%m-%d_%H:%M:%S "$B" | head -30
echo "== .o files =="
ls -l --time-style=+%Y-%m-%d_%H:%M:%S "$B"/*.o 2>/dev/null | head -20
echo "== compile command in log =="
grep -n -- '-Os\|-O2\|operator_scalar\|student_mini_native_nano' /mnt/c/1/course-plan/run/logs/l3_o2_build.log | head -20
