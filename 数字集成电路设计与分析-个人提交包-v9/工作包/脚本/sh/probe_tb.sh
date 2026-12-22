#!/usr/bin/env bash
set -u
R=/home/h18/course/student-mini-v1-cpu-gpu
echo "== dirs"
ls "$R"
echo "== tb-ish"
find "$R" -maxdepth 3 -type d \( -name "tb*" -o -name "test*" -o -name "sim*" \) | head -20
echo "== actcache refs"
grep -rln "actcache" "$R/scripts" "$R/tests" "$R/sources" --include=*.py --include=*.sh --include=*.cpp --include=*.sv 2>/dev/null | grep -v "/build/" | head -30
