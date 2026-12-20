#!/bin/bash
echo "== disk =="; df -h /home /mnt/d /mnt/c | tail -4
echo "== untouched work dirs =="; ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/ | head -14
W9=$(ls -d /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/ | tail -1)
echo "W9=$W9"
grep -l "" /dev/null 2>/dev/null; 
python3 - <<EOF
import json,glob,os
for m in sorted(glob.glob('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/*/manifest.json'), key=os.path.getmtime):
    d=json.load(open(m)); print(os.path.basename(os.path.dirname(m))[:12], d.get('image_directory','')[-40:])
EOF
