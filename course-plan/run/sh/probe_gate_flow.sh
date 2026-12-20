#!/usr/bin/env bash
set -u
echo "=== gatesim script usage/help"
G=/home/h18/course/student-mini-v1-cpu-gpu
sed -n '1,120p' $G/sources/scripts/student_mini_gatesim.py
echo "=== gate-openq dirs"
ls /home/h18/sta-tmp/native-gpu-rtl 2>/dev/null | head
ls /home/h18/sta-tmp/native-gpu-rtl/gate-openq-nt 2>/dev/null | head -30
echo "--- gate-src"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt 2>/dev/null | head
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/gate-src 2>/dev/null | head -30
echo "=== gpu power gatesim log sample"
ls -la $G/power/gpu/p1-seed01/ 2>/dev/null | head
zcat $G/power/gpu/p1-seed01/gatesim.log.gz 2>/dev/null | head -20
echo "=== activity work inputs"
for w in /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/*; do echo "--- $w"; ls $w | head; python3 -c "import json;d=json.load(open('$w/inputs.json'));print({k:(str(v)[:200]) for k,v in d.items() if k in ('status','boundary','functional','classes','work','ordinal','producer','options')})"; done