set +e
python3 - <<'PY'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'
d=json.load(open(p))
for k in ('lineage','program','boundary','window','summary','replay_port_order','macro_power','hierarchy','double_counting'):
    v=d.get(k)
    s=json.dumps(v) if not isinstance(v,str) else v
    print('==',k, s[:1500])
recs=d.get('records',[])
print('record0', json.dumps(recs[0])[:2000])
PY
echo "== find gpu-activity-rtl / gpu-icache-pipeline / timing-boundary in course tree"
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 6 -iname "*activity*" 2>/dev/null | head
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 6 -iname "*icache*" 2>/dev/null | head
find /home/h18/course/student-mini-v1-cpu-gpu -maxdepth 6 -iname "*timing-boundary*" 2>/dev/null | head
echo "== power/gpu p1-seed01 dir"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/power/gpu/p1-seed01 | head
echo "== inputs.json keys"
python3 -c "import json; d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/inputs.json')); print(list(d.keys())); print(json.dumps(d)[:1200])"
