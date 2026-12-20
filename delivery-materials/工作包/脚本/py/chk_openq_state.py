import json, os, sys
R = '/mnt/c/1/course-plan/run'
for f in ['logs/nanogpu_openq_rtl.json', 'logs/openq_cpu_console.json']:
    p = os.path.join(R, f)
    print('==', f, os.path.getsize(p) if os.path.exists(p) else 'MISSING')
    if os.path.exists(p):
        d = json.load(open(p, encoding='utf-8'))
        print(json.dumps(d, ensure_ascii=False, indent=1)[:4000])
for f in ['logs/openq_cpu_q_name.log', 'logs/openq_cpu_q_weather.log',
          'logs/openq-gpu-q_name.run.log', 'logs/openq-gpu-q_weather.run.log',
          'logs/nanogpu_openq_gate.json', 'logs/nanogpu_openq_simx.json']:
    p = os.path.join(R, f)
    print(f, os.path.getsize(p) if os.path.exists(p) else 'MISSING')
for f in ['dist/cpu_netlist_pre.json', 'dist/cpu_netlist_post.json',
          'dist/gpu_netlist_pre.json', 'dist/gpu_netlist_post.json',
          'dist/checklist_metrics.json', '清单个人-自评-v9.md']:
    p = os.path.join(R, f)
    print(f, os.path.getsize(p) if os.path.exists(p) else 'MISSING')
