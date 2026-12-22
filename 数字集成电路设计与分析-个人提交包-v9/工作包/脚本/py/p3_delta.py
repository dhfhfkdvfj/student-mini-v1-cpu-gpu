#!/usr/bin/env python3
"""Quantify the remaining P3 mismatch: 1-ulp tie-break or something bigger."""
import json
import re
from collections import Counter
from pathlib import Path

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path('/mnt/c/1/course-plan/run/wp5-cpu/accel4.log')
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')

SCEN = {s: [] for s in ('rne-positive-even', 'rne-positive-odd',
                        'rne-negative-even', 'rne-negative-odd',
                        'saturate-max', 'saturate-min')}


def main():
    vectors = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    vectors = [v for v in vectors if v['case']['operator'] == 'p3']
    got = {}
    for line in LOG.read_text(errors='replace').splitlines():
        m = PAT.search(line)
        if not m:
            continue
        idx = int(m.group(1)) - 660
        bits = m.group(7)
        got[idx] = [int(b, 16) for b in bits.split(',') if b]
    deltas = Counter()
    print(f'got entries={len(got)} idx range={min(got) if got else None}..{max(got) if got else None}')
    sample = [(i, len(got[i])) for i in range(min(330, len(vectors))) if i in got][:6]
    print('sample (idx, lanes):', sample)
    print('scenarios:', sorted({vectors[i]['case']['scenario'] for i in got
                                if 0 <= i < len(vectors)})[:40])
    for idx, bits in got.items():
        if not 0 <= idx < len(vectors):
            continue
        rec = vectors[idx]
        scen = rec['case']['scenario']
        if scen not in SCEN or not bits:
            continue
        want = rec['golden']['output_bits']
        diff = [(w, g) for w, g in zip(want, bits) if w != g]
        SCEN[scen].append((idx, len(want), len(diff), diff))
        for w, g in diff:
            deltas[g - w] += 1
    for scen, items in SCEN.items():
        if not items:
            continue
        lanes = sum(i[1] for i in items)
        bad = sum(i[2] for i in items)
        print(f'{scen:18s} records={len(items)} lanes={lanes} bad_lanes={bad}')
        idx, n, k, diff = items[0]
        print(f'  idx={idx} n={n} bad={k} first={[(f"{w:04x}", f"{g:04x}") for w, g in diff[:6]]}')
    print('signed delta histogram (got-want, in raw bf16 bit pattern):')
    for d, c in deltas.most_common(8):
        print(f'  {d:+6d}  x{c}')


if __name__ == '__main__':
    main()
