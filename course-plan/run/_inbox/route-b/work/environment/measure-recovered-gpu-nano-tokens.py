"""Measure on-device Nano token intervals on the existing mapped Vortex RTL."""

import argparse
import hashlib
import json
from pathlib import Path
import re
import shutil
import subprocess
import sys


HERE = Path(__file__).resolve().parent
ROOT = Path('/home/soclab/course/src')
RESULTS = HERE.parent / 'cpu-gpu/results'
OUTPUT = RESULTS / 'nano-gpu-mapped-timing'
POCL = Path('/home/soclab/tools/vortex/pocl')
LLVM = Path('/home/soclab/tools/vortex/llvm-vortex/bin')
sys.path.insert(0, str(ROOT))
from scripts.run_recovered_gpu_platform_rtl import checked_build, environment
from scripts.prepare_student_mini_native_gpu import replace_once


def sha(path):
    with path.open('rb') as stream:
        return hashlib.file_digest(stream, 'sha256').hexdigest()


def project(source):
    source = replace_once(source, '    mini_native_workspace workspace;',
                          '    mini_native_workspace workspace;\n'
                          '    uint64_t observed_token_cycles[12];\n'
                          '    uint64_t observed_session_cycles;')
    anchor = '__device__ int mini_native_generate(const mini_native_model *m,'
    source = replace_once(source, anchor, 'extern "C" __device__ uint64_t course_gpu_read_cycle();\n' + anchor)
    anchor = '    if(!m || !prompt || !result || !prompt_count || prompt_count+12>32) return -1;'
    source = replace_once(source, anchor, '    const uint64_t timing_start=course_gpu_read_cycle();\n' + anchor)
    anchor = '        result->tokens[result->count++]=best;'
    source = replace_once(source, anchor, anchor + '\n'
                          '        result->observed_token_cycles[step]=course_gpu_read_cycle()-timing_start;')
    anchor = '        if(best==4) break;\n    }\n    return 0;'
    source = replace_once(source, anchor, '        if(best==4) break;\n    }\n'
                          '    result->observed_session_cycles=course_gpu_read_cycle()-timing_start;\n    return 0;')
    anchor = '    fflush(stdout);'
    return replace_once(source, anchor,
                        '    for(unsigned step=0;step<result->count;++step)\n'
                        '        printf("COURSE_GPU_TOKEN_CYCLES step=%u cycles=%llu\\n",step,\n'
                        '               (unsigned long long)result->observed_token_cycles[step]);\n'
                        '    printf("COURSE_GPU_SESSION_CYCLES cycles=%llu\\n",\n'
                        '           (unsigned long long)result->observed_session_cycles);\n' + anchor)


def lines(text, prefix):
    return [line for line in text.splitlines() if line.startswith(prefix)]


def perf(text):
    line, = lines(text, 'PERF: instrs=')
    parsed = re.fullmatch(r'PERF: instrs=(\d+), cycles=(\d+), IPC=[0-9.]+', line)
    if not parsed:
        raise ValueError('malformed RTL performance counter summary')
    return dict(instructions=int(parsed[1]), cycles=int(parsed[2]))


def prepare_timing_pocl(work):
    # The loader resolves its data directory relative to the actual libpocl file.
    # The original driver, headers and bitcode stay intact in the shared tool tree.
    private = work / 'timing-pocl'
    library = POCL / 'lib/libpocl.so.2.14.0'
    original_kernel = POCL / 'share/pocl/kernel-riscv32.bc'
    for relative in ('lib', 'share/pocl', 'vendors'):
        (private / relative).mkdir(parents=True)
    driver = private / 'lib' / library.name
    shutil.copyfile(library, driver)
    if sha(driver) != sha(library):
        raise ValueError('isolated PoCL library copy differs')
    for entry in original_kernel.parent.iterdir():
        if entry != original_kernel:
            (private / 'share/pocl' / entry.name).symlink_to(entry, target_is_directory=entry.is_dir())
    icd = private / 'vendors/pocl.icd'
    icd.write_text(f'{driver}\n')
    helper = work / 'read-cycle.c'
    helper.write_text('''#include <stdint.h>
uint64_t course_gpu_read_cycle(void) {
    uint32_t upper, lower, confirm;
    do {
        __asm__ volatile("csrr %0, mcycleh" : "=r"(upper) :: "memory");
        __asm__ volatile("csrr %0, mcycle" : "=r"(lower) :: "memory");
        __asm__ volatile("csrr %0, mcycleh" : "=r"(confirm) :: "memory");
    } while (upper != confirm);
    return ((uint64_t)upper << 32) | lower;
}
''')
    probe = work / 'read-cycle.bc'
    merged = private / 'share/pocl' / original_kernel.name
    with (work / 'compile-cycle.log').open('xb') as log:
        subprocess.run([str(LLVM / 'clang'), '--target=riscv32-unknown-unknown', '-march=rv32imaf',
                        '-mabi=ilp32f', '-ffreestanding', '-emit-llvm', '-O2', '-c', str(helper),
                        '-o', str(probe)], cwd=work, stdout=log, stderr=subprocess.STDOUT, check=True)
        subprocess.run([str(LLVM / 'llvm-link'), str(original_kernel), str(probe), '-o', str(merged)],
                       cwd=work, stdout=log, stderr=subprocess.STDOUT, check=True)
    return icd.parent, (library, driver, original_kernel, icd, helper, probe, merged,
                        LLVM / 'clang', LLVM / 'llvm-link')


def measure(row, comparison):
    reference = RESULTS / row['gpu_session']
    console, invocation_path, completion_path = (reference.parent / leaf for leaf in (
        'execute.log', 'invocation.json', 'completion.json'))
    invocation = json.loads(invocation_path.read_text())
    completion = json.loads(completion_path.read_text())
    binary, image = map(Path, invocation['command'])
    original = binary.parent
    manifest_path = original / 'manifest.json'
    manifest = json.loads(manifest_path.read_text())
    source = original / 'native_nano.cu'
    if (sha(reference) != row['gpu_sha256'] or not completion['target_run_complete']
            or not saved_artifacts_match(completion_path, completion)
            or completion['bindings'].get(str(binary)) != sha(binary)
            or completion['bindings'].get(str(image)) != sha(image)
            or completion['bindings'].get(str(manifest_path)) != sha(manifest_path)
            or any(sha(original / name) != manifest['artifacts'][name]
                   for name in ('native_nano.cu', 'device_compat.cc', 'Makefile', 'common.h'))
            or image.parent.name != reference.parent.name.split('-', 1)[1]
            or invocation['environment']['VORTEX_DRIVER'] != 'rtlsim'):
        raise ValueError('original mapped Nano inputs or execution changed')
    work = ROOT / 'build/student-mini/recovered-gpu-nano-timing-r2' / reference.parent.name
    work.mkdir(parents=True)
    (work / 'vortex-build').symlink_to((original / 'vortex-build').resolve(), target_is_directory=True)
    timing_source, helper, makefile = (work / name for name in ('native_nano.cu', 'device_compat.cc', 'Makefile'))
    timing_source.write_text(project(source.read_text()))
    shutil.copyfile(original / 'device_compat.cc', helper)
    makefile.write_text(replace_once((original / 'Makefile').read_text(),
                                    f'VORTEX_BUILD := {original}/vortex-build',
                                    f'VORTEX_BUILD := {work}/vortex-build'))
    shutil.copyfile(original / 'common.h', work / 'common.h')
    vendors, pocl_inputs = prepare_timing_pocl(work)
    print(json.dumps(dict(stage='COMPILING', work=str(work))), flush=True)
    with (work / 'compile.log').open('xb') as stream:
        subprocess.run(['/bin/bash', '-c', 'source "$1"; make -j2 all THREADS=2',
                        'nano-compile', str(HERE / 'gpu-env.sh')], cwd=work,
                       stdout=stream, stderr=subprocess.STDOUT, timeout=900, check=True)
    settings = {key: value.replace(str(original), str(work)) if key in ('POCL_VORTEX_CFLAGS', 'POCL_VORTEX_LDFLAGS')
                else value for key, value in invocation['environment'].items()}
    settings['OCL_ICD_VENDORS'] = str(vendors)
    trial_binary = work / 'native_nano'
    paths = (Path(__file__), comparison, reference, console, invocation_path, completion_path,
             source, image, manifest_path, timing_source, helper, makefile, trial_binary,
             work / 'device_compat.o', work / 'kernel_compat/libvortex2.a', HERE / 'gpu-env.sh', *pocl_inputs)
    bindings = {str(path): sha(path) for path in paths}
    runtime, = [Path(directory) for directory in settings['LD_LIBRARY_PATH'].split(':')
                if '/recovered-gpu-platform-rtl/' in directory and directory.endswith('/sw/runtime')]
    mapped = runtime.parents[2]
    build = checked_build(mapped)
    for name, digest in build['artifacts'].items():
        path = mapped / name
        if completion['bindings'].get(str(path)) != digest:
            raise ValueError(f'timing runtime differs from original Nano mapping: {name}')
        bindings[str(path)] = digest
    bindings[str(mapped / 'build.json')] = sha(mapped / 'build.json')
    run = [str(trial_binary), str(image)]
    print(json.dumps(dict(stage='RTL_RUNNING', work=str(work))), flush=True)
    attempts = []
    for index in range(3):
        log = work / f'attempt-{index}.log'
        with log.open('xb') as stream:
            child = subprocess.run(run, cwd=work, env=dict(environment(), **settings),
                                   stdout=stream, stderr=subprocess.STDOUT, timeout=5400)
        actual = log.read_text(errors='replace')
        device = lines(actual, 'STUDENT_GPU_DEVICE_STATUS ')
        attempts.append(dict(log=log.name, sha256=sha(log), exit_code=child.returncode))
        if child.returncode >= 0 or device or lines(actual, 'STUDENT_NATIVE_'):
            break
    expected = console.read_text()
    if child.returncode:
        raise RuntimeError(f'GPU timing probe failed with exit code {child.returncode}: {log}')
    tokens = lines(actual, 'STUDENT_NATIVE_TOKEN ')
    token_cycles = re.findall(r'^COURSE_GPU_TOKEN_CYCLES step=(\d+) cycles=(\d+)$', actual, re.M)
    total_text, = re.findall(r'^COURSE_GPU_SESSION_CYCLES cycles=(\d+)$', actual, re.M)
    cycles = [int(value) for index, value in token_cycles]
    observed_perf, baseline_perf = map(perf, (actual, expected))
    total = int(total_text)
    if (child.returncode or device != lines(expected, 'STUDENT_GPU_DEVICE_STATUS ')
            or lines(actual, 'STUDENT_NATIVE_') != lines(expected, 'STUDENT_NATIVE_')
            or not 2 <= len(tokens) <= 12 or len(tokens) != len(cycles)
            or [int(index) for index, value in token_cycles] != list(range(len(tokens)))
            or not all(left < right for left, right in zip([0, *cycles], cycles))
            or not cycles[-1] <= total <= observed_perf['cycles']
            or any(sha(Path(path)) != digest for path, digest in bindings.items())):
        raise ValueError('instrumented mapped GPU produced different output or invalid hardware intervals')
    result = dict(status='MAPPED_GPU_OBSERVED_TOKEN_TIMING', question=row['question'],
                  token_sha256=row['token_sha256'], backend='vortex-rtlsim-mapped-core-fault-adapters',
                  source='Vortex mcycle/mcycleh in the device generator; intervals include observer overhead',
                  clock_period_ns_for_conversion=10, physical_qualified=False,
                  first_token_cycles=cycles[0], token_elapsed_cycles=cycles,
                  mean_decode_token_cycles=(cycles[-1] - cycles[0]) / (len(cycles) - 1),
                  device_generation_cycles=total, uninstrumented_runtime=baseline_perf,
                  instrumented_runtime=observed_perf, bindings=bindings, attempts=attempts,
                  invocation=dict(command=run, environment=settings))
    local = OUTPUT / reference.parent.name
    local.mkdir(parents=True)
    shutil.copyfile(log, local / 'execute.log')
    with (local / 'timing.json').open('x') as stream:
        json.dump(result, stream, indent=2, ensure_ascii=False)
        stream.write('\n')
    print(json.dumps(dict(status=result['status'], export=str(local), cycles=cycles, total=total)), flush=True)


def saved_artifacts_match(completion_path, completion):
    folder = completion_path.parent
    for name in ('execute.log', 'invocation.json'):
        if sha(folder / name) != completion['artifacts'][name]:
            return False
    return True


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--start', type=int, default=0)
    parser.add_argument('--count', type=int, default=12)
    args = parser.parse_args()
    comparison = RESULTS / 'nano-mapped-comparison.json'
    rows = json.loads(comparison.read_text())['matched_sessions']
    if len(rows) != 12 or not 0 <= args.start < args.start + args.count <= len(rows):
        raise ValueError('invalid subset of the 12 frozen Nano prompts')
    for row in rows[args.start:args.start + args.count]:
        measure(row, comparison)


if __name__ == '__main__':
    main()
