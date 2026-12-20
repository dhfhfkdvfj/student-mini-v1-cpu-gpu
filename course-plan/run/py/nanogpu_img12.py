# -*- coding: utf-8 -*-
"""Run all 12 nano session images on the GPU (Vortex SimX) path from ONE build.

The nano image is data: `native_nano <image.bin>` loads weights/prompt at runtime,
so a single prepared/built work directory (vortex-build + host binary) executes
every session; only the OPTS image path differs. Each run is serialised on the
course lock file, exactly like scripts/run_student_mini_native_gpu.py does.

Usage: nanogpu_img12.py <tag> [--work DIR] [--limit N]
Writes run/logs/nanogpu_img12_<tag>.json
"""
import glob
import json
import os
import re
import subprocess
import sys
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
RUN = '/mnt/c/1/course-plan/run'
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
TAG = sys.argv[1] if len(sys.argv) > 1 else 'os'
WORK = sys.argv[sys.argv.index('--work') + 1] if '--work' in sys.argv else None
LIMIT = int(sys.argv[sys.argv.index('--limit') + 1]) if '--limit' in sys.argv else None
OUT = f'{RUN}/logs/nanogpu_img12_{TAG}.json'

sessions = json.load(open(f'{RUN}/wp5-cpu-nano12.json'))['sessions']
if LIMIT:
    sessions = sessions[:LIMIT]


def find_work():
    if WORK:
        return WORK
    best = None
    for man in glob.glob(os.path.join(SRC, 'build/student-mini/native-gpu/*/manifest.json')):
        d = os.path.dirname(man)
        if os.path.exists(os.path.join(d, 'native_nano')) and os.path.exists(os.path.join(d, 'vortex-build/config.mk')):
            if best is None or os.path.getmtime(man) > os.path.getmtime(os.path.join(best, 'manifest.json')):
                best = d
    return best


work = find_work()
if not work:
    sys.exit('no built work dir found under build/student-mini/native-gpu/*/')
print('work =', work, flush=True)

done = {}
if os.path.exists(OUT):
    for row in json.load(open(OUT))['rows']:
        done[row['index']] = row
    print('resume with', len(done), 'rows', flush=True)

rows = list(done.values())
for rec in sessions:
    idx = rec['index']
    if idx in done and done[idx].get('tokens') == rec['expected_tokens'] and done[idx].get('cycles'):
        print('[%d] cached' % idx, flush=True)
        continue
    image = os.path.join(rec['image'], 'image.bin')
    if not os.path.exists(image):
        print('[%d] missing image %s' % (idx, image), flush=True)
        continue
    cmd = ['flock', LOCK, 'make', '-C', work, 'run-simx', 'OPTS=%s' % image]
    t0 = time.time()
    r = subprocess.run(cmd, capture_output=True, text=True, timeout=3600)
    txt = r.stdout + r.stderr
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    jit = re.search(r'Kernel compilation took ([\d.]+) seconds', txt)
    row = dict(index=idx, question=rec['question'], expected=rec['expected_tokens'], tokens=toks,
               match_expected=(toks == rec['expected_tokens']),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               jit_seconds=float(jit.group(1)) if jit else None,
               rc=r.returncode, complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
               seconds=round(time.time() - t0, 1))
    rows = [x for x in rows if x['index'] != idx] + [row]
    rows.sort(key=lambda x: x['index'])
    json.dump({'tag': TAG, 'work': work, 'rows': rows,
               'total_cycles': sum(x['cycles'] or 0 for x in rows)}, open(OUT, 'w'), ensure_ascii=False, indent=1)
    print('[%d] %-8s tok=%-22s match=%s cycles=%-9s instrs=%-8s %ss' % (
        idx, rec['question'][:8], toks, row['match_expected'], row['cycles'], row['instrs'], row['seconds']), flush=True)

ok = sum(1 for x in rows if x.get('match_expected'))
tot = sum(x['cycles'] or 0 for x in rows if x.get('cycles'))
print('DONE tag=%s rows=%d match=%d total_cycles=%s -> %s' % (TAG, len(rows), ok, tot, OUT))
