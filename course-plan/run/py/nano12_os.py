# -*- coding: utf-8 -*-
"""L7: re-run the 12 nano questions with the -Os BIOS to measure the CPU-platform
optimisation (-Os -> -O3) end to end."""
import glob
import io
import json
import math
import os
import re
import shutil
import subprocess
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
MK = os.path.join(SRC, 'integration/litex/native_nano_bios/Makefile')
BASE = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
OUT = '/mnt/c/1/course-plan/run/wp5-cpu-nano12-os.json'
PY = os.path.join(SRC, '.venv/bin/python')

doc = json.load(open(BASE))

# force -Os: drop our -O3 CFLAGS line
s = io.open(MK, encoding='utf-8').read()
s2 = s.replace('CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n', '')
io.open(MK, 'w', encoding='utf-8', newline='\n').write(s2)
print('O3_LINE_REMOVED', s != s2)

env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')
env.pop('COURSE_STUDENT_MINI_ACCELERATOR', None)

for rec in doc['sessions']:
    work = rec.get('image')
    if not work or not os.path.isdir(work):
        rec['error_os'] = 'image missing'
        continue
    st = time.time()
    shutil.rmtree(os.path.join(SRC, 'build/student-mini/native-cpu'), ignore_errors=True)
    r = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                       cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
    logs = sorted(glob.glob(os.path.join(SRC, 'build/student-mini/native-cpu/*/console.log')),
                  key=os.path.getmtime)
    if not logs:
        rec['error_os'] = 'run rc=%d no log' % r.returncode
        continue
    txt = open(logs[-1], errors='replace').read()
    cyc = [int(m) for m in re.findall(r'elapsed_cycles=([0-9]+)', txt)]
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    rec['tokens_os'] = toks
    rec['cycles_os'] = cyc
    rec['match_expected_os'] = (toks == rec.get('expected_tokens'))
    rec['seconds_os'] = round(time.time() - st, 1)
    rec.pop('error_os', None)
    print('[%d] %s tokens=%s ok=%s %.1fs' % (rec['index'], rec['question'][:12],
                                             toks, rec['match_expected_os'], rec['seconds_os']),
          flush=True)

gains = []
rows = []
for rec in doc['sessions']:
    o3 = rec.get('elapsed_cycles') or []
    os_ = rec.get('cycles_os') or []
    if len(o3) == len(os_) and o3 and os_:
        g = [a / b for a, b in zip(os_, o3)]
        gm = math.exp(sum(math.log(x) for x in g) / len(g))
        gains.append(gm)
        rows.append((rec['index'], rec['question'], sum(os_), sum(o3), gm))
        rec['speedup_os_vs_o3'] = round(gm, 4)
print()
print('| # | question | -Os cycles | -O3 cycles | 加速比 |')
print('|---|---|---|---|---|')
for r in rows:
    print('| %d | %s | %s | %s | %.4f |' % (r[0], r[1], f'{r[2]:,}', f'{r[3]:,}', r[4]))
if gains:
    geo = math.exp(sum(math.log(x) for x in gains) / len(gains))
    doc['geo_speedup_os_vs_o3'] = round(geo, 4)
    print()
    print('GEOMEAN %.4f  (n=%d)' % (geo, len(gains)))
    print('total -Os %s  total -O3 %s' % (f'{sum(r[2] for r in rows):,}', f'{sum(r[3] for r in rows):,}'))

json.dump(doc, open(OUT, 'w'), ensure_ascii=False, indent=1)
print('wrote', OUT)
