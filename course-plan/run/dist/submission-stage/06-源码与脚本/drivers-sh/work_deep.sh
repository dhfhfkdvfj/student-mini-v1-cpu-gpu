#!/bin/bash
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d
echo "== now =="; date
echo "== work mtimes =="
find "$W" -maxdepth 2 -newermt '-10 minutes' -type f 2>/dev/null | head -8
echo "== simx dir =="
ls -lt "$W"/simx-*/ | head -8
echo "== newest obj count =="
find "$W/vortex-build/sw/runtime/obj" -name "*.o" 2>/dev/null | wc -l
echo "== proc tree =="
P=$(pgrep -f "run_student_mini_native_gpu.py" | head -1)
ps -eo pid,ppid,etime,time,pcpu,args --forest | grep -B2 -A8 "run_student_mini_native_gpu" | cut -c1-140 | head -20
