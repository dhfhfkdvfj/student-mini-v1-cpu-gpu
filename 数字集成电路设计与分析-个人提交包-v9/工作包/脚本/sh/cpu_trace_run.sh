#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
cd "$W"
date -u
./obj_dir/Vsim > /mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log 2>&1
rc=$?
echo "VSIM_RC=$rc"
date -u
ls -l port-trace.txt 2>/dev/null
tail -3 port-trace.txt 2>/dev/null
echo "student lines: $(grep -c '^STUDENT_CPU' /mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log)"
grep -E 'STUDENT_NATIVE_(CPU_COMPLETE|TOKEN)' /mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log | tail -3
