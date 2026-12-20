#!/usr/bin/env python3
"""Locate the rne/saturate records and show what the log holds for them."""
import json
import re
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path('/mnt/c/1/course-plan/run/wp5-cpu/accel4.log')
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')


def main():
    vectors = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    vectors = [v for v in vectors if v['case']['operator'] == 'p3']
    got = {}
    for line in LOG.read_text(errors='replace').splitlines():
        m = PAT.search(line)
        if not m:
            continue
        got[int(m.group(1)) - 660] = [int(b, 16) for b in m.group(7).split(',') if b]
    empty = [i for i in range(330) if i in got and not got[i]]
    print(f'empty-bit p3 records: {len(empty)} -> {empty[:12]}')
    for scen in ('rne-positive-even', 'saturate-max', 'minimum'):
        idx = next((i for i, v in enumerate(vectors) if v['case']['scenario'] == scen), None)
        print(f'{scen}: idx={idx} lanes={len(got.get(idx, []))} '
              f'got={[f"{b:04x}" for b in got.get(idx, [])[:5]]} '
              f'want={[f"{b:04x}" for b in vectors[idx]["golden"]["output_bits"][:5]]}')
    # for the failing ones: delta over lanes present in the log
    for scen in ('rne-positive-even', 'rne-positive-odd', 'rne-negative-even',
                 'rne-negative-odd', 'saturate-max', 'saturate-min'):
        idxs = [i for i, v in enumerate(vectors) if v['case']['scenario'] == scen]
        rec = idxs[0]
        want = vectors[rec]['golden']['output_bits']
        bits = got.get(rec, [])
        diff = [(w, g) for w, g in zip(want, bits) if w != g]
        print(f'{scen}: idx={rec} lanes={len(bits)} bad={len(diff)} '
              f'first={[(f"{w:04x}", f"{g:04x}") for w, g in diff[:4]]}')


if __name__ == '__main__':
    main()
