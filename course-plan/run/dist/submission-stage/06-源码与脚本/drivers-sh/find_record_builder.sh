#!/usr/bin/env bash
set -u
R=/home/h18/course/student-mini-v1-cpu-gpu
echo "== grep magic in sources (excluding build/venv)"
grep -rln '31494e4d' "$R/sources" --include=*.py --include=*.c --include=*.h --include=*.json 2>/dev/null | grep -v '/build/' | head -20
echo "== grep 1936"
grep -rln '1936' "$R/sources" --include=*.py --include=*.h 2>/dev/null | grep -v '/build/' | head -20
echo "== record builder candidates"
grep -rln 'RECORD_BYTES\|record_bytes' "$R/sources" --include=*.py 2>/dev/null | grep -v '/build/' | head -20
