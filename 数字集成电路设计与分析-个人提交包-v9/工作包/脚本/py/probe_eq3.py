import glob, os
R='/mnt/c/1/course-plan/run'
print('== find Design area')
for p in glob.glob(R+'/**/*', recursive=True):
    if not os.path.isfile(p) or os.path.getsize(p)>6_000_000: continue
    try: t=open(p,encoding='utf-8',errors='ignore').read()
    except Exception: continue
    if 'Design area' in t:
        for ln in t.splitlines():
            if 'Design area' in ln or 'instance_count' in ln:
                print(os.path.relpath(p,R), '|', ln.strip()[:110])
print('== hold context in b1_route_path.log')
t=open(R+'/wp3-p3/b1_route_path.log',encoding='utf-8',errors='ignore').read().splitlines()
for i,ln in enumerate(t):
    if '1.4020   data required' in ln:
        print('\n'.join(x[:130] for x in t[max(0,i-14):i+3])); break
