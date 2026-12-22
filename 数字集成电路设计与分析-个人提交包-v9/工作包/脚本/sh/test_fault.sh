#!/bin/bash
set -u
cd /home/h18/course/student-mini-v1-cpu-gpu/sources || exit 1
W=build/student-mini/gpu-platform-rtl/056d127d99484abdb6a669b4282c0bfb21de142106cf29e5c592ca0aed2bf875
rm -rf "$W/runs/0290-c0" "$W/runs/0290-c4" "$W/runs/0290-c7"
.venv/bin/python grading_tools/run_gpu_platform_rtl.py run --work "$W" --ordinals 290 291 --shards 1
.venv/bin/python - "$W" <<'PY'
import json,sys
w=sys.argv[1]
for o in ('0290','0291'):
  for c in ('0','4','7'):
    p=f'{w}/runs/{o}-c{c}/record.json'
    try:
      r=json.load(open(p))
      print(o,c,{k:r[k] for k in r if k!='status_line' and k!='stderr'})
    except Exception as e: print(o,c,'ERR',e)
PY