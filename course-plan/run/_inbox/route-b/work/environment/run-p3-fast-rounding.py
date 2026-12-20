"""Measure a software-only Q511/RQ8 candidate on the original CPU and GPU RTL configurations."""
import argparse
from concurrent.futures import ThreadPoolExecutor
from datetime import datetime, timezone
import errno
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys
import time


HERE = Path(__file__).resolve().parent
PROJECT = HERE.parent / 'cpu-gpu'
LOGS = PROJECT / 'json-logs'
SOURCE = Path('/home/soclab/course/src')
BUILD = SOURCE / 'build/student-mini'
HEADER = PROJECT / 'src/software/include/student_mini_fast_rounding.h'
LOCAL_RTL = LOGS / 'teacher-preopt-local-rtl.json'
sys.path.insert(0, str(SOURCE))
from scripts.assemble_student_mini_cpu_results import parse as parse_cpu
from scripts.run_recovered_gpu_activity_trace import environment, run_one
from scripts.student_mini import sha


def read(path):
    return json.loads(path.read_text())


def publish(path, data):
    tmp = path.with_suffix('.pending')
    tmp.write_text(json.dumps(data, indent=2) + '\n')
    for attempt in range(20):
        try:
            tmp.replace(path)
            return
        except OSError as error:
            if error.errno not in (errno.EACCES, errno.EBUSY, errno.EPERM) or attempt == 19:
                raise
            time.sleep(0.5)


def single_edit(text, before, after):
    if text.count(before) != 1:
        raise ValueError(f'Expected one change site: {before}')
    return text.replace(before, after)


def stage(message, **details):
    print(json.dumps(dict(stage=message, **details)), flush=True)


def nano_session(path):
    text = path.read_text()
    tokens = re.findall(r'^STUDENT_NATIVE_TOKEN step=(\d+) token=(\d+) elapsed_cycles=(\d+):(\d+) (hidden=.*)$',
                        text, re.M)
    completion = re.findall(r'^STUDENT_NATIVE_CPU_COMPLETE count=(\d+) p1=(\d+) p2=(\d+) p3=(\d+)$', text, re.M)
    if len(completion) != 1 or not tokens or len(tokens) != int(completion[0][0]):
        raise ValueError(f'Missing or incomplete CPU Nano token log: {path}')
    cycles = [(int(hi) << 32) + int(lo) for _, _, hi, lo, _ in tokens]
    return dict(tokens=[(int(step), int(token), values) for step, token, _, _, values in tokens],
                commands=completion[0], ttft_cycles=cycles[0], e2e_cycles=cycles[-1],
                tpot_cycles=(cycles[-1]-cycles[0])/(len(cycles)-1) if len(cycles)>1 else None)


def cpu(work, enabled):
    guard = read(HERE / 'cpu-combined-r3.guard.json')
    args = guard['command']
    runner = SOURCE / 'scripts/run_recovered_combined_cpu.py'
    baseline = Path(args[args.index('--baseline-input-dir') + 1])
    image = Path(args[args.index('--image-dir') + 1])
    original = SOURCE / 'software/operator_scalar.c'
    manifest = read(baseline / 'manifest.json')
    expected = manifest['bindings']['software/operator_scalar.c']
    if sha(original) != expected:
        raise ValueError('Original scalar implementation does not match the input manifest')

    candidate = original.read_text()
    candidate = single_edit(candidate, '#include "include/numeric_luts.h"',
                            '#include "include/numeric_luts.h"\n#include "include/student_mini_fast_rounding.h"')
    if enabled == 'both':
        left = candidate.index('static uint64_t round_divide_even_u64(')
        right = candidate.index('static int32_t round_q11_to_q6(', left)
        candidate = candidate[:left] + candidate[right:]
    if enabled in ('both', 'q511'):
        candidate = single_edit(candidate, 'round_divide_even_u64(product, UINT64_C(1) << -shift)',
                                'course_fast_rne_shift(product, (unsigned)-shift)')
    if enabled in ('both', 'rq8'):
        candidate = single_edit(candidate, 'round_divide_even_u64(numerator, significand)',
                                'course_fast_rq8_magnitude(numerator, (uint32_t)significand)')

    # Bypass no source check in the reused runner. Its private input manifest
    # binds the modified software while retaining the original input bytes.
    overlay = work / 'source'
    overlay.mkdir()
    for name in ('integration', 'exercises', 'shared', 'config', 'student-inputs'):
        (overlay / name).symlink_to(SOURCE / name, target_is_directory=True)
    for name in ('software', 'software/include', 'scripts', 'build', 'build/student-mini'):
        (overlay / name).mkdir()
    (overlay / 'build/vexriscv-profiles').symlink_to(SOURCE / 'build/vexriscv-profiles', target_is_directory=True)
    for path in (SOURCE / 'scripts').glob('*.py'):
        if path != runner:
            (overlay / 'scripts' / path.name).symlink_to(path)
    private_runner = overlay / 'scripts' / runner.name
    shutil.copy2(runner, private_runner)
    for path in (SOURCE / 'software').glob('*.c'):
        if path != original:
            (overlay / 'software' / path.name).symlink_to(path)
    for path in (SOURCE / 'software/include').glob('*.h'):
        (overlay / 'software/include' / path.name).symlink_to(path)
    shutil.copy2(HEADER, overlay / 'software/include' / HEADER.name)
    modified = overlay / 'software/operator_scalar.c'
    modified.write_text(candidate)
    inputs = work / 'inputs'
    inputs.mkdir()
    for name in manifest['artifacts']:
        (inputs / name).symlink_to(baseline / name)
    manifest['bindings']['software/operator_scalar.c'] = sha(modified)
    publish(inputs / 'manifest.json', manifest)

    with (work / 'runner.log').open('x') as log:
        subprocess.run([sys.executable, '-B', str(private_runner), '--image-dir', str(image),
                        '--baseline-input-dir', str(inputs)], stdout=log, stderr=subprocess.STDOUT, check=True)
    [run] = (overlay / 'build/student-mini/recovered-combined-cpu-v2').iterdir()
    original_console = PROJECT / 'results/cpu-combined-baseline/console.log'
    candidate_console = run / 'console.log'
    control = parse_cpu(original_console.read_text(), 1000)
    optimized = parse_cpu(candidate_console.read_text(), 1000)
    before = nano_session(original_console)
    after = nano_session(candidate_console)
    equal = all(before[key] == after[key] for key in ('tokens', 'commands'))
    return dict(control=[dict(row, output=row) for row in control],
                optimized=[dict(row, output=row) for row in optimized],
                sources=dict(base=expected, candidate=sha(modified), header=sha(HEADER)),
                artifacts=dict(control_console=sha(original_console), candidate_console=sha(candidate_console),
                               candidate_work=str(run), candidate_bios=sha(run/'soc/software/bios/bios.bin')),
                native_equal=equal, enabled=enabled,
                nano={name:{k:v for k,v in item.items() if k != 'tokens'}
                      for name,item in (('control',before),('candidate',after))})


def gpu(work, smoke, report, previous=None):
    guard = read(HERE / 'teacher-gpu-stimulus-full-r1.guard.json')
    args = guard['command']
    original_work = Path(args[args.index('--build') + 1])
    built = read(original_work / 'build.json')
    if built['status'] != 'GPU_PLATFORM_RTL_BUILD_STAGE_PASS':
        raise ValueError('Original GPU RTL build did not pass')
    host_libraries = {'/lib/x86_64-linux-gnu/libicuuc.so.74', '/lib/x86_64-linux-gnu/libicudata.so.74'}
    drift = {}
    for name, old in built['bindings'].items():
        current = sha(Path(name))
        if old != current:
            if name not in host_libraries:
                raise ValueError(f'Original GPU target binding changed: {name}')
            drift[name] = dict(old=old, current=current)
    if any(sha(original_work / name) != old for name, old in built['artifacts'].items()):
        raise ValueError('Original GPU RTL artifact hash changed')
    baseline = {row['ordinal']: row for row in read(LOGS / 'teacher-gpu-stimulus-qualified-r2.json')['records']}
    original = original_work / 'student_mini.cu'
    candidate = original.read_text()
    left = candidate.index('__host__ __device__ COURSE_GPU_FIXED_ATTR static uint64_t gpu_round_even_u64(')
    right = candidate.index('__host__ __device__ COURSE_GPU_FIXED_ATTR static int32_t gpu_round_q11_to_q6(', left)
    candidate = candidate[:left] + candidate[right:]
    candidate = single_edit(candidate, '#include <stdlib.h>', '#include <stdlib.h>\n'
                            '#define COURSE_FAST_ROUND_ATTR __host__ __device__ static inline\n'
                            '#include "student_mini_fast_rounding.h"\n#undef COURSE_FAST_ROUND_ATTR')
    candidate = single_edit(candidate, 'gpu_round_even_u64(product, UINT64_C(1) << -shift)',
                            'course_fast_rne_shift(product, (unsigned)-shift)')
    candidate = single_edit(candidate, 'gpu_round_even_u64(numerator, significand)',
                            'course_fast_rq8_magnitude(numerator, (uint32_t)significand)')

    modified = work / original.name
    env = environment()
    if previous is None:
        modified.write_text(candidate)
        shutil.copy2(HEADER, work / HEADER.name)
        for filename in ('Makefile', 'device_compat.cc', 'common.h', 'run-command.sh'):
            shutil.copy2(original_work / filename, work / filename)
        with (work / 'compile.log').open('x') as log:
            subprocess.run(['make', '-j2', 'all', 'PERF=1', 'THREADS=2'], cwd=work, env=env,
                           stdout=log, stderr=subprocess.STDOUT, check=True)
    else:
        if (previous['status'] != 'RTL_MEASURED' or previous['work'] != str(work)
            or previous['sources'] != dict(base=sha(original), candidate=sha(modified), header=sha(HEADER))
            or modified.read_text() != candidate or sha(work / HEADER.name) != sha(HEADER)
            or sha(work / 'student_mini') != previous['artifacts']['candidate_executable']
            or any(sha(work / name) != sha(original_work / name)
                   for name in ('Makefile', 'device_compat.cc', 'common.h', 'run-command.sh'))):
            raise ValueError('Saved GPU smoke and current candidate do not match')

    smoke_cases = [0, 110, 309, 330, 438, 649, 660, 680, 700, 800, 970, 989]
    ordinals = smoke_cases if smoke else range(1000)
    if drift:
        fresh = work / 'fresh-control'
        if previous is None:
            fresh.mkdir()
            (fresh / 'student_mini').symlink_to(original_work / 'student_mini')
            shutil.copy2(work / 'run-command.sh', fresh / 'run-command.sh')
        elif (previous['host_library_changes'] != drift
              or (fresh / 'student_mini').resolve() != original_work / 'student_mini'
              or sha(fresh / 'run-command.sh') != sha(work / 'run-command.sh')):
            raise ValueError('Saved GPU control and current environment do not match')
        for i in smoke_cases:
            measured = run_one(fresh, built, i, 0, env)
            archived = read(original_work / 'runs' / f'{i:04d}-c0' / 'record.json')
            for key in ('complete', 'cycles', 'instructions', 'output', 'device_fault', 'device_launches', 'device_busy'):
                if measured[key] != archived[key]:
                    raise ValueError(f'Updated host libraries changed original GPU {key} at {i}')
        stage('GPU_ORIGINAL_RTL_CONTROL_RECHECKED', samples=len(smoke_cases), recorded_host_library_changes=drift)
    optimized, control = [], []
    def run(ordinal):
        return run_one(work, built, ordinal, 0, env)
    with ThreadPoolExecutor(max_workers=2) as pool:
        for i, measured in zip(ordinals, pool.map(run, ordinals), strict=True):
            ref = read(original_work / 'runs' / f'{i:04d}-c0' / 'record.json')
            # Use the same direct-run mode on both sides. Dedicated protocol
            # captures in the gate stimulus add a different adapter schedule.
            if not measured['complete'] or not ref['complete']:
                raise ValueError(f'Incomplete GPU direct RTLSIM measurement at {i}')
            case_number = int(baseline[i]['case_id'].rsplit('-', 1)[1])
            if case_number <= 30 and ref['cycles'] != baseline[i]['observed_cycles']:
                raise ValueError(f'Normal GPU baseline cycle mismatch at {i}')
            control.append(ref)
            optimized.append(measured)
            publish(report, dict(platform='gpu', status='RUNNING', work=str(work), checked=len(optimized),
                                 planned=len(ordinals), latest_ordinal=i))
            stage('GPU_CASE', ordinal=i, baseline_cycles=ref['cycles'], candidate_cycles=measured['cycles'])
    return dict(control=control, optimized=optimized, sources=dict(base=sha(original), candidate=sha(modified), header=sha(HEADER)),
                host_library_changes=drift, original_rtlsim_rechecked=len(smoke_cases) if drift else 0,
                artifacts=dict(rtlsim=sha(original_work / 'vortex-build/sw/runtime/libvortex-rtlsim.so'),
                               candidate_executable=sha(work / 'student_mini')))


def compare(data, platform):
    rows = []
    fields = ('actual_status', 'actual_bits', 'selected', 'primitive')
    if platform == 'gpu':
        fields += ('device_fault', 'device_busy', 'device_launches')
    for base, candidate in zip(data.pop('control'), data.pop('optimized'), strict=True):
        if base['ordinal'] != candidate['ordinal']:
            raise ValueError('Candidate and control ordinal mismatch')
        match = [field for field in fields if base['output'].get(field, base.get(field)) !=
                 candidate['output'].get(field, candidate.get(field))]
        rows.append(dict(ordinal=base['ordinal'], mismatches=match, baseline_cycles=base['cycles'],
                         candidate_cycles=candidate['cycles'], baseline_instructions=base['instructions'],
                         candidate_instructions=candidate['instructions']))
    old = sum(row['baseline_cycles'] for row in rows)
    new = sum(row['candidate_cycles'] for row in rows)
    return dict(**data, rows=rows, pass_count=sum(not r['mismatches'] for r in rows), checked=len(rows),
                baseline_cycles=old, candidate_cycles=new, reduction=1-new/old,
                regressions_over_5pct=[r['ordinal'] for r in rows if r['candidate_cycles']*100 > r['baseline_cycles']*105])


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('platform', choices=('cpu', 'gpu'))
    parser.add_argument('--run-id', required=True)
    parser.add_argument('--smoke', action='store_true')
    parser.add_argument('--cpu-enabled', choices=('both', 'q511', 'rq8'), default='both')
    parser.add_argument('--extend-smoke', metavar='ID')
    args = parser.parse_args()
    if not args.run_id.isascii() or not args.run_id.replace('-', '').isalnum():
        parser.error('invalid run ID')
    # LiteX embeds its absolute build path in object names. Keep CPU paths short.
    previous = None
    if args.extend_smoke:
        if (args.platform != 'gpu' or args.smoke or args.extend_smoke == args.run_id
                or not args.extend_smoke.isascii() or not args.extend_smoke.replace('-', '').isalnum()):
            parser.error('Use a distinct validated GPU smoke ID for extending to the full suite')
        previous = read(LOGS / f'p3-fast-rounding-gpu-{args.extend_smoke}.json')
    work = (Path('/home/soclab/build') / f'p3cpu-{args.run_id}' if args.platform == 'cpu'
            else BUILD / f'p3-fast-rounding-gpu-{args.extend_smoke or args.run_id}')
    if previous is None:
        work.mkdir()
    stage('WORK_CREATED', platform=args.platform, work=str(work))
    report = LOGS / f'p3-fast-rounding-{args.platform}-{args.run_id}.json'
    data = cpu(work, args.cpu_enabled) if args.platform == 'cpu' else gpu(work, args.smoke, report, previous)
    data = compare(data, args.platform)
    passed = data['pass_count'] == data['checked'] and data.get('native_equal', True)
    data.update(platform=args.platform, status='RTL_MEASURED' if passed else 'HOLD', work=str(work),
                checked_at=datetime.now(timezone.utc).isoformat(), baseline_archive_sha256=sha(LOCAL_RTL), clock_period_ns=10)
    publish(report, data)
    stage('RESULT', report=str(report), **{k:data[k] for k in ('status', 'checked', 'pass_count', 'reduction')})
    return 0 if passed else 1


if __name__ == '__main__':
    raise SystemExit(main())
