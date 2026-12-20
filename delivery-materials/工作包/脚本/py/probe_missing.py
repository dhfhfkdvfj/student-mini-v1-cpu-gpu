import os,re,json
R='/mnt/c/1/course-plan/run'
W='/mnt/c/1/交付材料-v9/工作包'
files=[]
for root,dirs,fs in os.walk(W):
    for f in fs: files.append(os.path.relpath(os.path.join(root,f), W).replace('\\','/'))
base={}
for rel in files: base.setdefault(os.path.basename(rel), []).append(rel)
toks=['run/dist/submission-final.zip','run/dist/submission-final-filelist.csv','run/dist/report-top.png','run/logs/b1_power2.json','run/logs/klayout_gds.json','run/logs/l6_coldstart.json','run/logs/n7b_resume.log','run/logs/quant_model.json','run/report/data.json','run/release/manifest-','run/wp3-p3/sta_path_pow2_fresh.log','run/wp3-p3/synth-summary.txt','run/wp3-p3/synth_stat.txt','run/wp3-p3/b1_route_path.tcl','run/wp3-p3/tb_p3_trace.cpp','run/wp5-cpu/accel4-pow2.log','run/wp5-cpu/accel6-o3.log','run/wp5-cpu/results.json','run/wp5-cpu/student_mini_scalar.c','run/gate-gpu-base-results.json','run/gate-gpu-opt-results.json','run/版本绑定原始.txt','run/版本绑定原始2.txt','run/版本绑定原始3.txt','run/物理签核终判.md','run/贡献与引用.md','run/orwork/']
for t in toks:
    p=os.path.join('/mnt/c/1/course-plan',t)
    print(t, 'RUNFILE' if os.path.exists(p) else 'nofile', os.path.getsize(p) if os.path.exists(p) else '', 'WP', base.get(os.path.basename(t)))
print('=== 结果/cpu', sorted(os.listdir(W+'/结果/cpu')))
print('=== 结果/门级', sorted(os.listdir(W+'/结果/门级')))
print('=== 结果/gpu', sorted(os.listdir(W+'/结果/gpu')))
print('=== 结果/root-json', sorted(os.listdir(W+'/结果/root-json')))
print('=== 证据/logs', sorted(os.listdir(W+'/证据/logs'))[:60])
print('=== 结果/清单与审计', sorted(os.listdir(W+'/结果/清单与审计')))
print('=== 工作包 top', sorted(os.listdir(W)))
