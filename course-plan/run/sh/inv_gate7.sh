#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
for f in map_student_mini_cpu_storage.py run_student_mini_cpu_synthesis.py student_mini_cpu_replay_sources.py; do echo "== $f $(wc -l < scripts/$f) =="; sed -n '1,40p' scripts/$f; done