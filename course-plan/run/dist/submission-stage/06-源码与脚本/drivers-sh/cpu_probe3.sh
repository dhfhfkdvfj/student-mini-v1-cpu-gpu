#!/usr/bin/env bash
python3 - <<'PY'
import re, collections
txt=open('/mnt/c/1/course-plan/run/signoff/cpu_final.v',errors='ignore').read()
names=set(re.findall(r'\\([A-Za-z0-9_\.\[\]\\]+)', txt))
for root in ('accelerator_shell','litex_descriptor_engine','student_mini_native_dma_bridge'):
    sub=collections.Counter()
    for n in names:
        parts=n.split('.')
        if parts[0]==root and len(parts)>2:
            sub[parts[1]]+=1
    print('==',root,'==')
    for k,v in sub.most_common(15):
        print(' ',v,k)
PY
