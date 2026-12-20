#!/bin/bash
cd /mnt/c/1/course-plan/run
echo "== md recent =="
ls -lt --time-style=+%m-%d_%H:%M *.md | head -8
echo "== dist recent =="
ls -lt --time-style=+%m-%d_%H:%M dist | head -10
echo "== py recent =="
ls -lt --time-style=+%m-%d_%H:%M py | head -10
echo "== sections =="
grep -o 'section id="[a-z0-9]*"' report/report.html | sed 's/section id=//' | tr '\n' ' '
echo
echo "== report size =="
wc -c report/report.html
echo "== self score =="
python3 py/score_project.py 2>/dev/null | tail -5
