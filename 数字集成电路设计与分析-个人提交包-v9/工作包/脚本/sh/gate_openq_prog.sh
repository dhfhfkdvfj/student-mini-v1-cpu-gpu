#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir
date -u +%H:%M:%S
ls -l "$G/gate-openq-run.log" | awk '{print "runlog bytes", $5}'
echo "last: $(tail -c 600 "$G/gate-openq-run.log" | tr -d '\000' | tail -c 220 | tr '\n' ' ')"
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /verilator|g\+\+|cc1plus|native_nano|make/' | head -12
echo "cpp=$(ls "$D"/*.cpp 2>/dev/null | wc -l) o=$(ls "$D"/*.o 2>/dev/null | wc -l)"
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so 2>/dev/null | awk '{print "so", $5, $6, $7, $8}'
free -m | sed -n '2p'
