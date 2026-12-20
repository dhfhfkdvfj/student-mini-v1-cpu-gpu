#!/usr/bin/env bash
set -u
G=/home/h18/course/student-mini-v1-cpu-gpu
echo "=== grep student_mini_scalar / scalar.c in scripts"
grep -rln "student_mini_scalar" $G/sources/scripts $G/sources/tests 2>/dev/null | head -20
echo "=== grep sim_rom.init in scripts"
grep -rn "sim_rom.init" $G/sources/scripts 2>/dev/null | head -10
echo "=== record backend fields"
python3 - <<'EOF'
import json,collections
G='/home/h18/course/student-mini-v1-cpu-gpu'
for pl in ('cpu','gpu'):
    c=collections.Counter(); b=collections.Counter(); s=collections.Counter()
    for line in open(G+f'/data/records/{pl}.jsonl'):
        d=json.loads(line); o=d.get('observation',{})
        c[o.get('backend')]+=1; b[d.get('comparison',{}).get('bit_exact')]+=1; s[d.get('status')]+=1
    print(pl, 'backend', dict(c), 'status', dict(s), 'comparison', dict(b))
    print('  keys', list(json.loads(open(G+f'/data/records/{pl}.jsonl').readline()).keys()))
    print('  obs keys', list(o.keys())[:40])
EOF
echo "=== nano sessions keys"
python3 - <<'EOF'
import json
G='/home/h18/course/student-mini-v1-cpu-gpu'
d=json.load(open(G+'/data/nano/sessions.json'))
print(type(d), list(d)[:10] if isinstance(d,dict) else len(d))
for k,v in d.items():
    print(k, type(v), list(v)[:12] if isinstance(v,dict) else len(v))
    if isinstance(v,dict):
        for kk,vv in list(v.items())[:6]:
            print('   ',kk, str(vv)[:200])
EOF