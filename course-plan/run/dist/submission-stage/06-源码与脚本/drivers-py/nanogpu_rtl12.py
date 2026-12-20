# -*- coding: utf-8 -*-
"""nano-on-GPU 12 questions on the GPU platform RTL simulator (rtlsim).

Arms:
  os  = course device kernel compiled with common.mk default (-O3)
  o2b = same kernel with VX_CFLAGS appended -O2 -finline-functions -funroll-loops -fpeel-loops

Each question has its own generated native_nano.cu (prompt embedded), so every
question gets its own work dir under native-gpu-rtl/<arm>/<work-hash>.
The vortex-build symlink points at the gpu-platform-rtl build (Verilator model
+ librtlsim.so, already built by the GPU platform runs).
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
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
G = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/'
     '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/vortex-build')
NG = os.path.join(SRC, 'build/student-mini/native-gpu')
RTL = os.path.join(SRC, 'build/student-mini/native-gpu-rtl')
SESS = '/mnt/c/1/course-plan/run/wp5-cpu-nano12.json'
OUTDIR = '/mnt/c/1/course-plan/run/logs'
CONFIGS_G = ('CONFIGS := -DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 '
             '-DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4')
CONFIGS_OLD = ('CONFIGS := -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 '
               '-DVX_CFG_NUM_THREADS=4 -DVX_CFG_FPU_TYPE=STD')
O2B = 'VX_CFLAGS += -O2 -finline-functions -funroll-loops -fpeel-loops'


def work_for_image(img):
    for mf in sorted(glob.glob(os.path.join(NG, '*', 'manifest.json'))):
        try:
            m = json.load(open(mf))
        except Exception:
            continue
        if m.get('image_directory') == img and os.path.basename(mf) == 'manifest.json':
            return os.path.dirname(mf)
    return None


def clean_makefile(src_mk, dst, arm):
    lines = open(src_mk).read().splitlines()
    out = []
    for ln in lines:
        if ln.startswith('# NANO_OPT_FLAGS') or ln.startswith('# ARM_FLAGS'):
            break
        if ln.startswith('VORTEX_BUILD :='):
            out.append('VORTEX_BUILD := ' + dst + '/vortex-build')
            continue
        if ln.startswith('CONFIGS :='):
            out.append(CONFIGS_G)
            continue
        out.append(ln)
    txt = '\n'.join(out).rstrip() + '\n'
    if arm == 'o2b':
        txt += '\n# ARM_FLAGS\n' + O2B + '\n'
    return txt


def prep(session, arm):
    img = session['image']
    w = work_for_image(img)
    if w is None:
        raise RuntimeError('no work for ' + img)
    dst = os.path.join(RTL, arm, os.path.basename(w))
    if os.path.isdir(dst):
        shutil.rmtree(dst)
    os.makedirs(dst)
    for name in ('Makefile', 'common.h', 'device_compat.cc', 'device_compat.o',
                 'native_nano.cu', 'manifest.json'):
        p = os.path.join(w, name)
        if os.path.exists(p):
            shutil.copy2(p, os.path.join(dst, name))
    shutil.copytree(os.path.join(w, 'kernel_compat'), os.path.join(dst, 'kernel_compat'))
    os.symlink(G, os.path.join(dst, 'vortex-build'))
    open(os.path.join(dst, 'Makefile'), 'w').write(
        clean_makefile(os.path.join(w, 'Makefile'), dst, arm))
    return dst, img


def run_one(session, arm, timeout=7200):
    dst, img = prep(session, arm)
    t0 = time.time()
    b = subprocess.run(['flock', LOCK, 'make', '-C', dst, 'all'],
                       capture_output=True, text=True, timeout=3600)
    if b.returncode != 0:
        return dict(index=session['index'], question=session['question'], arm=arm,
                    rc=-1, stage='build', err=(b.stdout + b.stderr)[-1500:],
                    seconds=round(time.time() - t0, 1))
    r = subprocess.run(['flock', LOCK, 'make', '-C', dst, 'run-rtlsim',
                        'OPTS=' + img + '/image.bin'],
                       capture_output=True, text=True, timeout=timeout)
    txt = r.stdout + r.stderr
    log = os.path.join(OUTDIR, 'nanogpu_rtl12_%s_%02d.log' % (arm, session['index']))
    open(log, 'w').write(txt)
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    row = dict(index=session['index'], question=session['question'], arm=arm,
               expected_tokens=session['expected_tokens'], tokens=toks,
               match_expected=(toks == session['expected_tokens']),
               rc=r.returncode, complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
               instrs=int(perf.group(1)) if perf else None,
               cycles=int(perf.group(2)) if perf else None,
               seconds=round(time.time() - t0, 1),
               work=dst, image=img,
               log=log)
    if perf is None:
        row['tail'] = txt[-1200:]
    return row


def main():
    arm = sys.argv[1] if len(sys.argv) > 1 else 'os'
    assert arm in ('os', 'o2b')
    sess = json.load(open(SESS))['sessions']
    out = os.path.join(OUTDIR, 'nanogpu_rtl12_%s.json' % arm)
    rows = []
    if os.path.exists(out):
        try:
            rows = json.load(open(out))['rows']
        except Exception:
            rows = []
    done = {r['index'] for r in rows if r.get('rc') == 0 and r.get('cycles')}
    # clear device JIT caches so the arm's VX_CFLAGS actually take effect
    for c in ('~/.cache/chipStar', '~/.cache/pocl'):
        subprocess.run('rm -rf ' + os.path.expanduser(c), shell=True)
    for s in sess:
        if s['index'] in done:
            print('skip', s['index'], flush=True)
            continue
        row = run_one(s, arm)
        rows = [r for r in rows if r['index'] != row['index']]
        rows.append(row)
        rows.sort(key=lambda r: r['index'])
        tot = sum(r.get('cycles') or 0 for r in rows)
        json.dump(dict(arm=arm, rows=rows, total_cycles=tot,
                       n_ok=sum(1 for r in rows if r.get('match_expected'))),
                  open(out, 'w'), ensure_ascii=False, indent=1)
        print(arm, row['index'], row['question'], row.get('tokens'),
              'match=', row.get('match_expected'), 'cyc=', row.get('cycles'),
              'sec=', row.get('seconds'), flush=True)
    print('TOTAL', arm, sum(r.get('cycles') or 0 for r in rows), flush=True)


if __name__ == '__main__':
    main()
