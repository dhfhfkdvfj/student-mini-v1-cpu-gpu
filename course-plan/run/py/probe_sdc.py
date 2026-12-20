import re,glob,os
R='/mnt/c/1/course-plan/run'
for f in ['wp3-p3/b1_route_path.tcl','wp3-p3/b1_route_path.log']:
    p=R+'/'+f
    t=open(p,encoding='utf-8',errors='ignore').read()
    print('==',f,len(t))
    for ln in t.splitlines()[:40]:
        print('  ',ln[:160])
print('== sdc clocks')
for p in glob.glob('/home/h18/orfs/flow/results/sky130hd/p3_actcache*/base/*.sdc'):
    print(p)
    for ln in open(p,errors='ignore').read().splitlines():
        if 'create_clock' in ln: print('   ',ln[:120])
print('== b1 files')
for p in glob.glob(R+'/wp3-p3/b1*'):
    print(os.path.basename(p), os.path.getsize(p))
