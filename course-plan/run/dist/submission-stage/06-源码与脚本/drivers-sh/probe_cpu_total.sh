#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
W=$C/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
python3 - "$W/console.log" "$C/power/cpu/completion.json" "$C/data/nano/sessions.json" <<'PY'
import re,sys,json
lines=open(sys.argv[1],errors='replace').read().splitlines()
tot=0;n=0
for l in lines:
    if l.startswith('STUDENT_CPU '):
        m=re.search(r'cycles=(\d+):(\d+)',l)
        if m: tot+=int(m.group(2)); n+=1
print('baseline lines parsed',n,'sum baseline cycles',tot)
for l in lines:
    if l.startswith('STUDENT_NATIVE_CPU status='):
        print(l[:300])
m=re.search(r'STUDENT_NATIVE_CPU status=0 count=11 cycles=0:(\d+)', '\n'.join(lines))
if m:
    nc=int(m.group(1)); print('native cycles',nc,'total',tot+nc)
c=json.load(open(sys.argv[2]))
b=c.get('bindings',{})
hits=[k for k in b if 'combined' in k or 'native-image' in k or 'cpu-activity' in k or 'linux' in k]
print('binding hits:')
for h in hits: print(' ',h, b[h][:16])
d=json.load(open(sys.argv[3]))
for s in d['cpu']['sessions']:
    if s['question'] in ('今天会下雨吗？','根号5=？','你好呀'):
        print('nano',s['index'],s['question'],s['expected_tokens'],s.get('backend'))
PY
