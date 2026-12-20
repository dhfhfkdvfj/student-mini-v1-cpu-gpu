python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/9fa9d3d9728d27946f352261b2450377d1fba1c78fa748fb90cd63e90f924df0/results.json'
d=json.load(open(p))
print('keys', list(d.keys())[:30])
for k in ['platform','operator','status','backend','reason','counts','numeric_matches']:
    if k in d: print(k, str(d[k])[:200])
print('bindings', json.dumps(d.get('bindings'),ensure_ascii=False)[:800])
PY
echo ===
find /mnt/c/1 /home/h18/course -maxdepth 12 -type d -name '056d127d*' 2>/dev/null | head
echo ===
grep -o '"[^"]*056d127d[^"]*"' /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/9fa9d3d9728d27946f352261b2450377d1fba1c78fa748fb90cd63e90f924df0/results.json | head
echo === workspace copy
ls /mnt/c/1/student-mini-v1-cpu-gpu 2>&1 | head
ls /mnt/c/1/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl 2>&1 | head
