#!/usr/bin/env python3
import os
R='/mnt/c/1/course-plan/run'
paths = [
 'wp5-cpu/results.json','wp5-cpu/accel4-pow2.log','wp5-cpu/accel6-o3.log',
 'logs/quant_model.json','wp3-p3/sta_path_pow2_fresh.log','wp3-p3/synth-summary.txt',
 'wp3-p3/synth_stat.txt','report/data.json','wp3-p3/b1_route_path.tcl',
 'logs/b1_power2.json','logs/l6_coldstart.json','wp5-cpu-nano12.json',
 'logs/n7b_resume.log','贡献与引用.md','物理签核终判.md','orwork',
 'signoff/openq-20261220','wp3-p3/tb_p3_trace.cpp','版本绑定原始.txt',
 '版本绑定原始2.txt','版本绑定原始3.txt','logs/klayout_gds.json',
 'dist/report-top.png','release/manifest-20261220T151056Z.json']
for p in paths:
    q=os.path.join(R,p)
    print(('OK   ' if os.path.exists(q) else 'MISS '), p, (os.path.getsize(q) if os.path.exists(q) else ''))
print('release files:', sorted(os.listdir(R+'/release')))
for p in ['wp5-cpu','wp3-p3','logs','signoff']:
    n=0; sz=0
    for root,ds,fs in os.walk(os.path.join(R,p)):
        for f in fs:
            n+=1; sz+=os.path.getsize(os.path.join(root,f))
    print(p, n, sz)
