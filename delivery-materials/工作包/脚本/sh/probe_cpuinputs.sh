python3 - <<'PY'
import json,re
base='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/'
for fn in ['inputs.json','completion.json']:
    try:
        d=json.load(open(base+fn))
    except Exception as e:
        print(fn,'ERR',e); continue
    print('====',fn, list(d.keys())[:40])
    for k,v in d.items():
        if isinstance(v,dict):
            print(' ',k,'dict',len(v), list(v.keys())[:12])
        elif isinstance(v,list):
            print(' ',k,'list',len(v), str(v)[:200])
        else:
            print(' ',k,'=',str(v)[:200])
    txt=json.dumps(d)
    for pat in ['native_nano','native-cpu','cpu-rombanks','cpu-activity','rombanks','bios','student_mini_scalar','student_mini_native','platform-physical']:
        n=len(re.findall(pat,txt))
        if n: print('  HITS',pat,n)
PY
echo === config
ls /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config/ 2>&1
/usr/bin/head -80 /home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/config/*.mk 2>&1 | head -90
