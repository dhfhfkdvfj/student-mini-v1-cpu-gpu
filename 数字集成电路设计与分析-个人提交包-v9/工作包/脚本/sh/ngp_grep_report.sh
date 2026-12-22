#!/bin/bash
F=/mnt/c/1/course-plan/run/py/build_report.py
echo "== size: $(stat -c %s $F)"
grep -n 'section id="gpu"' "$F" | head
grep -n 'GPU 优化后格' "$F" | head
grep -n 'GPU 平台' "$F" | head -20
grep -n 'score' "$F" | head -20
