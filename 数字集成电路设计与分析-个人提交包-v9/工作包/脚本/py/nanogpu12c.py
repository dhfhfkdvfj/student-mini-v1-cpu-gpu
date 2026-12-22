# -*- coding: utf-8 -*-
"""Run the 12 nano sessions on the GPU (Vortex SimX) path, one host build per image.

Why per image: `prepare_student_mini_native_gpu.py` inlines the image header into
`native_nano.cu` (COURSE_NANO_PROMPT_TOKENS / segment sizes differ per question),
so the host program must be compiled against its own image. The expensive part of
the course runner is the Vortex `vortex-build` tree (configure + kernel + libsimx),
which is image independent: reuse one built tree via a symlink and only rebuild the
host wrapper per image.

Usage: nanogpu_img12c.py <tag> [--base WORK] [--limit N] [--fresh]
Writes run/logs/nanogpu12_<tag>.json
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
TAG = sys.argv[1] if len(sys.argv) > 1 else 'os'
LIMIT = int(sys.argv[sys.argv.index('--limit') + 1]) if '--limit' in sys.argv else None
FRESH = '--fresh' in sys.argv
OUT = f'{RUN}/logs/nanogpu12_{TAG}.json'

sessions = json.load(open(f'{RUN}/wp5-cpu-nano12.json'))['sessions']
if LIMIT:
    sessions = sessions[:LIMIT]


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
    """A work dir that owns a real (non-symlink) built vortex-build with libsimx."""
    best = None
    for man in glob.glob(os.path.join(NG, '*/manifest.json')):
        d = os.path.dirname(man)
        vb = os.path.join(d, 'vortex-build')
        if os.path.islink(vb):
            continue
        if not os.path.exists(os.path.join(vb, 'sw/runtime/libsimx.so')):
            continue
        if not os.path.exists(os.path.join(d, 'native_nano')):
            continue
        if best is None or os.path.getmtime(man) > os.path.getmtime(os.path.join(best, 'manifest.json')):
            best = d
    return best


BASE = sys.argv[sys.argv.index('--base') + 1] if '--base' in sys.argv else base_build()
if not BASE:
    sys.exit('no fully built work dir found (need a real vortex-build with libsimx.so)')
print('base build =', BASE, flush=True)

done = {}
if os.path.exists(OUT) and not FRESH:
    for row in json.load(open(OUT))['rows']:
        done[row['index']] = row
    print('resume with', len(done), 'rows', flush=True)

rows = list(done.values())
for rec in sessions:
    idx = rec['index']
    if idx in done and done[idx].get('tokens') == rec['expected_tokens'] and done[idx].get('cycles'):
        print('[%d] cached' % idx, flush=True)
        continue
    image_dir = rec['image']
    image_bin = os.path.join(image_dir, 'image.bin')
    work = find_work(image_dir) if not FRESH else None
    if not work:
        r = subprocess.run([PY, 'scripts/prepare_student_mini_native_gpu.py', '--image-dir', image_dir],
                           cwd=SRC, capture_output=True, text=True, timeout=600)
        work = find_work(image_dir)
        if not work:
            print('[%d] prepare failed: %s' % (idx, (r.stderr or r.stdout).strip()[-300:]), flush=True)
            continue
    t0 = time.time()
    vb = os.path.join(work, 'vortex-build')
    if work != BASE and not os.path.islink(vb):
        shutil.rmtree(vb, ignore_errors=True)
    if work != BASE:
        if not os.path.islink(vb):
            os.symlink(os.path.join(BASE, 'vortex-build'), vb)
    b = subprocess.run(['flock', LOCK, 'make', '-C', work, 'all'], capture_output=True, text=True, timeout=3600)
    if b.returncode != 0:
        print('[%d] host build failed: %s' % (idx, (b.stderr or b.stdout).strip()[-400:]), flush=True)
        continue
    r = subprocess.run(['flock', LOCK, 'make', '-C', work, 'run-simx', 'OPTS=%s' % image_bin],
                       capture_output=True, text=True, timeout=3600)
    txt = r.stdout + r.stderr
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    row = dict(index=idx, question=rec['question'], expected=rec['expected_tokens'], tokens=toks,
               match_expected=(toks == rec['expected_tokens']),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               rc=r.returncode, complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
               work=work, seconds=round(time.time() - t0, 1))
    rows = [x for x in rows if x['index'] != idx] + [row]
    rows.sort(key=lambda x: x['index'])
    json.dump({'tag': TAG, 'base_build': BASE, 'rows': rows,
               'total_cycles': sum(x['cycles'] or 0 for x in rows)}, open(OUT, 'w'), ensure_ascii=False, indent=1)
    print('[%d] %-10s tok=%-24s match=%-5s cycles=%-9s instrs=%-8s %5ss' % (
        idx, rec['question'][:10], str(toks), row['match_expected'], row['cycles'], row['instrs'], row['seconds']), flush=True)

ok = sum(1 for x in rows if x.get('match_expected'))
tot = sum(x['cycles'] or 0 for x in rows if x.get('cycles'))
print('DONE tag=%s rows=%d match=%d total_cycles=%s -> %s' % (TAG, len(rows), ok, tot, OUT))
