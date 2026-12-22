# -*- coding: utf-8 -*-
"""L6：顶层冷启动复现性 —— 同一镜像在全新仿真进程里跑 3 次，逐 token/周期比对。

冷启动定义：每次调用 `scripts/run_student_mini_native_cpu.py` 都从复位开始跑 BIOS→会话，
不继承任何先前进程状态（Verilator 模型每次重新构造、内存从 sim_*.init 重新装载）。
"""
import glob
import json
import os
import re
import shutil
import subprocess
import sys
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
PY = os.path.join(SRC, '.venv/bin/python')
BASE = json.load(open('/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'))
OUT = '/mnt/c/1/course-plan/run/logs/l6_coldstart.json'
REPEATS = int(sys.argv[1]) if len(sys.argv) > 1 else 3
PICK = [int(x) for x in (sys.argv[2].split(',') if len(sys.argv) > 2 else ['0', '5'])]

env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')
env.pop('COURSE_STUDENT_MINI_ACCELERATOR', None)

sessions = {int(s['index']): s for s in BASE['sessions']}
out = []

for idx in PICK:
    rec = sessions[idx]
    runs = []
    for r in range(REPEATS):
        shutil.rmtree(os.path.join(SRC, 'build/student-mini/native-cpu'), ignore_errors=True)
        t0 = time.time()
        p = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', rec['image']],
                           cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
        logs = sorted(glob.glob(os.path.join(SRC, 'build/student-mini/native-cpu/*/console.log')),
                      key=os.path.getmtime)
        txt = open(logs[-1], errors='replace').read() if logs else ''
        toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
        m = re.search(r'STUDENT_NATIVE_CPU status=(-?\d+) count=(\d+) cycles=(\d+):(\d+)', txt)
        total = (int(m.group(3)) * 4294967296 + int(m.group(4))) if m else None
        boot = [l for l in txt.splitlines() if 'BIOS' in l or 'boot' in l.lower()][:4]
        runs.append({'repeat': r, 'rc': p.returncode, 'tokens': toks, 'total_cycles': total,
                     'seconds': round(time.time() - t0, 1), 'boot_lines': boot,
                     'log': logs[-1] if logs else None,
                     'complete': 'STUDENT_NATIVE_CPU_COMPLETE' in txt})
        print(f"[{idx}] repeat {r}: rc={p.returncode} tok={toks} cyc={total} {runs[-1]['seconds']}s",
              flush=True)
    same_tok = len({tuple(x['tokens']) for x in runs}) == 1
    same_cyc = len({x['total_cycles'] for x in runs}) == 1
    out.append({'index': idx, 'question': rec['question'], 'expected': rec.get('expected_tokens'),
                'repeats': runs, 'tokens_identical': same_tok, 'cycles_identical': same_cyc,
                'match_expected': runs[0]['tokens'] == rec.get('expected_tokens'),
                'all_complete': all(x['complete'] for x in runs)})

json.dump({'repeats': REPEATS, 'rows': out, 'all_tokens_identical': all(r['tokens_identical'] for r in out),
           'all_cycles_identical': all(r['cycles_identical'] for r in out),
           'all_match_expected': all(r['match_expected'] for r in out)},
          open(OUT, 'w'), ensure_ascii=False, indent=1)
print('wrote', OUT)
