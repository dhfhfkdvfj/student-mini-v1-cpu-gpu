#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/simx-6b48445c5fb903a6e54033f8fb18db4f37dc30e4609deb9541292724523c54b8
echo "== simx dir files =="
ls -lt "$S" | head
echo "== configure.log tail =="
tail -12 "$S/configure.log" 2>/dev/null | cut -c1-160
echo "== process tree of runner =="
P=$(pgrep -f "run_student_mini_native_gpu.py" | head -1)
echo "pid=$P"
ps -eo pid,ppid,etime,pcpu,args --forest | grep -A6 -E "^ *$P " | cut -c1-150
