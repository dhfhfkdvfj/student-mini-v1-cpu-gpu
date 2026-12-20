set -e
C=/mnt/c/1/student-mini-v1-cpu-gpu
echo "== sources top"
ls $C/sources
echo "== sources/build?"
ls $C/sources/build 2>/dev/null | head
echo "== find timing boundary / gpu-fault in C:"
find $C/sources -maxdepth 5 -type d \( -name 'gpu-timing-boundary' -o -name 'gpu-fault' -o -name 'gpu-platform-rtl' \) 2>/dev/null
echo "== nano gpu sessions"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/data/nano/sessions.json'))
print('keys',list(d))
g=d.get('gpu')
print('gpu keys', list(g) if isinstance(g,dict) else type(g))
ss=g.get('sessions') if isinstance(g,dict) else None
if ss:
    print('n',len(ss))
    for s in ss[:2]:
        print(json.dumps(s,ensure_ascii=False)[:700])
        break
    from collections import Counter
    print('status',Counter(x.get('status') for x in ss))
    print('backends',Counter(x.get('backend') for x in ss))
    print('keys', list(ss[0]) if ss else None)
PY
echo "== data/summary"
ls $C/data/summary 2>/dev/null
echo "== resources list (gpu)"
ls $C/data/resources | grep -i gpu | head -30
echo "== build-clean command and bindings"
python3 - <<'PY'
import json
d=json.load(open('/mnt/c/1/student-mini-v1-cpu-gpu/data/resources/gpu-platform-rtl-build-clean-20261014.json'))
for k in ('command','status','elapsed_seconds','memory_peak_bytes'):
    print(k, d.get(k))
PY
echo "== candidate scripts"
ls $C/sources/scripts 2>/dev/null | grep -iE 'gpu.*(fault|platform|timing|icache|repaired|boundary)' | head -40
echo "== grading_tools gpu fault"
ls $C/sources/grading_tools 2>/dev/null
