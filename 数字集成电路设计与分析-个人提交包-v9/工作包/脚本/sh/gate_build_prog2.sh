#!/usr/bin/env bash
set -u
G=/home/h18/sta-tmp/gate-env
LOG=$G/build-gate.log
echo "== $(date -u)"
ls -l "$LOG" | awk '{print "log bytes", $5}'
echo "errors: $(grep -cE '^%Error' "$LOG" 2>/dev/null || true)  warnings: $(grep -cE '^%Warning' "$LOG" 2>/dev/null || true)"
tail -3 "$LOG" | cut -c1-220
ps -eo pid,etime,time,rss,comm | awk 'NR==1 || /verilator|g\+\+|cc1plus|make/' | head -8
du -sh /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1/vortex-build/sw/runtime/librtlsim.so.obj_dir 2>/dev/null || true
free -m | sed -n '2p'
