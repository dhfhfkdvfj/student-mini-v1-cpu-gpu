#!/bin/bash
F=/mnt/c/1/course-plan/run/logs/nanogpu12c_os.out
echo "== size =="; wc -c "$F" 2>/dev/null
echo "== tail =="; tail -25 "$F" 2>/dev/null
echo "== procs =="; pgrep -af nanogpu12c | head -5
echo "== workdirs =="; ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/ 2>/dev/null | wc -l
