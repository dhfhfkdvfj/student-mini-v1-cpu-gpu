#!/usr/bin/env bash
set -u
S=/home/h18/course/student-mini-v1-cpu-gpu
python3 - <<'PY'
import gzip, re, collections
for q in ['q0','q1','q2','q3']:
    f=f'/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/vortex_physical_top_{q}/6_final.def.gz'
    txt=gzip.open(f,'rt').read()
    comp=txt[txt.index('COMPONENTS '):txt.index('END COMPONENTS')]
    cnt=collections.Counter()
    sample=[]
    for line in comp.splitlines():
        if line.startswith('- '):
            toks=line.split()
            # '- name master + ...'  (escaped names may contain spaces? no)
            master=toks[2] if len(toks)>2 else '?'
            cnt[master]+=1
            if 'vortex_' in master and len(sample)<2:
                sample.append(line[:300])
    print('==',q,'components',sum(cnt.values()),'masters',len(cnt))
    print('  macros', {k:v for k,v in cnt.items() if 'vortex_' in k})
    for s in sample: print('  sample', s)
    # find first macro block with connections (multi-line)
    m=re.search(r'^- \S*vortex_sp_64x128_w8[\s\S]{0,1200}?;', txt, re.M)
    if m: print('  block', m.group(0)[:600].replace('\n',' | '))
    m=re.search(r'^- \S*vortex_sp_32x256_w1[\s\S]{0,800}?;', txt, re.M)
    if m: print('  block_w1', m.group(0)[:400].replace('\n',' | '))
PY
echo "== stub lef pins"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_64x128_w8.lef | grep -E 'PIN|SIZE|LAYER' | head -30
