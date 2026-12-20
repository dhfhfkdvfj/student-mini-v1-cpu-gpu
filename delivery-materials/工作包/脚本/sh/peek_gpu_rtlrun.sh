#!/bin/bash
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
python3 -c "
import json
d=json.load(open('$G/build.json'))
print(json.dumps(d.get('stages'), indent=1))
print('elapsed', d.get('elapsed_seconds'))
"
echo "== run-command.sh =="
cat $G/run-command.sh
echo "== Makefile =="
head -60 $G/Makefile
echo "== sim rtlsim dirs =="
find $G/vortex-build -maxdepth 4 -name "*Vortex*" | head
find $G/vortex-build -maxdepth 4 -type d -name "obj_dir" | head
du -sh $G/vortex-build 2>/dev/null
