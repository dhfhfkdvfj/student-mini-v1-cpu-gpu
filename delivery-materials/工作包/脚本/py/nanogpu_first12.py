# -*- coding: utf-8 -*-
"""Measure GPU RTL first-token time for the 12 nano questions.

Approach: reuse nanogpu_rtl12.prep to build a separate copy of each question's
work dir under native-gpu-first/<arm>/<hash>, patch the kernel loop
`step < 12` -> `step < 1` (prefill + one decoding step + argmax), rebuild,
and run-rtlsim. Only the session-level PERF line is emitted by the RTL
simulator, so the first-token time == the whole run's cycles for this
1-step variant. The first token must equal the first token of the full run.
"""
import json
import os
import re
import subprocess
import sys
import time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nanogpu_rtl12 as R  # noqa: E402

FIRST = os.path.join(R.SRC, 'build/student-mini/native-gpu-first')
LOOP = 'for(unsigned step=0;step<12;++step)'


def patch_one(dst):
    p = os.path.join(dst, 'native_nano.cu')
    txt = open(p).read()
    if LOOP in txt:
        txt = txt.replace(LOOP, LOOP.replace('<12', '<1'))
    else:
        m = re.search(r'for\s*\(\s*unsigned\s+step\s*=\s*0\s*;\s*step\s*<\s*12\s*;', txt)
        if not m:
            raise RuntimeError('loop not found in ' + p)
        head = m.group(0)
        new = re.sub(r'(step\s*<\s*)12', r'\g<1>1', head)
        txt = txt.replace(head, new)
    open(p, 'w').write(txt)


def prep_first(session, arm):
    R.RTL = FIRST
    dst, img = R.prep(session, arm)
    patch_one(dst)
    return dst, img


def run_one(session, arm, timeout=7200):
    dst, img = prep_first(session, arm)
    t0 = time.time()
    b = subprocess.run(['flock', R.LOCK, 'make', '-C', dst, 'all'],
                       capture_output=True, text=True, timeout=3600)
    if b.returncode != 0:
        return dict(index=session['index'], question=session['question'], arm=arm,
                    rc=-1, stage='build', err=(b.stdout + b.stderr)[-1500:],
                    seconds=round(time.time() - t0, 1))
    r = subprocess.run(['flock', R.LOCK, 'make', '-C', dst, 'run-rtlsim',
                        'OPTS=' + img + '/image.bin'],
                       capture_output=True, text=True, timeout=timeout)
    txt = r.stdout + r.stderr
    log = os.path.join(R.OUTDIR, 'nanogpu_first12_%s_%02d.log' % (arm, session['index']))
    open(log, 'w').write(txt)
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    row = dict(index=session['index'], question=session['question'], arm=arm,
               tokens=toks,
               first_token=toks[0] if toks else None,
               match_first=(bool(toks) and toks[0] == session['expected_tokens'][0]),
               rc=r.returncode, complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               seconds=round(time.time() - t0, 1),
               work=dst, image=img, log=log)
    if perf is None:
        row['tail'] = txt[-1200:]
    return row


def main():
    arm = sys.argv[1] if len(sys.argv) > 1 else 'os'
    assert arm in ('os', 'o2b')
    only = None
    if len(sys.argv) > 2:
        only = [int(x) for x in sys.argv[2].split(',')]
    sess = json.load(open(R.SESS))['sessions']
    out = os.path.join(R.OUTDIR, 'nanogpu_first12_%s.json' % arm)
    rows = []
    if os.path.exists(out):
        try:
            rows = json.load(open(out))['rows']
        except Exception:
            rows = []
    done = {r['index'] for r in rows if r.get('rc') == 0 and r.get('cycles')}
    if os.environ.get('CLEAR_CACHE') == '1':
        for c in ('~/.cache/chipStar', '~/.cache/pocl'):
            subprocess.run('rm -rf ' + os.path.expanduser(c), shell=True)
    for s in sess:
        if s['index'] in done:
            print('skip', s['index'], flush=True)
            continue
        if only is not None and s['index'] not in only:
            continue
        row = run_one(s, arm)
        rows = [r for r in rows if r['index'] != row['index']]
        rows.append(row)
        rows.sort(key=lambda r: r['index'])
        json.dump(dict(arm=arm, rows=rows,
                       total_first_token_cycles=sum(r.get('cycles') or 0 for r in rows),
                       n_ok=sum(1 for r in rows if r.get('match_first'))),
                  open(out, 'w'), ensure_ascii=False, indent=1)
        print(arm, row['index'], row['question'], 'first=', row.get('first_token'),
              'match=', row.get('match_first'), 'cyc=', row.get('cycles'),
              'sec=', row.get('seconds'), flush=True)
    print('TOTAL', arm, sum(r.get('cycles') or 0 for r in rows), flush=True)


if __name__ == '__main__':
    main()
