#!/bin/bash
set -u
W=/home/h18/sta-tmp/cpu-trace-rtl
ls -la "$W/port-trace.txt" 2>/dev/null
ps -eo pid,pcpu,etime,cmd | grep -E 'Vsim' | grep -v grep | head
tail -3 /mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log 2>/dev/null
echo "student lines: $(grep -c '^STUDENT_CPU' /mnt/c/1/course-plan/run/logs/cpu_trace_rtl.log 2>/dev/null)"
