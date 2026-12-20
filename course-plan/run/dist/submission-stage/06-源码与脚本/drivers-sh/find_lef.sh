#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
find build/student-mini -name "*.lef" | head -20
echo ---
find build/student-mini -maxdepth 2 -type d -name "*physical*" -o -maxdepth 2 -type d -name "*macro*" | head
echo ---
ls build/student-mini/gpu-boundary 2>/dev/null | head