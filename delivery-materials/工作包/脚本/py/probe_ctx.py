import os, re
R='/mnt/c/1/course-plan/run'
miss=['run/dist/','run/dist/report-top.png','run/dist/submission-final-filelist.csv','run/dist/submission-final.zip','run/gate-gpu-','run/logs/','run/logs/b1_power2.json','run/logs/klayout_gds.json','run/logs/l6_coldstart.json','run/logs/n7b_resume.log','run/logs/quant_model.json','run/logs/n4e','run/logs/nano12','run/logs/nanogp','run/logs/nanogpu_first12_','run/logs/signoff/sta_cpu.','run/logs/signoff/sta_gpu.','run/orwork/','run/physical-signoff/','run/physical-signoff/cpu','run/py','run/release/','run/release/manifest-','run/report/data.json','run/sh','run/sh/run_accel_tests.sh','run/sh/version_bind','run/signoff/block-saif-20261213/','run/signoff/block-signoff/','run/signoff/gates-202613/','run/signoff/openq-20261220','run/wp3-p3/','run/wp3-p3/b1_route_path.tcl','run/wp3-p3/rtl10ns/','run/wp3-p3/sta_path_pow2_fresh.log','run/wp3-p3/synth-summary.txt','run/wp3-p3/synth_stat.txt','run/wp3-p3/tb_p3_trace.cpp','run/wp5-cpu-nano12.json','run/wp5-cpu-platform-1000','run/wp5-cpu/','run/wp5-cpu/accel4-pow2.log','run/wp5-cpu/accel6-o3.log','run/wp5-cpu/results.json','run/版本绑定原始.txt','run/版本绑定原始2.txt','run/版本绑定原始3.txt','run/物理签核终判.md','run/贡献与引用.md']
for f in ['report/report.html','复现说明-第三方.md','版本绑定表.md']:
    t=open(os.path.join(R,f),encoding='utf-8').read()
    print('=====',f)
    for m in ['run/dist/','run/orwork/','run/logs/klayout_gds','run/logs/l6_coldstart','run/logs/quant_model','run/logs/b1_power2','run/wp3-p3/','run/wp5-cpu/','run/physical-signoff/','run/release/','run/report/data','run/版本绑定原始','run/output','run/sh/run_accel_tests','run/物理签核终判','run/贡献与引用','submission-final.zip','report-top.png']:
        for mm in re.finditer(re.escape(m), t):
            s=max(0,mm.start()-80); e=min(len(t),mm.end()+80)
            print('---',m,':',t[s:e].replace('\n',' '))
            break
