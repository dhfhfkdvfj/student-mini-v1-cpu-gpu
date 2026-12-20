import re
R='/mnt/c/1/course-plan/run'
print('== final_metrics.tcl')
print(open(R+'/wp3-p3/final_metrics.tcl',encoding='utf-8',errors='ignore').read()[:800])
for f in ['b1_route_path.log','b1_route_path2.log']:
    p=R+'/wp3-p3/'+f
    try: t=open(p,encoding='utf-8',errors='ignore').read()
    except Exception as e: print('ERR',f,e); continue
    print('==',f,len(t))
    lines=t.splitlines()
    for i,ln in enumerate(lines):
        if 'slack' in ln or 'data required' in ln or 'data arrival' in ln or 'clock network' in ln or 'uncertainty' in ln:
            print('  ',ln[:150])
