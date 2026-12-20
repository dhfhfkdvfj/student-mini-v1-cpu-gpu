import json
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/top/completion.json'
d=json.load(open(p))
print('TOPKEYS', list(d.keys()))
for k,v in d.items():
    if k in ('bindings','macro_audit','artifacts','report_metrics','route_metrics'):
        continue
    if isinstance(v,(dict,list)):
        print(k,'=>',type(v).__name__, len(v), (list(v.keys())[:20] if isinstance(v,dict) else v[:5]))
    else:
        print(k,'=',v)
for k in ('bindings','meta','evidence','config','inputs'):
    if k in d:
        print('---',k)
        s=json.dumps(d[k],ensure_ascii=False)
        print(s[:1500])
lines=open(p).read().splitlines()
print('--- context 120..145')
for i in range(119,145):
    if i < len(lines): print(i+1, lines[i])
