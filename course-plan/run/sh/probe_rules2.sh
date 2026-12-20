#!/usr/bin/env bash
set -u
sed -n '120,204p' "/mnt/c/Users/27638/Downloads/清单-个人-设计与分析.md"
echo "=== build dirs"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/ | head -50
echo "=== a4e8 functional"
python3 - <<'EOF'
import json,glob
for p in glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-activity-rtl/*/inputs.json'):
    d=json.load(open(p))
    print(p.split('/')[-2][:12], 'functional=',d.get('functional'))
EOF
echo "=== run abl"
ls /mnt/c/1/course-plan/run/abl | head
echo "=== cpu platform scripts"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts | grep -iE 'platform_rtl|activity' | head -20