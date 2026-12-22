#!/usr/bin/env bash
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
echo "== init files under $B (maxdepth 4)"
find "$B" -maxdepth 4 -name '*.init' -printf '%TY-%Tm-%Td %TH:%TM %10s %p\n' 2>/dev/null | sort | head -14
echo "== any file with the debug string ACCEL_DEBUG"
grep -rl 'ACCEL_DEBUG' "$B" 2>/dev/null | head -8
echo "== gateware listing (top)"
ls -la "$B/gateware" | head -12
echo "== software listing"
ls -la "$B/software" 2>/dev/null | head -10
ls -la "$B/software/bios" 2>/dev/null | head -12
