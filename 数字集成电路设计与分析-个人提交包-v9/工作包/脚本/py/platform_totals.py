#!/usr/bin/env python3
"""Sum the measured platform cycles per operator from a Vsim session log.

The SoC session prints one STUDENT_CPU line per record; the vector file is in
the same order, so ordinal N maps to vector N.  The log carries the 64-bit
cycle count as "<high>:<low>".
"""
import json
import re
import sys
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path(sys.argv[1] if len(sys.argv) > 1 else '/tmp/accel4.log')
LINE = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+)')
SCALAR = {'p1': 6_652_053, 'p2': 11_282_879, 'p3': 24_719_515}


def main():
    text = LOG.read_text(errors='replace')
    vectors = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    per_op, total, seen, missing = {}, 0, 0, 0
    for match in LINE.finditer(text):
        ordinal = int(match.group(1))
        cycles = (int(match.group(3)) << 32) | int(match.group(4))
        if ordinal >= len(vectors):
            missing += 1
            continue
        op = vectors[ordinal]['case']['operator']
        per_op[op] = per_op.get(op, 0) + cycles
        total += cycles
        seen += 1
    print(f'log={LOG} bytes={len(text)} seen={seen} missing={missing}')
    for op in sorted(per_op):
        print(f'  {op}: {per_op[op]:,}')
    print(f'  measured total: {total:,}')
    base = sum(SCALAR.values())
    print(f'  scalar baseline total: {base:,}')
    if total:
        print(f'  platform speedup vs scalar baseline: {base / total:.4f}x')
    if per_op.get('p3'):
        print(f'  p3 measured {per_op["p3"]:,} vs scalar p3 {SCALAR["p3"]:,}: '
              f'{SCALAR["p3"] / per_op["p3"]:.4f}x')


if __name__ == '__main__':
    main()
