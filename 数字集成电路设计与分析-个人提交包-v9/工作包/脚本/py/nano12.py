# -*- coding: utf-8 -*-
"""L5: run all 12 frozen Nano sessions on the real VexRiscv CPU and compare
the token stream against (a) the frozen expected_tokens and (b) the host
reference generation produced by the exporter.

Usage: python3 run/py/nano12.py
Outputs run/wp5-cpu-nano12.json and prints a markdown table.
"""
import glob
import json
import os
import re
import subprocess
import sys
import time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
CAND = os.path.join(SRC, 'build/student-mini/native-nano/'
                    '876398eac822028468e275044f350988a847429d5c3a2f3aed2be1e74ca47572/candidate.json')
SESS = '/mnt/c/1/student-mini-v1-cpu-gpu/data/nano/sessions.json'
OUT = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
PY = os.path.join(SRC, '.venv/bin/python')
EXPORT = '/mnt/c/1/course-plan/run/py/export_nano_question.py'

sessions = json.load(open(SESS))['cpu']['sessions']
env = dict(os.environ)
env['PYTHON'] = PY
env['PATH'] = os.path.join(SRC, '.venv/bin') + ':' + env.get('PATH', '')
env.setdefault('COURSE_VERILATOR_BIN', '/usr/bin/verilator')

records = []
t0 = time.time()
for s in sessions:
    idx, q, exp = s['index'], s['question'], s.get('expected_tokens')
    rec = {'index': idx, 'question': q, 'domain': s.get('domain'),
           'expected_tokens': exp, 'expected_text': s.get('expected_text')}
    st = time.time()
    try:
        r = subprocess.run([PY, EXPORT, '--candidate', CAND, '--question', q],
                           cwd=SRC, env=env, capture_output=True, text=True, timeout=600)
        out = [l for l in r.stdout.splitlines() if l.startswith('{')]
        if r.returncode != 0 or not out:
            rec['error'] = 'export rc=%d %s' % (r.returncode, (r.stderr or '')[-300:])
            records.append(rec)
            continue
        info = json.loads(out[-1])
        work = info['work']
        rec['image'] = work
        rec['prompt_tokens'] = info.get('prompt_tokens')
        rec['host_tokens'] = info.get('host_tokens')
        rec['host_text'] = info.get('host_text')
        rec['image_sha256'] = json.load(open(os.path.join(work, 'manifest.json')))['image_sha256']

        r2 = subprocess.run([PY, 'scripts/run_student_mini_native_cpu.py', '--image-dir', work],
                            cwd=SRC, env=env, capture_output=True, text=True, timeout=1800)
        rec['run_rc'] = r2.returncode
        logs = sorted(glob.glob(os.path.join(SRC, 'build/student-mini/native-cpu/*/console.log')),
                      key=os.path.getmtime)
        if not logs:
            rec['error'] = 'no console.log'
            records.append(rec)
            continue
        log = logs[-1]
        rec['console_log'] = log
        rec['console_mtime'] = os.path.getmtime(log)
        txt = open(log, errors='replace').read()
        toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
        cyc = [int(m) for m in re.findall(r'elapsed_cycles=([0-9]+)', txt)]
        st_m = re.search(r'STUDENT_NATIVE_CPU status=(-?\d+) count=(\d+)', txt)
        rec['tokens'] = toks
        rec['elapsed_cycles'] = cyc
        rec['status'] = int(st_m.group(1)) if st_m else None
        rec['count'] = int(st_m.group(2)) if st_m else None
        rec['match_expected'] = (toks == exp)
        rec['match_host'] = (toks == rec['host_tokens'])
        rec['seconds'] = round(time.time() - st, 1)
    except Exception as exc:  # noqa: BLE001
        rec['error'] = '%s: %s' % (type(exc).__name__, exc)
        rec['seconds'] = round(time.time() - st, 1)
    records.append(rec)
    print('[%d/%d] idx=%d %s match_exp=%s match_host=%s %.1fs' % (
        len(records), len(sessions), idx, q[:14],
        rec.get('match_expected'), rec.get('match_host'), rec.get('seconds', 0)), flush=True)

doc = {'sessions': records, 'total': len(sessions),
       'match_expected': sum(1 for r in records if r.get('match_expected')),
       'match_host': sum(1 for r in records if r.get('match_host')),
       'seconds': round(time.time() - t0, 1)}
json.dump(doc, open(OUT, 'w'), ensure_ascii=False, indent=1)

print()
print('| # | 问题 | 期望 token | CPU token | 一致 | 宿主一致 | 秒 |')
print('|---|---|---|---|---|---|---|')
for r in records:
    print('| %d | %s | %s | %s | %s | %s | %s |' % (
        r['index'], r['question'][:16], r.get('expected_tokens'), r.get('tokens'),
        'Y' if r.get('match_expected') else 'N', 'Y' if r.get('match_host') else 'N',
        r.get('seconds')))
print()
print('match_expected=%d/%d match_host=%d/%d total_seconds=%.1f' % (
    doc['match_expected'], doc['total'], doc['match_host'], doc['total'], doc['seconds']))
print('wrote', OUT)
