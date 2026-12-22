# -*- coding: utf-8 -*-
"""Trial: run the open-question native nano kernel on the GPU platform RTL simulator.

Reuses the gpu-platform-rtl work build (vortex-build) which already contains the
Verilator model + librtlsim.so. Copies the openq native-gpu work to a fresh dir,
repoints its vortex-build symlink, aligns CONFIGS order, then make all + run-rtlsim.
"""
import json
import os
import re
import shutil
import subprocess
import sys
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
G = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/'
     '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/vortex-build')
WORK = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu/'
        'e8e8fbc02cde8d43f7b4f8e77662abf7dc4f53955e2041720a98dd877dbcbbcc')
DST = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl/openq1'
IMAGE = os.path.join(SRC, 'build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e')
EXPECTED = [67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]
OUT = '/mnt/c/1/course-plan/run/logs/nanogpu_rtltry.json'

shutil.rmtree(DST, ignore_errors=True)
os.makedirs(DST, exist_ok=True)
for name in ('Makefile', 'common.h', 'device_compat.cc', 'device_compat.o', 'native_nano.cu', 'manifest.json'):
    shutil.copy2(os.path.join(WORK, name), os.path.join(DST, name))
shutil.copytree(os.path.join(WORK, 'kernel_compat'), os.path.join(DST, 'kernel_compat'))
os.symlink(G, os.path.join(DST, 'vortex-build'))

mk_path = os.path.join(DST, 'Makefile')
mk = open(mk_path).read()
mk = mk.replace('VORTEX_BUILD := ' + WORK + '/vortex-build', 'VORTEX_BUILD := ' + DST + '/vortex-build')
mk = mk.replace(
    'CONFIGS := -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4 -DVX_CFG_FPU_TYPE=STD',
    'CONFIGS := -DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4')
open(mk_path, 'w').write(mk)
print('DST ready', flush=True)

t0 = time.time()
b = subprocess.run(['flock', LOCK, 'make', '-C', DST, 'all'], capture_output=True, text=True, timeout=3600)
print('build rc', b.returncode, flush=True)
if b.returncode != 0:
    print((b.stderr or b.stdout)[-1500:], flush=True)
    sys.exit(1)
open('/mnt/c/1/course-plan/run/logs/nanogpu_rtltry.build.log', 'w').write(b.stdout + b.stderr)

r = subprocess.run(['flock', LOCK, 'make', '-C', DST, 'run-rtlsim', 'OPTS=' + IMAGE + '/image.bin'],
                   capture_output=True, text=True, timeout=14400)
txt = r.stdout + r.stderr
open('/mnt/c/1/course-plan/run/logs/nanogpu_rtltry.run.log', 'w').write(txt)
toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
row = dict(question='根号5=？', target='run-rtlsim', tokens=toks, expected_cpu=EXPECTED,
           match_cpu=(toks == EXPECTED), rc=r.returncode,
           complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
           instrs=int(perf.group(1)) if perf else None,
           cycles=int(perf.group(2)) if perf else None,
           work=DST, seconds=round(time.time() - t0, 1), tail=txt[-3000:])
json.dump(row, open(OUT, 'w'), ensure_ascii=False, indent=1)
print(json.dumps({k: v for k, v in row.items() if k != 'tail'}, ensure_ascii=False), flush=True)
print('TAIL:', txt[-1500:], flush=True)
