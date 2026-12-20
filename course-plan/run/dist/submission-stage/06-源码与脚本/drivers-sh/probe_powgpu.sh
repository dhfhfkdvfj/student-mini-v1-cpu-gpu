set +e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== fullchip-sta completion bindings keys"
python3 - <<'PY'
import json
for f in ['/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json']:
    d=json.load(open(f))
    print(f, list(d.keys()))
    print('status', d.get('status'))
    b=d.get('bindings')
    if isinstance(b, dict):
        for k,v in list(b.items())[:40]:
            print(' ', k, str(v)[:140])
PY
echo "== find power gpu completion"
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 4 -type d -name gpu -path "*power*" 2>/dev/null | head
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 5 -name "completion.json" -path "*power*" 2>/dev/null | head
