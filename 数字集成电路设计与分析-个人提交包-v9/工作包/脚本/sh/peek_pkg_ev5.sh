#!/usr/bin/env bash
set +e
P=/home/h18/course/student-mini-v1-cpu-gpu
echo "== sources/build/student-mini"
ls "$P/sources/build/student-mini" 2>/dev/null
echo "== combined-cpu-v2 works"
ls "$P/sources/build/student-mini/combined-cpu-v2" 2>/dev/null | head
echo "== any activity replay / rom mapping dirs"
ls -d "$P"/sources/build/student-mini/*activity* "$P"/sources/build/student-mini/*rom* "$P"/sources/build/student-mini/*physical* 2>/dev/null
echo "== port trace in evidence index"
grep -o '"[^"]*port-trace[^"]*"' "$P/evidence-index.json" | sort -u | head -5
echo "== port-trace files present"
find "$P" -name 'port-trace*' 2>/dev/null | head -5
echo "== trace_sha / replay work in power/cpu completion"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/power/cpu/completion.json'))
r=d['records'][0]
print({k:str(v)[:120] for k,v in r.items()})
print('program:', {k:str(v)[:100] for k,v in d['program'].items()})
print('summary:', json.dumps(d['summary'])[:400])
PY
echo "== package sources/physical cpu top inputs keys"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/inputs.json'))
for k,v in d.items():
    print(k,':',str(v)[:300])
PY
echo "== reads: design config"
ls "$P/physical/cpu/top/config" 2>/dev/null
cat "$P/physical/cpu/top/config/config.mk" 2>/dev/null | head -40
