#!/bin/bash
set -u
ROOT=/home/h18/course/student-mini-v1-cpu-gpu
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e
cd "$ROOT/sources" || exit 1
echo "== test ordinals 0 290 290 base $(date -Is)"
python3 grading_tools/run_gpu_platform_rtl.py run --work "$W" --shard 0 --shards 1 --ordinals 0 290 > /mnt/c/1/course-plan/run/logs/fault_test_ord.log 2>&1
echo "run_rc=$?"
for o in 0 290; do
  for c in 0 4 7; do
    f=$W/runs/$(printf %04d $o)-c$c/record.json
    [ -f "$f" ] && python3 - "$f" <<'PY'
import json,sys
r=json.load(open(sys.argv[1]))
print(sys.argv[1].split('/golden')[0] if False else '', r['case']['id'] if isinstance(r.get('case'),dict) else r.get('case'), 'status',r.get('status'), 'obs', {k:r.get('observation',{}).get(k) for k in ('actual_status','device_fault','device_launches','numeric_match')}, 'cmp', r.get('comparison',{}).get('status'), 'rc', r.get('execution',{}).get('returncode'))
PY
  done
done
