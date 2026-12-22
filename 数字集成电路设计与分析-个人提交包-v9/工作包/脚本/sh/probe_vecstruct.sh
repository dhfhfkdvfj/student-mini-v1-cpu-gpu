set -e
python3 - <<'PY'
import json
v=json.loads(open('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/vectors/vectors.jsonl').readline())
print('vector keys', list(v))
print(json.dumps(v, indent=1)[:1200])
b=json.load(open('/mnt/c/1/course-plan/run/baseline-results.json'))['records'][0]
print('baseline rec0 keys', list(b))
print('obs', json.dumps(b.get('observation'))[:500])
print('comp', json.dumps(b.get('comparison'))[:500])
PY
