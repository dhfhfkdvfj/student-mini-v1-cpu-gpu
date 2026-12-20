#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan
for f in run/logs/cpuonly-opt-src.log run/logs/cpuonly-os.log run/logs/cpuonly-o2b.log; do
  echo "==== $f"
  grep -n 'STUDENT_NATIVE_CPU\|STUDENT_CPU_COMPLETE\|tokens=' "$f" | tail -8
done
echo "=== traces"
ls -d /home/h18/sta-tmp/cpu-trace* 2>/dev/null
for f in /home/h18/sta-tmp/cpu-trace*/cpu_trace2_rtl.log /home/h18/sta-tmp/cpu-trace*/rtl.log /home/h18/sta-tmp/cpu-trace*/*.log; do
  if [ -f "$f" ]; then
    echo "==== $f"
    grep -n 'STUDENT_NATIVE_CPU\|STUDENT_CPU_COMPLETE\|tokens=' "$f" | tail -6
  fi
done
