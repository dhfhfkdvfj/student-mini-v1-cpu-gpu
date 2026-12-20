#!/usr/bin/env bash
echo "== gate results 1,2"
python3 - <<'EOF'
import json
for o in (1,2):
    r=json.load(open(f'/home/h18/sta-tmp/gate-gpu-opt-1000/results/{o:04d}.json'))
    print(o, r.get('cycles'), r.get('instructions'), r['output']['actual_status'], r['output']['actual_bits'], r['output']['selected'], r['output']['primitive'], r.get('device_fault'), r.get('elapsed_s'))
j=json.load(open('/mnt/c/1/course-plan/run/gpu-fault-opt-results.json'))
for r in j['records'][:3]:
    o=r['observation']; print('rtl', o['ordinal'], o['cycles'], o['instructions'], o['actual_status'], o['actual_bits'], o['selected'], o['primitive'], o['device_fault'], o['rtl_seconds'])
EOF
echo "== ord2 transcript key"
grep -n "STUDENT_GPU ordinal\|PERF\|STUDENT_GPU_COMPLETE\|CP has not" /home/h18/sta-tmp/gate-gpu-opt-1000/runs/0002/transcript.log
ls -la ~/.cache/chipStar 2>/dev/null | head
du -sh ~/.cache/chipStar 2>/dev/null
find ~/.cache/chipStar -maxdepth 2 -type f 2>/dev/null | head