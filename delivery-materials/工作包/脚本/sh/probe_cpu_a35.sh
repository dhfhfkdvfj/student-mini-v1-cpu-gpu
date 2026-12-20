#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
W=$C/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
echo "======== console stats"
python3 - "$W/console.log" <<'PY'
import re,sys
p=sys.argv[1]
lines=open(p,errors='replace').read().splitlines()
base=[l for l in lines if l.startswith('STUDENT_CPU ')]
nat=[l for l in lines if l.startswith('STUDENT_NATIVE_TOKEN')]
print('lines',len(lines),'STUDENT_CPU',len(base),'NATIVE_TOKEN',len(nat))
tot=0
for l in base:
    m=re.search(r'cycles=(\d+)',l)
    if m: tot+=int(m.group(1))
print('sum baseline cycles',tot)
toks=[]
for l in nat:
    m=re.search(r'step=(\d+) token=(\d+)',l)
    if m: toks.append((int(m.group(1)),int(m.group(2))))
print('tokens',toks)
for l in lines:
    if l.startswith('STUDENT_NATIVE_CPU_COMPLETE') or l.startswith('STUDENT_CPU_COMPLETE') or 'STUDENT_NATIVE_OPERATOR' in l:
        print(l[:300])
for l in lines[-40:]:
    if l.strip(): print('TAIL:',l[:200])
PY
echo "======== power/cpu top files"
ls -la "$C/power/cpu" | head -40
echo "======== power/cpu inputs.json"
python3 - "$C/power/cpu/inputs.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print(list(d))
for k in list(d):
    if k in ('bindings','artifacts','records'): 
        print(k,len(d[k]))
    else:
        print(k,str(d[k])[:500])
PY
echo "======== completion top-level"
python3 - "$C/power/cpu/completion.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
for k,v in d.items():
    if k in ('bindings','artifacts','records'): print(k,'len',len(v))
    elif k in ('replay','program','summary'):
        print(k,{kk:vv for kk,vv in v.items() if not isinstance(vv,(dict,list))} if isinstance(v,dict) else v)
    else: print(k,str(v)[:300])
PY
echo "======== physical cpu top config RE: boundary"
grep -n -E 'VERILOG_FILES|macro|boundary|ROM|rom|v2' "$C/physical/cpu/top/config/config.mk" | head -30
echo "======== v2 CPU image dirs"
ls "$C/sources/build/student-mini" | head -50
echo "======== native-image-local manifest tokens"
python3 - "$C/sources/build/student-mini/native-image-local/manifest.json" <<'PY'
import json,sys
d=json.load(open(sys.argv[1]))
print('question',d.get('question'),'prompt_tokens',d.get('prompt_tokens'),'image_sha256',d.get('image_sha256'))
PY
echo "======== v2 script baselines/nano build part"
sed -n '160,360p' "$C/sources/scripts/run_student_mini_combined_cpu_v2.py"
