#!/bin/bash
S=/home/h18/course/student-mini-v1-cpu-gpu
echo "== evidence listing"
ls -la $S/sources/grading/evidence/vortex-physical 2>&1 | head -60
echo "== manifest"
cat $S/sources/grading/evidence/vortex-physical/staged-openram-banked-manifest.json 2>&1 | head -200
echo "== logical plan head"
head -c 3000 $S/sources/grading/evidence/vortex-physical/openram-banked-logical-plan.json 2>&1
echo
echo "== find openram logs/configs"
find $S -maxdepth 6 -iname '*openram*' -o -iname '*sram*' 2>/dev/null | head -60
