#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls tools/ 2>/dev/null | head
ls tools/gatesim 2>/dev/null | head
find . -name "*.lib" -not -path "./.venv/*" 2>/dev/null | head -10
find . -name "sky130*" -not -path "./.venv/*" 2>/dev/null | head -10
echo "== gatesim main =="
grep -n "int main" -A3 tools/gatesim/gatesim.cpp 2>/dev/null | head