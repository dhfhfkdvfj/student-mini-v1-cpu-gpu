"""Reconstruct the SimX functional transcript the platform assembler consumes.

The released package only ships the RTLSIM platform entry
(``run_student_mini_gpu_platform_rtl.py``), which *reads* ``--functional-results``
but never produces them.  This script produces that file from the very same
``student_mini`` host binary and ``inputs.bin`` image with ``VORTEX_DRIVER=simx``.
"""
from __future__ import annotations

import argparse
import json
import os
import re
import shlex
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT))
from scripts.assemble_student_mini_gpu_results import PATTERN  # noqa: E402
from scripts.assemble_student_mini_cpu_results import STATUS  # noqa: E402

COMPLETE = re.compile(r'^STUDENT_GPU_COMPLETE start=(\d+) count=(\d+)$')


def base_command(work: Path) -> str:
    text = (work / 'run-command.sh').read_text()
    lines = [line for line in text.splitlines() if line.strip()]
    command = lines[-1].strip()
    if '@OPTS@' not in command or './student_mini' not in command:
        raise ValueError('unexpected run-command.sh')
    if 'VORTEX_DRIVER=rtlsim' not in command:
        raise ValueError('unexpected driver in run-command.sh')
    command = command.replace('VORTEX_DRIVER=rtlsim', 'VORTEX_DRIVER=simx')
    command = re.sub(r'VORTEX_PROFILING=\d+ ', '', command)
    command = command.replace('./student_mini', shlex.quote(str(work / 'student_mini')))
    return command


def run_one(command: str, inputs: Path, ordinal: int, attempts: int = 3) -> dict:
    last = None
    for _ in range(attempts):
        full = command.replace('@OPTS@', f'{shlex.quote(str(inputs))} {ordinal} 1')
        proc = subprocess.run(full, shell=True, capture_output=True, text=True, timeout=1800)
        rows = [line for line in proc.stdout.splitlines() if line.startswith('STUDENT_GPU ')]
        done = [line for line in proc.stdout.splitlines() if line.startswith('STUDENT_GPU_COMPLETE ')]
        if proc.returncode == 0 and len(rows) == 1 and done == [f'STUDENT_GPU_COMPLETE start={ordinal} count=1']:
            match = PATTERN.fullmatch(rows[0])
            if match:
                got, status, primitive, bits, selected = match.groups()
                if int(got) != ordinal or int(status) not in STATUS:
                    raise ValueError(f'ordinal {ordinal}: inconsistent record')
                return {
                    'ordinal': ordinal,
                    'actual_status': STATUS[int(status)],
                    'actual_bits': [int(v, 16) for v in bits.split(',') if v],
                    'primitive': int(primitive),
                    'selected': [int(v) for v in selected.split(',') if v],
                }
        last = (proc.returncode, rows[:2], done[:2], proc.stderr[-400:])
    raise RuntimeError(f'ordinal {ordinal} failed: {last}')


def main() -> int:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--work', type=Path, required=True)
    parser.add_argument('--inputs', type=Path, required=True)
    parser.add_argument('--count', type=int, default=1000)
    parser.add_argument('--start', type=int, default=0)
    parser.add_argument('--end', type=int, default=None)
    parser.add_argument('--workers', type=int, default=12)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()

    work = args.work.resolve()
    inputs = args.inputs.resolve()
    end = args.count if args.end is None else args.end
    command = base_command(work)
    binary = work / 'student_mini'
    if not binary.is_file():
        raise SystemExit(f'missing {binary}')
    records = []
    with ThreadPoolExecutor(max_workers=args.workers) as pool:
        futures = [pool.submit(run_one, command, inputs, ordinal) for ordinal in range(args.start, end)]
        for index, future in enumerate(futures, 1):
            records.append(future.result())
            if index % 50 == 0:
                print(f'{args.start + index - 1} done', flush=True)
    records.sort(key=lambda row: row['ordinal'])
    payload = {
        'platform': 'gpu',
        'backend': 'vortex-simx',
        'command': command,
        'records': [{'ordinal': row['ordinal'], 'observation': row} for row in records],
    }
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(payload, indent=1) + '\n')
    print(json.dumps({'output': str(args.output), 'records': len(records)}))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
