#!/bin/bash
R=/home/h18/course/student-mini-v1-cpu-gpu/sources
echo "=== gpu-opt manifest"
cat $R/build/student-mini/gpu-opt/manifest.json
echo "=== demo record.json head"
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/runs/0660-c0/record.json'
d=json.load(open(p))
print(list(d))
print(json.dumps({k:d[k] for k in d if k not in ('output','command','transcript')}, ensure_ascii=False)[:1200])
EOF
echo "=== run-command.sh"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/run-command.sh
echo "=== build out dirs"
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/
