# -*- coding: utf-8 -*-
"""Run the 12 nano questions with a chosen BIOS optimisation level and record
tokens + elapsed cycles (hi:lo packed)."""
import glob
import io
import json
import math
import os
import re
import shutil
import subprocess
import sys
import time

TAG = sys.argv[1] if len(sys.argv) > 1 else 'os'
SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
MK = os.path.join(SRC, 'integration/litex/native_nano_bios/Makefile')
BASE = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
OUT = '/mnt/c/1/course-plan/run/wp5-cpu-nano12-%s.json' % TAG
PY = os.path.join(SRC, '.venv/bin/python')
O3LINE = 'CFLAGS += -O3 -finline-functions -funroll-loops -fpeel-loops\n'
ANCHOR = 'CFLAGS += -ffp-contract=off -fno-fast-math -I$(UPSTREAM_BIOS_DIRECTORY) -I$(COURSE_NATIVE_IMAGE_DIR) -I$(COURSE_ROOT)/software/include\n'

s = io.open(MK, encoding='utf-8').read()
s = s.replace(O3LINE, '')
O2LINE = 'CFLAGS += -O2 -finline-functions -funroll-loops\n'
s = s.replace(O2LINE, '')
O2BLINE = 'CFLAGS += -O2 -finline-functions -funroll-loops -fpeel-loops -flto\n'
s = s.replace(O2BLINE, '')
if TAG == 'o3':
    s = s.replace(ANCHOR, ANCHOR + O3LINE, 1)
elif TAG == 'o2':
    s = s.replace(ANCHOR, ANCHOR + O2LINE, 1)
elif TAG == 'o2b':
    s = s.replace(ANCHOR, ANCHOR + O2BLINE, 1)
io.open(MK, 'w', encoding='utf-8', newline='\n').write(s)
# 必须清掉旧 .o：make 不跟踪编译选项变化（-Os 的 .o 会掩盖新档位）
bios = os.path.join(SRC, 'integration/litex/native_nano_bios')
n_rm = 0
for root, _dirs, files in os.walk(bios):
    for f in files:
        if f.endswith('.o') or f.endswith('.d'):
            os.remove(os.path.join(root, f))
            n_rm += 1
for stale in glob.glob(os.path.join(bios, 'bios.elf')) + glob.glob(os.path.join(bios, 'bios.bin')):
    os.remove(stale)
    n_rm += 1
print('CFLAGS lines:', [l for l in s.splitlines() if l.startswith('CFLAGS += -O')],
      'removed', n_rm, 'stale obj/bin')

doc = json.load(open(BASE))
env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')
env.pop('COURSE_STUDENT_MINI_ACCELERATOR', None)

rows = []
for rec in doc['sessions']:
    work = rec.get('image')
    st = time.time()
    shutil.rmtree(os.path.join(SRC, 'build/student-mini/native-cpu'), ignore_errors=True)
    r = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                       cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
    logs = sorted(glob.glob(os.path.join(SRC, 'build/student-mini/native-cpu/*/console.log')),
                  key=os.path.getmtime)
    if not logs:
        print('[%d] NO LOG rc=%d' % (rec['index'], r.returncode), flush=True)
        continue
    txt = open(logs[-1], errors='replace').read()
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    cyc = [int(h) * 4294967296 + int(l) for h, l in re.findall(r'elapsed_cycles=(\d+):(\d+)', txt)]
    totals = None
    m = re.search(r'STUDENT_NATIVE_CPU status=(-?\d+) count=(\d+) cycles=(\d+):(\d+)', txt)
    if m:
        totals = int(m.group(3)) * 4294967296 + int(m.group(4))
    rec2 = dict(index=rec['index'], question=rec['question'], tokens=toks, cycles=cyc,
                total_cycles=totals, match_expected=(toks == rec.get('expected_tokens')),
                seconds=round(time.time() - st, 1))
    rows.append(rec2)
    print('[%d] %s tok=%s cycles=%s total=%s %ss' % (
        rec['index'], rec['question'][:10], toks, cyc, totals, rec2['seconds']), flush=True)

tot = sum(r['total_cycles'] for r in rows if r['total_cycles'])
json.dump({'tag': TAG, 'rows': rows, 'total_cycles': tot}, open(OUT, 'w'), ensure_ascii=False, indent=1)
print('ARM %s total_cycles=%s wrote %s' % (TAG, tot, OUT))
