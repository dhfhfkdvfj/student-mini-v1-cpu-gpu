#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
ls -1 dist/submission-*
echo ===
grep -n 'negative-results.pdf' py/release_gate.py
