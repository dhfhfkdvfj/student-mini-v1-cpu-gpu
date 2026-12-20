cd /mnt/c/1/course-plan
python3 - <<'EOF'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/SPEC.json'))
print(list(d.keys()))
print('course', json.dumps(d.get('course'), ensure_ascii=False)[:600])
print('routes', json.dumps(d.get('routes'), ensure_ascii=False)[:800])
print('numeric', json.dumps(d.get('numeric'), ensure_ascii=False)[:1500])
print('operators', json.dumps(d.get('operators'), ensure_ascii=False)[:900])
EOF
