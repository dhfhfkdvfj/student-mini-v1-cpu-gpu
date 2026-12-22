#!/bin/bash
echo "== out file =="
ls -l /mnt/c/1/course-plan/run/logs/nanogpu12_os.out 2>/dev/null
echo "== content =="
cat /mnt/c/1/course-plan/run/logs/nanogpu12_os.out 2>/dev/null | tail -20
echo "== procs =="
pgrep -af "nanogpu12.py" | head -5
