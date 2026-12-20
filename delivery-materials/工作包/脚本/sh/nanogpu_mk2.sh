#!/bin/bash
MK=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
echo "== run-simx / run-rtlsim rules in common.mk =="
grep -n "run-simx\|run-rtlsim\|POCL_VORTEX_CFLAGS\|VORTEX_DRIVER" "$MK" | head -20
echo "== generated Makefile (tail) =="
tail -25 "$W/Makefile"
echo "== batch log tail =="
tail -8 /mnt/c/1/course-plan/run/logs/nanogpu12c_os.out
