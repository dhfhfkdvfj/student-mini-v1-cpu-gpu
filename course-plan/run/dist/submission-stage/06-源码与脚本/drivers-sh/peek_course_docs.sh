#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu || exit 1
ls
echo "=== md files"
find . -maxdepth 3 -name '*.md' -printf '%p %s\n' 2>/dev/null | head -40
echo "=== grep operator semantics"
grep -rIl --include='*.md' --include='*.json' --include='*.txt' -E 'P1[^a-zA-Z0-9]|p1' . 2>/dev/null | head -30
