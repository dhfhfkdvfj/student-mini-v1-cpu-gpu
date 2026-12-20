#!/bin/bash
cd /mnt/c/1/course-plan || exit 1
echo "== doc reproduce commands =="
sed -n '30,80p' run/LLM-on-VexRiscv-根号5.md
echo "== candidate json files =="
ls -l run/*nano* run/candidate* run/wp5-cpu/*nano* 2>/dev/null | head
grep -rn 'candidate' run/py/export_nano_question.py | head -10
