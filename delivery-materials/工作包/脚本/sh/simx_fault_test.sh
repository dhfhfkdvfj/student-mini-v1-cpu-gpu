#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
W=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
.venv/bin/python grading_tools/run_gpu_simx_functional.py --work "$W" --vectors build/student-mini/vectors/vectors.jsonl --ordinals 290 291 --jobs 2 --output build/student-mini/gpu-functional/simx-test-fault.json
echo "rc=$?"
python3 - <<'PY'
import json
d=json.load(open('build/student-mini/gpu-functional/simx-test-fault.json'))
print(type(d), list(d)[:3] if isinstance(d,dict) else len(d))
recs=d['records'] if isinstance(d,dict) and 'records' in d else d
for r in recs[:3]: print(json.dumps(r)[:300])
PY