#!/usr/bin/env bash
set -u
root=/home/h18/course/student-mini-v1-cpu-gpu
cd "$root" || exit 9
"$root/sources/.venv/bin/python" verify_release.py > /tmp/vr_work.log 2>&1
code=$?
echo "work_exit=$code"
grep -E 'problem_count|problem|mismatch' /tmp/vr_work.log | tail -6
