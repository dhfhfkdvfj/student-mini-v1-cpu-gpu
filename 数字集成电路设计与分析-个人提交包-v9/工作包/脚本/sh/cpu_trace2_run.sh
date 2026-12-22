#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
LOG=/mnt/c/1/course-plan/run/logs/cpu_trace2_rtl.log
cd "$W"
date -u
./obj_dir/Vsim > "$LOG" 2>&1 &
pid=$!
for i in $(seq 1 300); do
  sleep 2
  if grep -q 'STUDENT_NATIVE_CPU_COMPLETE' "$LOG" 2>/dev/null; then break; fi
  if ! kill -0 $pid 2>/dev/null; then break; fi
done
kill $pid 2>/dev/null
wait $pid 2>/dev/null
echo "VSIM_STOPPED"
date -u
ls -l port-trace.txt
echo "student lines: $(grep -c '^STUDENT_CPU' "$LOG")"
grep -E 'STUDENT_NATIVE_(CPU_COMPLETE|TOKEN)' "$LOG" | tail -3
