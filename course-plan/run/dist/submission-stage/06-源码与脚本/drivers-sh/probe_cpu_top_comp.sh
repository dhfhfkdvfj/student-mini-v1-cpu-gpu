#!/bin/bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top
echo "== top netlist head"
zcat "$P/6_final.v.gz" | head -30
echo "== module names/stats"
zcat "$P/6_final.v.gz" | grep -E '^module |^endmodule' | head
zcat "$P/6_final.v.gz" | grep -cE 'sky130_fd_sc_hd__'
echo "== instance names keywords"
python3 - <<'PY'
import gzip,re,collections
p='/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/6_final.v.gz'
s=gzip.open(p,'rt').read()
print('chars',len(s))
for kw in ['actcache','expert','rom_bank','vortex_sp','u_core','litex','VexRiscv','p123','student_mini']:
    print(kw, s.count(kw))
PY
echo "== top sdc"
head -60 "$P/6_final.sdc"
echo "== top inputs bindings"
python3 - <<'PY'
import json
d=json.load(open('/home/h18/course/student-mini-v1-cpu-gpu/physical/cpu/top/completion.json'))
for k in ['variant','bindings','reason']:
    v=d.get(k)
    if k=='bindings':
        for b in v if isinstance(v,list) else []:
            print('B',b.get('name') if isinstance(b,dict) else b)
    else: print(k,v if not isinstance(v,(dict,list)) else str(v)[:400])
PY
