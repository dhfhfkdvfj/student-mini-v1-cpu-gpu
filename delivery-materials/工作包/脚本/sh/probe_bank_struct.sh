set -e
R=/home/h18/course/student-mini-v1-cpu-gpu
P=$R/physical/cpu/rom-bank-00/6_final.v.gz
ls -la "$P" || true
python3 - "$P" <<'EOF'
import gzip, re, sys
txt = gzip.open(sys.argv[1], 'rt').read()
lines = txt.splitlines()
print('lines', len(lines), 'bytes', len(txt))
from collections import Counter
cells = Counter()
for m in re.finditer(r'^\s*([A-Za-z_][\w$]*)\s+(\\[\w$\[\]\.]+|[A-Za-z_][\w$\[\]\.]*)\s*\(', txt, flags=re.M):
    t = m.group(1)
    if t.startswith('sky130'): cells[t]+=1
print('sky130 cells', sum(cells.values()), 'kinds', len(cells))
for k,v in cells.most_common(12): print(k,v)
print('assign', txt.count('assign '), 'always', txt.count('always'), 'initial', txt.count('initial'), 'readmemh', txt.count('readmemh'))
print('module lines', [l.strip() for l in lines if l.strip().startswith('module')][:3])
EOF
echo "== completion (ROM bank)"; python3 - "$R/physical/cpu/rom-bank-00/completion.json" <<'EOF'
import json,sys
d=json.load(open(sys.argv[1]))
print({k:d.get(k) for k in ('status','variant','clock_period_ns','bindings') if k in d})
for k in ('report_metrics','route_metrics'):
    if k in d: print(k, json.dumps(d[k])[:600])
EOF
echo "== bank RTL generator scripts"
ls $R/sources/scripts | grep -i -E 'rom|bank' | head -30
