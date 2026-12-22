#!/usr/bin/env bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu || exit 3
python3 verify_release.py > /tmp/verify.log 2>&1
code=$?
echo "EXIT=$code"
echo "--- tail ---"
tail -40 /tmp/verify.log
