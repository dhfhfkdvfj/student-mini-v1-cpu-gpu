# -*- coding: utf-8 -*-
"""Run the 12 nano sessions on the GPU (Vortex SimX) path with an optimisation arm.

The device code is compiled by chipStar at build time, so the arm is applied to
each prepared work directory by appending a VX_CFLAGS override after the
`include $(VORTEX_HOME)/tests/hip/common.mk` line of its Makefile and forcing a
rebuild of the host binary (the `native_nano` rule has no prerequisite on the
.cu, so the binary must be removed).

Usage: nanogpu12_arm.py <tag> [--limit N] [--flags "-O2 ..."] [--patch]
Results are appended to run/logs/nanogpu12_<tag>.json so the batch can resume.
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
NG = os.path.join(SRC, 'build/student-mini/native-gpu')
BASE = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
RUN = '/mnt/c/1/course-plan/run'
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
TAG = sys.argv[1] if len(sys.argv) > 1 else 'os'
LIMIT = None
if '--limit' in sys.argv:
    LIMIT = int(sys.argv[sys.argv.index('--limit') + 1])
FLAGS = '-O2 -finline-functions -funroll-loops -fpeel-loops'
if '--flags' in sys.argv:
    FLAGS = sys.argv[sys.argv.index('--flags') + 1]
PATCH = '--patch' in sys.argv
OUT = f'{RUN}/logs/nanogpu12_{TAG}.json'

doc = json.load(open(BASE))
sessions = doc['sessions']
if LIMIT:
    sessions = sessions[:LIMIT]

done = {}
if os.path.exists(OUT):
    for row in json.load(open(OUT))['rows']:
        done[row['index']] = row
    print('resume with', len(done), 'rows', flush=True)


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


def apply_flags(work):
    mk = os.path.join(work, 'Makefile')
    if not os.path.exists(mk + '.bak_arm'):
        shutil.copy2(mk, mk + '.bak_arm')
    text = open(mk).read()
    text = re.sub(r'\n# ARM_FLAGS\nVX_CFLAGS \+= .*\n', '\n', text)
    text += '\n# ARM_FLAGS\nVX_CFLAGS += ' + FLAGS + '\n'
    open(mk, 'w').write(text)
    b = os.path.join(work, 'native_nano')
    if os.path.exists(b):
        os.remove(b)
    for c in ('/home/h18/.cache/chipStar', '/home/h18/.cache/pocl'):
        shutil.rmtree(c, ignore_errors=True)
        os.makedirs(c, exist_ok=True)


rows = list(done.values())
for rec in sessions:
    idx = rec['index']
    if idx in done and done[idx].get('complete') and done[idx].get('tokens') == rec['expected_tokens']:
        print('[%d] cached' % idx, flush=True)
        continue
    image = rec['image']
    work = find_work(image)
    if not work:
        print('[%d] no work dir' % idx, flush=True)
        continue
    t0 = time.time()
    apply_flags(work)
    if PATCH:
        p = subprocess.run([sys.executable, os.path.join(RUN, 'py/nanogpu_patch_kernel.py'), work],
                           capture_output=True, text=True)
        if p.returncode:
            print('[%d] patch failed: %s' % (idx, p.stderr.strip()[-200:]), flush=True)
            continue
        if os.path.exists(os.path.join(work, 'native_nano')):
            os.remove(os.path.join(work, 'native_nano'))
    b = subprocess.run(['flock', LOCK, 'make', '-C', work, 'all'], capture_output=True, text=True, timeout=3600)
    if b.returncode:
        print('[%d] build failed: %s' % (idx, b.stderr.strip()[-300:]), flush=True)
        continue
    r = subprocess.run(['flock', LOCK, 'make', '-C', work, 'run-simx', 'OPTS=' + image + '/image.bin'],
                       capture_output=True, text=True, timeout=7200)
    txt = r.stdout + r.stderr
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    complete = 'STUDENT_NATIVE_GPU_COMPLETE' in txt
    row = dict(index=idx, question=rec['question'], expected=rec['expected_tokens'], tokens=toks,
               match_expected=(toks == rec['expected_tokens']),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               complete=complete, work=work, seconds=round(time.time() - t0, 1), flags=FLAGS, patch=PATCH)
    rows = [x for x in rows if x['index'] != idx] + [row]
    rows.sort(key=lambda x: x['index'])
    json.dump({'tag': TAG, 'flags': FLAGS, 'patch': PATCH, 'rows': rows,
               'total_cycles': sum(x['cycles'] or 0 for x in rows)},
              open(OUT, 'w'), ensure_ascii=False, indent=1)
    print('[%d] %s tok=%s match=%s cycles=%s instrs=%s %ss' % (
        idx, rec['question'][:8], toks, row['match_expected'], row['cycles'], row['instrs'], row['seconds']), flush=True)

ok = sum(1 for x in rows if x.get('match_expected'))
tot = sum(x['cycles'] or 0 for x in rows if x.get('cycles'))
print('DONE tag=%s rows=%d match=%d total_cycles=%s -> %s' % (TAG, len(rows), ok, tot, OUT))
