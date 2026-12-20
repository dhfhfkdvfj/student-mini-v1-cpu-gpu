# -*- coding: utf-8 -*-
"""Run the 12 nano sessions on the GPU (Vortex SimX) path and record tokens/cycles.

Usage: nanogpu12.py <tag> [--limit N]
Each session keeps its own work dir (prepare is deterministic); the runner
builds a vortex-build inside it and executes the session image on SimX.
Results are appended to run/logs/nanogpu12_<tag>.json so the batch can resume.
"""
import glob
import json
import os
import re
import subprocess
import sys
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
PY = os.path.join(SRC, '.venv/bin/python')
BASE = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
RUN = '/mnt/c/1/course-plan/run'
TAG = sys.argv[1] if len(sys.argv) > 1 else 'os'
LIMIT = None
if '--limit' in sys.argv:
    LIMIT = int(sys.argv[sys.argv.index('--limit') + 1])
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
    for man in glob.glob(os.path.join(SRC, 'build/student-mini/native-gpu/*/manifest.json')):
        try:
            m = json.load(open(man))
        except Exception:
            continue
        if m.get('image_directory') == image_dir:
            hits.append(os.path.dirname(man))
    hits.sort(key=os.path.getmtime)
    return hits[-1] if hits else None

rows = list(done.values())
for rec in sessions:
    idx = rec['index']
    if idx in done and done[idx].get('complete') and done[idx].get('tokens') == rec['expected_tokens']:
        print('[%d] cached' % idx, flush=True)
        continue
    image = rec['image']
    work = find_work(image)
    if not work:
        r = subprocess.run([PY, 'scripts/prepare_student_mini_native_gpu.py', '--image-dir', image],
                           cwd=SRC, capture_output=True, text=True, timeout=600)
        work = find_work(image)
        if not work:
            print('[%d] prepare failed: %s' % (idx, r.stderr.strip()[-300:]), flush=True)
            continue
    t0 = time.time()
    fresh = '--fresh' in sys.argv
    if fresh:
        for d in glob.glob(os.path.join(work, 'simx-*')):
            subprocess.run(['rm', '-rf', d])
    logs = sorted(glob.glob(os.path.join(work, 'simx-*/execute.log')), key=os.path.getmtime)
    reused = False
    r = None
    if logs and not fresh and 'STUDENT_NATIVE_GPU_COMPLETE' in open(logs[-1], errors='replace').read():
        reused = True
    else:
        r = subprocess.run([PY, 'scripts/run_student_mini_native_gpu.py', '--work', work],
                           cwd=SRC, capture_output=True, text=True, timeout=7200)
        logs = sorted(glob.glob(os.path.join(work, 'simx-*/execute.log')), key=os.path.getmtime)
    if not logs:
        print('[%d] NO execute.log rc=%s' % (idx, r.returncode if r else 'n/a'), flush=True)
        continue
    txt = open(logs[-1], errors='replace').read()
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    done_mark = 'STUDENT_NATIVE_GPU_COMPLETE' in txt
    row = dict(index=idx, question=rec['question'], expected=rec['expected_tokens'], tokens=toks,
               match_expected=(toks == rec['expected_tokens']),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               complete=bool(done_mark and (r is None or r.returncode == 0)),
               reused=reused,
               work=work, log=logs[-1], seconds=round(time.time() - t0, 1))
    rows = [x for x in rows if x['index'] != idx] + [row]
    rows.sort(key=lambda x: x['index'])
    json.dump({'tag': TAG, 'rows': rows, 'total_cycles': sum(x['cycles'] or 0 for x in rows)},
              open(OUT, 'w'), ensure_ascii=False, indent=1)
    print('[%d] %s tok=%s match=%s cycles=%s instrs=%s %ss' % (
        idx, rec['question'][:8], toks, row['match_expected'], row['cycles'], row['instrs'], row['seconds']), flush=True)

ok = sum(1 for x in rows if x.get('match_expected'))
tot = sum(x['cycles'] or 0 for x in rows if x.get('cycles'))
print('DONE tag=%s rows=%d match=%d total_cycles=%s -> %s' % (TAG, len(rows), ok, tot, OUT))
