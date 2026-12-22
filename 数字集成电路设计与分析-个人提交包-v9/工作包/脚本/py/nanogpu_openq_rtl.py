#!/usr/bin/env python3
"""Run the two fixed native-nano open questions on the GPU platform RTL simulator.

Reuses the gpu-platform-rtl build (045ca934) vortex-build, exactly like nanogpu_rtltry.py.
"""
import json, os, re, shutil, subprocess, sys, time

SRC = '/home/h18/course/student-mini-v1-cpu-gpu/sources'
LOCK = '/mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock'
G = ('/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/'
     '045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650/vortex-build')
NIMG = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image'
B = '/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl'
OUTDIR = '/mnt/c/1/course-plan/run/logs'
QUESTIONS = {
    'q_name': ('你叫什么名字？',
               '8701961522da6edc783418819d9ae2145c75e0e8354127de9184564382a356fa',
               '1bf47f721765d137f0da0d3b857e3aca5b250cd3fcfcf24d770a98e869bd3533',
               [67, 73, 58, 30, 68, 8, 4], '我是小助手。'),
    'q_weather': ('明天天气怎么样？',
                  'b984f212de1478d292e1adbf46f21ed2e34fc8762769f982d34194c636e7e7a2',
                  None, [67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4], '我无法获知实时天气。'),
}
rows = []
for tag, (question, img_sha, work_sha, expected, text) in QUESTIONS.items():
    t0 = time.time()
    if work_sha is None:
        p = subprocess.run(['.venv/bin/python', 'scripts/prepare_student_mini_native_gpu.py',
                            '--image-dir', 'build/student-mini/native-image/' + img_sha],
                           cwd=SRC, capture_output=True, text=True, timeout=600)
        for line in p.stdout.splitlines():
            try:
                obj = json.loads(line)
                if 'work' in obj:
                    work_sha = os.path.basename(obj['work'])
            except Exception:
                pass
        if work_sha is None:
            print('prepare failed', p.stdout[-500:], p.stderr[-500:])
            sys.exit(1)
    work = os.path.join(SRC, 'build/student-mini/native-gpu', work_sha)
    dst = os.path.join(B, 'openq_' + tag)
    shutil.rmtree(dst, ignore_errors=True)
    os.makedirs(dst, exist_ok=True)
    for name in ('Makefile', 'common.h', 'device_compat.cc', 'device_compat.o', 'native_nano.cu', 'manifest.json'):
        src = os.path.join(work, name)
        if os.path.exists(src):
            shutil.copy2(src, os.path.join(dst, name))
    os.makedirs(os.path.join(dst, 'kernel_compat'), exist_ok=True)
    os.symlink(G, os.path.join(dst, 'vortex-build'))
    mk_path = os.path.join(dst, 'Makefile')
    mk = open(mk_path).read()
    mk = mk.replace('VORTEX_BUILD := ' + work + '/vortex-build', 'VORTEX_BUILD := ' + dst + '/vortex-build')
    mk = mk.replace(
        'CONFIGS := -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4 -DVX_CFG_FPU_TYPE=STD',
        'CONFIGS := -DVX_CFG_FPU_TYPE=STD -DVX_CFG_NUM_CORES=1 -DVX_CFG_NUM_WARPS=2 -DVX_CFG_NUM_THREADS=4')
    open(mk_path, 'w').write(mk)
    b = subprocess.run(['flock', LOCK, 'make', '-C', dst, 'all'], capture_output=True, text=True, timeout=3600)
    open(os.path.join(OUTDIR, f'openq-gpu-{tag}.build.log'), 'w').write(b.stdout + b.stderr)
    if b.returncode != 0:
        print('build failed', tag, (b.stderr or b.stdout)[-1000:])
        rows.append({'tag': tag, 'question': question, 'build_rc': b.returncode, 'ok': False})
        continue
    image = os.path.join(NIMG, img_sha)
    r = subprocess.run(['flock', LOCK, 'make', '-C', dst, 'run-rtlsim', 'OPTS=' + image + '/image.bin'],
                       capture_output=True, text=True, timeout=14400)
    txt = r.stdout + r.stderr
    open(os.path.join(OUTDIR, f'openq-gpu-{tag}.run.log'), 'w').write(txt)
    toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
    perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
    row = {'tag': tag, 'question': question, 'text': text, 'expected': expected,
           'tokens': toks, 'match_expected': toks == expected, 'rc': r.returncode,
           'complete': 'STUDENT_NATIVE_GPU_COMPLETE' in txt,
           'instrs': int(perf.group(1)) if perf else None,
           'cycles': int(perf.group(2)) if perf else None,
           'image_directory': image, 'work': work, 'dst': dst,
           'seconds': round(time.time() - t0, 1)}
    rows.append(row)
    print(json.dumps({k: v for k, v in row.items()}, ensure_ascii=False), flush=True)
json.dump(rows, open(os.path.join(OUTDIR, 'nanogpu_openq_rtl.json'), 'w'), ensure_ascii=False, indent=1)
print('GPU_OPENQ_DONE')
