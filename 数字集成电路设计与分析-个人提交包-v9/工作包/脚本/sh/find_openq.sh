#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
python3 - <<'EOF'
import glob,json,os
NG='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu'
for man in glob.glob(NG+'/*/manifest.json'):
    m=json.load(open(man))
    if '22d75cbf' in m.get('image_directory',''):
        print('WORK', os.path.dirname(man)); break
EOF
