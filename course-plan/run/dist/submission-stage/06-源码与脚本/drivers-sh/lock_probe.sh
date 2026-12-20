#!/bin/bash
L=/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock
ls -l "$L"
echo "== holders =="
command -v fuser >/dev/null && fuser -v "$L" 2>&1 | head
echo "== lsof =="
command -v lsof >/dev/null && lsof "$L" 2>/dev/null | head
echo "== nano gpu processes =="
ps -eo pid,etime,cmd | grep -E "run_student_mini_native_gpu" | grep -v grep | head
