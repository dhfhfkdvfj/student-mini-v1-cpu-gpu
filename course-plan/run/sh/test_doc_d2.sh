import json, os, shutil, subprocess, sys
src = '/mnt/c/1/course-plan'
dst = '/tmp/d2test'
if os.path.exists(dst):
    shutil.rmtree(dst)
os.makedirs(dst + '/run/dist', exist_ok=True)
os.makedirs(dst + '/run/py', exist_ok=True)
os.makedirs(dst + '/run/sh', exist_ok=True)
for f in ['run/清单个人-自评-v7.md', 'run/执行报告.md', 'run/SOC项目方向执行台账.md', 'run/进度看板.md',
          'run/README.md', 'run/清单个人-设计与分析-阶梯任务.md', 'run/py/build_report.py',
          'run/py/checklist_metrics.py', 'run/py/build_submission.py', 'run/sh/build_final_delivery.sh',
          '交付说明.md']:
    shutil.copy2(src + '/' + f, dst + '/' + f)
json.dump({'d2_gpu': {'status': 'PASS', 'tests': 1000, 'counts': {'PASS': 1000, 'FAIL': 0, 'total': 1000},
                      'sum_cycles': 146400000, 'sum_rtl_cycles': 134027053, 'gate_vs_rtl_cycle_geomean': 1.092,
                      'status_hist': {'OK': 770, 'NUMERIC_ERROR': 150, 'BAD_DESCRIPTOR': 30, 'BAD_LENGTH': 20, 'BUS_ERROR': 30}}},
          open(dst + '/run/dist/d2_gpu_gate.json', 'w'))
code = open(src + '/run/py/doc_d2_gpu.py').read().replace('R = "/mnt/c/1/course-plan"', 'R = "/tmp/d2test"')
open(dst + '/doc.py', 'w').write(code)
r = subprocess.run(['python3', dst + '/doc.py'], capture_output=True, text=True)
print('rc', r.returncode)
print(r.stdout[-2000:])
print(r.stderr[-3000:])
