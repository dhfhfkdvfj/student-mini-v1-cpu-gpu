#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 3
echo "== who writes vectors/vectors.jsonl =="
grep -rn "vectors/vectors.jsonl" scripts/*.py | head -20
echo "== existing build vectors =="
ls -la build/student-mini/vectors/ 2>/dev/null | head
echo "== identity dirs =="
ls -1 build/student-mini/combined-cpu-v2/
echo "== input-images dirs =="
ls -1 build/student-mini/input-images/ 2>/dev/null | head
echo "== export script head =="
sed -n 1,60p scripts/export_student_mini_input.py
