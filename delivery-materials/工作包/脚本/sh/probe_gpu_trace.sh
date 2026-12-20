#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
echo "=== gpu_activity_trace"
cat $S/run_student_mini_gpu_activity_trace.py
echo "=== gpu_physical_replay head"
sed -n 1,160p $S/run_student_mini_gpu_physical_replay.py
