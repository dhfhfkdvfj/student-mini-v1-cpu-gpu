import os
RUN='/mnt/c/1/course-plan/run'
WP='/mnt/c/1/交付材料-v9/工作包'
print('RUN docs:', sorted(f for f in os.listdir(RUN) if f.endswith('.md')))
print('WP docs:', sorted(os.listdir(WP+'/文档')))
print('RUN logs count', len(os.listdir(RUN+'/logs')))
for f in ['quant_model.json','l6_coldstart.json','b1_power2.json','n7b_resume.log','n7b_resume2.log','nano12.out','nano12_resume.out','nanogpu_openq_rtl.json','nanogpu_openq_gate.json','openq_cpu_console.json','klayout_gds.json','gds_stats.txt','structural_lvs.json','g14_sweep.log','antloop.log','n4e.log']:
    for d in [RUN+'/logs', RUN+'/logs/signoff', RUN+'/dist']:
        p=os.path.join(d,f)
        if os.path.exists(p): print('FOUND',p,os.path.getsize(p))
print('run/gpu_abl files', [f for f in os.listdir(RUN+'/logs') if f.startswith('gpu_abl_g')])
print('run dist files some', sorted(os.listdir(RUN+'/dist'))[:80])
print('run wp5-cpu files', sorted(os.listdir(RUN+'/wp5-cpu')))
print('run wp3-p3 files', sorted(os.listdir(RUN+'/wp3-p3'))[:80])
print('docs in run root missing WP:')
for f in sorted(x for x in os.listdir(RUN) if x.endswith('.md')):
    if not os.path.exists(os.path.join(WP,'文档',f)): print('  ',f, os.path.getsize(os.path.join(RUN,f)))
print('logs in run/logs missing WP:')
for f in sorted(os.listdir(RUN+'/logs')):
    if os.path.isfile(os.path.join(RUN,'logs',f)) and not os.path.exists(os.path.join(WP,'日志',f)):
        print('  ',f, os.path.getsize(os.path.join(RUN,'logs',f)))
