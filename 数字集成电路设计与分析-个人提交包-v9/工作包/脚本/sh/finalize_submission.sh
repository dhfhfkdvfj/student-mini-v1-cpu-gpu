#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
python3 py/build_submission.py 2>&1 | head -5
echo "== verify zip =="
bash /mnt/c/1/course-plan/run/sh/verify_submission.sh 2>&1 | head -12
echo "== freeze =="
python3 py/release_gate.py freeze 2>&1 | tail -2
python3 py/release_gate.py verify 2>&1 | tail -2
