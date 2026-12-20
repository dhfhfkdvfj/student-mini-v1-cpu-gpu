#!/usr/bin/env python3
"""Functional (SimX) replay of the mapped platform GPU image.

The platform RTL entry consumes, but never produces, the SimX full-output
functional results used to prove RTL/SimX agreement.  This script replays the
same ``student_mini`` command that ``run-command.sh`` captures, with the driver
switched to SimX, one locked command-processor launch per case.
"""
import argparse
import json
import re
import shlex
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor, as_completed
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from scripts.assemble_student_mini_gpu_results import parse  # noqa: E402


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--work', type=Path, required=True)
    parser.add_argument('--vectors', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    parser.add_argument('--jobs', type=int, default=8)
    parser.add_argument('--retries', type=int, default=2)
    parser.add_argument('--timeout', type=int, default=900)
    args = parser.parse_args()

    work = args.work.resolve()
    built = json.loads((work / 'build.json').read_text(encoding='utf-8'))
    if built.get('status') != 'GPU_PLATFORM_RTL_BUILD_STAGE_PASS':
        raise SystemExit('platform build did not pass: ' + str(built.get('status')))
    image = Path(built['input_directory']) / 'inputs.bin'
    command = (work / 'run-command.sh').read_text(encoding='utf-8').strip()
    command = command.replace('VORTEX_DRIVER=rtlsim', 'VORTEX_DRIVER=simx')
    command = re.sub(r'\bVORTEX_PROFILING=\d+\s*', '', command)
    if '@OPTS@' not in command:
        raise SystemExit('run-command.sh lacks @OPTS@')
    count = len(args.vectors.read_text(encoding='utf-8').splitlines())

    def execute(ordinal):
        # Parallel SimX processes segfault when they share POCL's JIT cache;
        # each case therefore gets a private cache directory.
        line = f'POCL_CACHE_DIR=/tmp/pocl-cache-{ordinal} ' + command.replace('@OPTS@', f'{shlex.quote(str(image))} {ordinal} 1')
        started = time.monotonic()
        last = ''
        for _ in range(args.retries + 1):
            proc = subprocess.run(['bash', '-c', line], cwd=str(work), capture_output=True, text=True, timeout=args.timeout)
            text = proc.stdout + proc.stderr
            if proc.returncode == 0 and 'STUDENT_GPU_COMPLETE' in proc.stdout:
                break
            last = text[-4000:]
        else:
            raise RuntimeError(f'ordinal {ordinal} failed: {last}')
        canonical = re.sub(r'^STUDENT_GPU ordinal=%d ' % ordinal, 'STUDENT_GPU ordinal=0 ', text, flags=re.M)
        canonical = canonical.replace(f'STUDENT_GPU_COMPLETE start={ordinal} count=1', 'STUDENT_GPU_COMPLETE start=0 count=1')
        row = parse(canonical, 1)[0]
        row['ordinal'] = ordinal
        row['simx_seconds'] = round(time.monotonic() - started, 3)
        return row

    records = [None] * count
    started = time.monotonic()
    with ThreadPoolExecutor(max_workers=args.jobs) as pool:
        futures = {pool.submit(execute, ordinal): ordinal for ordinal in range(count)}
        done = 0
        for future in as_completed(futures):
            row = future.result()
            records[row['ordinal']] = row
            done += 1
            if done % 50 == 0 or done == count:
                print(json.dumps(dict(progress=done, total=count, elapsed_seconds=round(time.monotonic() - started, 1))), flush=True)
    if any(record is None for record in records):
        raise SystemExit('missing SimX records')
    report = dict(platform='gpu', backend='vortex-simx', functional_replay=True, work=str(work),
                  image_sha256=None, records=[dict(ordinal=record['ordinal'], observation=record) for record in records],
                  elapsed_seconds=round(time.monotonic() - started, 1))
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(report, indent=2, allow_nan=False) + '\n', encoding='utf-8')
    print(json.dumps(dict(output=str(args.output), records=len(records))), flush=True)


if __name__ == '__main__':
    main()
