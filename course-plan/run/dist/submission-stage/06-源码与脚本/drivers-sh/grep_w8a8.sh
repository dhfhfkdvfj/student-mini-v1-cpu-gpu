#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -ril "w8a8\|0x5b\|custom2\|custom-2" --include=*.sv --include=*.v --include=*.cu --include=*.h --include=*.py --include=*.cpp . 2>/dev/null | grep -v "^./build" | head -20
echo ---
ls shared/rtl | grep -i vortex | head -20