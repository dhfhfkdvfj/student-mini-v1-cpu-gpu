#!/usr/bin/env bash
set -u
grep -nE 'STUDENT_NATIVE' /mnt/c/1/course-plan/run/logs/cpu_trace2_rtl.log | tail -6
echo ===
grep -nE 'STUDENT_NATIVE' /home/h18/sta-tmp/cpu-netlist-sim/run.log | tail -3
echo === opt-src tail
grep -nE 'STUDENT_NATIVE' /mnt/c/1/course-plan/run/logs/cpuonly-opt-src.log | tail -3
