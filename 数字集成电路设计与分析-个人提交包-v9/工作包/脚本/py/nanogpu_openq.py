# -*- coding: utf-8 -*-
"""Run the open question (根号5=？) on the GPU (Vortex SimX) path.

Uses the PTQ-reconstructed native image 22d75cbf... built for the CPU open-question
run. The device kernel is rebuilt per image (prepare_student_mini_native_gpu.py) with
the shared build tree (vortex-build symlink) to keep the cost low.

Usage: nanogpu_openq.py [--base WORK] [--rtlsim]
Writes run/logs/nanogpu_openq.json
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
NG = os.path.join(SRC, 'build/student-mini/native-gpu')
RUN = '/mnt/c/1/course-plan/run'
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
IMAGE = os.path.join(SRC, 'build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e')
EXPECTED = [67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]
TARGET = 'run-rtlsim' if '--rtlsim' in sys.argv else 'run-simx'
TAG = 'openq_rtl' if '--rtlsim' in sys.argv else 'openq_simx'
OUT = f'{RUN}/logs/nanogpu_{TAG}.json'


def find_work(image_dir):
    hits = []
    for man in glob.glob(os.path.join(NG, '*/manifest.json')):
        try:
            m = json.load(open(man))
        except Exception:
            continue
        if m.get('image_directory') == image_dir:
            hits.append(os.path.dirname(man))
    hits.sort(key=os.path.getmtime)
    return hits[-1] if hits else None


def base_build():
    best = None
    for man in glob.glob(os.path.join(NG, '*/manifest.json')):
        d = os.path.dirname(man)
        vb = os.path.join(d, 'vortex-build')
        if os.path.islink(vb):
            continue
        if not os.path.exists(os.path.join(vb, 'sw/runtime/libsimx.so')):
            continue
        if best is None or os.path.getmtime(man) > os.path.getmtime(os.path.join(best, 'manifest.json')):
            best = d
    return best


BASE = sys.argv[sys.argv.index('--base') + 1] if '--base' in sys.argv else base_build()
if not BASE:
    sys.exit('no fully built work dir found')
print('base build =', BASE, flush=True)
print('image =', IMAGE, os.path.exists(IMAGE + '/image.bin'), flush=True)

work = find_work(IMAGE)
if not work:
    r = subprocess.run([PY, 'scripts/prepare_student_mini_native_gpu.py', '--image-dir', IMAGE],
                       cwd=SRC, capture_output=True, text=True, timeout=600)
    work = find_work(IMAGE)
    if not work:
        sys.exit('prepare failed: ' + (r.stderr or r.stdout).strip()[-500:])
print('work =', work, flush=True)

t0 = time.time()
vb = os.path.join(work, 'vortex-build')
if work != BASE and not os.path.islink(vb):
    shutil.rmtree(vb, ignore_errors=True)
if work != BASE and not os.path.islink(vb):
    os.symlink(os.path.join(BASE, 'vortex-build'), vb)
b = subprocess.run(['flock', LOCK, 'make', '-C', work, 'all'], capture_output=True, text=True, timeout=3600)
if b.returncode != 0:
    sys.exit('host build failed: ' + (b.stderr or b.stdout).strip()[-500:])
r = subprocess.run(['flock', LOCK, 'make', '-C', work, TARGET, 'OPTS=%s' % (IMAGE + '/image.bin')],
                   capture_output=True, text=True, timeout=14400)
txt = r.stdout + r.stderr
toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
row = dict(question='根号5=？', target=TARGET, tokens=toks, expected_cpu=EXPECTED,
           match_cpu=(toks == EXPECTED), rc=r.returncode,
           complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
           instrs=int(perf.group(1)) if perf else None,
           cycles=int(perf.group(2)) if perf else None,
           work=work, seconds=round(time.time() - t0, 1),
           text=txt[-4000:])
json.dump(row, open(OUT, 'w'), ensure_ascii=False, indent=1)
print(json.dumps({k: v for k, v in row.items() if k != 'text'}, ensure_ascii=False), flush=True)
print('TAIL:', txt[-800:], flush=True)
