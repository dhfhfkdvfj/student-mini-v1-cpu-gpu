#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
ls grading/evidence/vortex-physical/ 2>/dev/null
echo ---
find . -path ./build -prune -o -name "*.lef" -print 2>/dev/null | head -20
echo ---
ls build/student-mini/gpu-macro-boundary/e2d3ee66*/macros 2>/dev/null | head