#!/usr/bin/env bash
set -u
python3 - <<'PY'
import gzip, re, collections
for q in ['q0','q1','q2','q3']:
    f=f'/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_{q}/6_final.def.gz'
    txt=gzip.open(f,'rt').read()
    comp=txt[txt.index('COMPONENTS '):txt.index('END COMPONENTS')]
    cnt=collections.Counter()
    for line in comp.splitlines():
        ls=line.strip()
        if ls.startswith('- '):
            toks=ls.split()
            master=toks[2] if len(toks)>2 else '?'
            cnt[master]+=1
    print('==',q,'components',sum(cnt.values()),'masters',len(cnt))
    print('  macros', {k:v for k,v in cnt.items() if 'vortex_' in k})
    for key in ['vortex_sp_64x128_w8','vortex_sp_32x256_w1','vortex_sp_32x1024_w4','vortex_dp_80x64_w4']:
        m=re.search(r'^\s*- \S*'+key+r'[\s\S]{0,1500}?;', txt, re.M)
        if m: print('  blk',key, m.group(0)[:500].replace('\n',' | '))
PY
