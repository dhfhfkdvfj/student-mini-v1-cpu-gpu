#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
LOG=$G/build-gate.log
echo "== build log size/tail"
wc -lc "$LOG" 2>/dev/null
tail -8 "$LOG" 2>/dev/null
echo "== procs"
ps -eo pid,etime,time,rss,comm,args | grep -E '[v]erilator|[c]c1plus|[g]\+\+' | head -6
echo "== obj_dir"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir 2>/dev/null | head
du -sh /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir 2>/dev/null
free -m | head -2
