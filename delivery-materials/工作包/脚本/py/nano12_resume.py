# -*- coding: utf-8 -*-
"""Resume the Nano sweep: re-run only the records that failed because their
image directory already existed (same question+bindings => identical image, so
reuse is safe)."""
import glob
import json
import os
import re
import shutil
import subprocess
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
CAND = os.path.join(SRC, 'build/student-mini/native-nano/'
                    '876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/candidate.json')
OUT = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
PY = os.path.join(SRC, '.venv/bin/python')
EXPORT = '/mnt/c/1/course-plan/run/py/export_nano_question.py'

doc = json.load(open(OUT))
env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')

for rec in doc['sessions']:
    if rec.get('tokens'):
        continue
    q = rec['question']
    st = time.time()
    r = subprocess.run([PY, EXPORT, '--candidate', CAND, '--question', q],
                       cwd=SRC, env=env, capture_output=True, text=True, timeout=600)
    work = None
    if r.returncode == 0:
        out = [l for l in r.stdout.splitlines() if l.startswith('{')]
        if out:
            info = json.loads(out[-1])
            work = info['work']
            rec['host_tokens'] = info.get('host_tokens')
            rec['host_text'] = info.get('host_text')
            rec['prompt_tokens'] = info.get('prompt_tokens')
    else:
        m = re.search(r"File exists: '([^']+)'", r.stderr or '')
        if m:
            work = m.group(1)
        else:
            rec['error'] = 'export rc=%d %s' % (r.returncode, (r.stderr or '')[-300:])
            continue
    rec['image'] = work
    man = json.load(open(os.path.join(work, 'manifest.json')))
    rec['image_sha256'] = man['image_sha256']
    hg = os.path.join(work, 'host-golden.json')
    if os.path.exists(hg) and not rec.get('host_tokens'):
        g = json.load(open(hg))
        rec['host_tokens'] = g.get('tokens')
        rec['host_text'] = g.get('text')

    # build dirs are regenerable; the runner refuses to overwrite an existing
    # work dir, so clear them to force a fresh build+run for this question.
    shutil.rmtree(os.path.join(SRC, 'build/student-mini/native-cpu'), ignore_errors=True)
    r2 = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                        cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
    rec['run_rc'] = r2.returncode
    logs = sorted(glob.glob(os.path.join(SRC, 'build/student-mini/native-cpu/*/console.log')),
                  key=os.path.getmtime)
    if not logs:
        rec['error'] = 'no console.log'
        continue
    log = logs[-1]
    rec['console_log'] = log
    txt = open(log, errors='replace').read()
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    cyc = [int(m) for m in re.findall(r'elapsed_cycles=([0-9]+)', txt)]
    st_m = re.search(r'STUDENT_NATIVE_CPU status=(-?\d+) count=(\d+)', txt)
    rec['tokens'] = toks
    rec['elapsed_cycles'] = cyc
    rec['status'] = int(st_m.group(1)) if st_m else None
    rec['count'] = int(st_m.group(2)) if st_m else None
    rec['match_expected'] = (toks == rec['expected_tokens'])
    rec['match_host'] = (toks == rec.get('host_tokens'))
    rec['seconds'] = round(time.time() - st, 1)
    rec.pop('error', None)
    print('[idx %d] %s status=%s match_exp=%s %.1fs' % (
        rec['index'], q[:12], rec.get('status'), rec.get('match_expected'), rec['seconds']),
        flush=True)

doc['match_expected'] = sum(1 for r in doc['sessions'] if r.get('match_expected'))
doc['match_host'] = sum(1 for r in doc['sessions'] if r.get('match_host'))
json.dump(doc, open(OUT, 'w'), ensure_ascii=False, indent=1)

print()
print('| # | 问题 | 期望 token | CPU token | 一致 | 宿主一致 | 秒 |')
print('|---|---|---|---|---|---|---|')
for r in doc['sessions']:
    print('| %d | %s | %s | %s | %s | %s | %s |' % (
        r['index'], r['question'][:16], r.get('expected_tokens'), r.get('tokens'),
        'Y' if r.get('match_expected') else 'N', 'Y' if r.get('match_host') else 'N',
        r.get('seconds')))
print()
print('match_expected=%d/%d match_host=%d/%d' % (
    doc['match_expected'], doc['total'], doc['match_host'], doc['total']))
