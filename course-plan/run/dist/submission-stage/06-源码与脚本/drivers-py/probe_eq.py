import glob, os, re
R='/mnt/c/1/course-plan/run'
for p in glob.glob(R+'/logs/*')+glob.glob(R+'/wp3-p3/*')+glob.glob(R+'/wp6/*'):
    if not os.path.isfile(p): continue
    try: t=open(p,encoding='utf-8',errors='ignore').read()
    except Exception: continue
    if '12.8653' in t or '9.1170' in t:
        print('HIT', p)
        for ln in t.splitlines():
            if 'arrival' in ln or 'required' in ln or 'slack' in ln or '12.86' in ln or '9.11' in ln:
                print('   ', ln[:140])
print('---- area b0 log tail')
p=R+'/wp3-p3/area_p3_dma_operator_b0.log'
t=open(p,encoding='utf-8',errors='ignore').read().splitlines()
for ln in t[-45:]:
    if any(k in ln for k in ['Number of cells','Chip area','cells','$','Estimated']):
        print(ln[:160])
