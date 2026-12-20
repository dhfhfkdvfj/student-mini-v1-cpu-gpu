#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
LOG=/mnt/c/1/course-plan/run/logs/cpu_trace3_rtl.log
cd "$W"
rm -f port-trace.txt
date -u
stdbuf -oL -eL ./obj_dir/Vsim > "$LOG" 2>&1 &
pid=$!
found=0
for i in $(seq 1 600); do
  sleep 1
  if grep -q 'STUDENT_NATIVE_CPU_COMPLETE' "$LOG" 2>/dev/null; then found=1; break; fi
  if ! kill -0 $pid 2>/dev/null; then break; fi
done
kill $pid 2>/dev/null
wait $pid 2>/dev/null
echo "VSIM_STOPPED found=$found"
date -u
ls -l port-trace.txt
echo "student lines: $(grep -c 'STUDENT_CPU ordinal=' "$LOG")"
grep -E 'STUDENT_NATIVE_CPU_COMPLETE' "$LOG" | tail -2
