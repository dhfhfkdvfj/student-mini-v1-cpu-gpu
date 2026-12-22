import os
R='/mnt/c/1/course-plan/run'
WP='/mnt/c/1/交付材料-v9/工作包'
files=['wp5-cpu/results.json','wp5-cpu/accel4-pow2.log','wp5-cpu/accel5-o2.log','wp5-cpu/accel6-o3.log','wp5-cpu/accel4.log','logs/quant_model.json','logs/l6_coldstart.json','logs/n7b_resume.log','logs/b1_power2.json','wp3-p3/sta_path_pow2_fresh.log','wp3-p3/synth-summary.txt','wp3-p3/b1_route_path.tcl','wp3-p3/tb_p3_trace.cpp','wp3-p3/synth_stat.txt','report/data.json','wp5-cpu-nano12.json','wp5-cpu-nano12-o2b.json','wp5-cpu-nano12-o3.json','logs/nanogpu_first12_os.json','logs/nanogpu_first12_o2b.json','logs/nanogpu_rtl12_os.json','logs/nanogpu_rtl12_o2b.json','版本绑定原始.txt','版本绑定原始2.txt','版本绑定原始3.txt','contrib/贡献与引用.md','贡献与引用.md']
print('=== RUN FILES ===')
for f in files:
    p=os.path.join(R,f)
    print(('OK %10d' % os.path.getsize(p)) if os.path.exists(p) else 'MISS', f)
print('=== WP TOP ===')
for x in sorted(os.listdir(WP)):
    print(x)
print('=== WP 证据 ===')
for x in sorted(os.listdir(os.path.join(WP,'证据'))):
    print(x)
print('=== WP 结果/剖析 ===')
for x in sorted(os.listdir(os.path.join(WP,'结果','剖析'))):
    print(x)
print('=== WP 日志 grep ===')
for x in sorted(os.listdir(os.path.join(WP,'日志'))):
    if any(k in x for k in ('accel','quant','l6','n7b','nano','rtl','signoff')):
        print(x)
print('=== WP 文档 ===')
for x in sorted(os.listdir(os.path.join(WP,'文档'))):
    print(x)
print('=== WP 结果 top ===')
for x in sorted(os.listdir(os.path.join(WP,'结果'))):
    print(x)
print('=== WP 代码 ===')
for root,dirs,f in os.walk(os.path.join(WP,'代码')):
    for x in sorted(f):
        print(os.path.relpath(os.path.join(root,x),WP))
print('=== 贡献与引用 ===')
print(open(os.path.join(R,'贡献与引用.md'),encoding='utf-8').read())
