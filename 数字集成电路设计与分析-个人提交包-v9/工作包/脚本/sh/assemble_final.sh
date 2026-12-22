#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
W=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
.venv/bin/python grading_tools/run_gpu_platform_rtl.py assemble --work "$W" \
  --vectors build/student-mini/vectors/vectors.jsonl \
  --functional-results build/student-mini/gpu-functional/simx-functional-056d.json
python3 - <<'PY'
import json,glob
p=sorted(glob.glob('grading/evidence/student-mini-v1/results/*/results.json'), key=lambda x: __import__('os').path.getmtime(x))[-1]
d=json.load(open(p)); print('file',p); print('counts',d['counts'],'numeric',d['numeric_matches'])
f=[r for r in d['records'] if r['observation']['actual_status']=='BUS_ERROR']
print('bus_error_records',len(f))
r=f[0]; print(json.dumps({k:r[k] for k in ('case','seed','observation','comparison')})[:600])
PY