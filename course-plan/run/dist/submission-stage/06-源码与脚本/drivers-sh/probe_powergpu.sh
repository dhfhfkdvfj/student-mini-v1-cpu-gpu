set +e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== power tree"
find $C/power -maxdepth 3 | head -40
echo "== power/gpu completion keys"
python3 - <<'EOF'
import json
p='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/completion.json'
d=json.load(open(p))
print(type(d), list(d.keys())[:30])
for k in list(d.keys()):
    v=d[k]
    if isinstance(v,(str,int,float,bool)) or v is None:
        print(k, '=', str(v)[:300])
    elif isinstance(v,list):
        print(k, 'list', len(v), str(v)[:200])
    elif isinstance(v,dict):
        print(k, 'dict keys', list(v.keys())[:20])
EOF
echo "== power/gpu inputs keys"
python3 - <<'EOF'
import json
for f in ['inputs.json']:
    p='/home/h18/course/student-mini-v1-cpu-gpu/power/gpu/'+f
    try:
        d=json.load(open(p))
    except Exception as e:
        print(e); continue
    print(f, list(d.keys())[:40])
    for k,v in d.items():
        if isinstance(v,(str,int,float,bool)) or v is None:
            print(' ', k, '=', str(v)[:300])
        elif isinstance(v,list):
            print(' ', k, 'list', len(v), str(v)[:200])
        elif isinstance(v,dict):
            print(' ', k, 'dict', list(v.keys())[:20])
EOF
echo "== files"
ls -la $C/power/gpu
echo "== summary physical gpu"
python3 - <<'EOF'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/data/summary/physical.json'))
print(list(d.keys()))
s=json.dumps(d)
i=s.find('1986b073')
print(s[max(0,i-400):i+400])
EOF
