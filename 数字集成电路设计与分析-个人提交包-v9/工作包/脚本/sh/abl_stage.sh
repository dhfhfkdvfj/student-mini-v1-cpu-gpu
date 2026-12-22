#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run
python3 py/gpu_abl.py stage --variant g1
python3 py/gpu_abl.py stage --variant g2
python3 py/gpu_abl.py stage --variant g3
python3 py/gpu_abl.py stage --variant g4
python3 py/gpu_abl.py stage --variant g5
echo "=== diff lines per variant ==="
for v in g1 g2 g3 g4 g5; do
  echo -n "$v: "
  diff /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-opt/student_mini.cu abl/$v/student_mini.cu | grep -c '^[<>]'
done
echo "=== free ==="
free -g
echo "=== compare keys ==="
python3 - <<'EOF'
import json
d=json.load(open('logs/gpu_opt_compare.json'))
print('top', list(d.keys()))
print('row0', json.dumps(d['rows'][0])[:400])
print('by_op', json.dumps(d.get('by_operator',{}))[:400])
EOF
