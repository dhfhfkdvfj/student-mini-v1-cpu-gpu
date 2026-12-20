#!/usr/bin/env bash
set -e
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/15f01177109fee216b7ddb15638e6b830e9be709ca1fd19881828a1d9613a25c
.venv/bin/python scripts/assemble_student_mini_combined_cpu_results.py --vectors build/student-mini/vectors/vectors.jsonl --work "$W" --image-dir build/student-mini/native-image-local 2>&1 | tail -5
