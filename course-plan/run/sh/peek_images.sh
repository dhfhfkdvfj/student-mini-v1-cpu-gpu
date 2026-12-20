#!/bin/bash
cd /mnt/c/1/course-plan/run
python3 - <<'EOF'
import json,glob,os
j=json.load(open('wp5-cpu-nano12.json'))
print(type(j), list(j)[:10] if isinstance(j,dict) else len(j))
print(json.dumps(j, ensure_ascii=False)[:1200])
NG='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image'
ds=sorted(glob.glob(NG+'/*'))
print('n image dirs', len(ds))
for d in ds[:20]:
    print(os.path.basename(d))
EOF
