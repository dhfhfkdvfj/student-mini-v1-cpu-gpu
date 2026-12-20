#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu || exit 3
sources/.venv/bin/python verify_release.py > /tmp/vw.log 2>&1
echo "exit=$?"
grep -E '"problem_count"' /tmp/vw.log | head -2
grep -E '"status"' /tmp/vw.log | head -2
grep -c 'mismatch' /tmp/vw.log || true
