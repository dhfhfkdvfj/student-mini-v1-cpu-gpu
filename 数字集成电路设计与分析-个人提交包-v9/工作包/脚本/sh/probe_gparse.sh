#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n "UNSUPPORTED_BUS_INJECTION\|NUMERIC_ERROR\|BAD_DESCRIPTOR\|STATUS\|fault\|actual_status\|def parse" $S/grading_tools/run_gpu_platform_rtl.py | head -80
echo "== observation keys"
python3 - <<'EOF'
import json
j=json.load(open('/mnt/c/1/course-plan/run/gpu-fault-opt-results.json'))
print(json.dumps({k:str(v)[:80] for k,v in j['records'][0].items()}, indent=0)[:800])
print(list(j['records'][0]['observation'].keys()))
print({k:str(v)[:100] for k,v in j['records'][0]['observation'].items()})
print({k:str(v)[:100] for k,v in j['records'][290]['observation'].items()})
print(json.dumps(j.get('bindings',{}), indent=0)[:400])
EOF