#!/usr/bin/env python3
"""Classify the P3 output mismatch pattern: stale read vs first-record copy."""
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
        idx = int(m.group(1)) - 660
        bits = m.group(7)
        got[idx] = [int(b, 16) for b in bits.split(',') if b]
    ok = [i for i in range(330) if vectors[i]['golden']['expected_status'] == 'OK'
          and vectors[i]['case']['shape']['rows'] > 0 and i in got]
    first = got.get(0)
    exact = same_prev = same_first = other = 0
    for pos, i in enumerate(ok):
        want = vectors[i]['golden']['output_bits']
        if got[i] == want:
            exact += 1
        elif pos and got[i] == got[ok[pos - 1]]:
            same_prev += 1
        elif got[i] == first:
            same_first += 1
        else:
            other += 1
    print(f'ok-records={len(ok)} exact={exact} same_as_previous={same_prev} '
          f'same_as_first={same_first} other={other}')
    # how many distinct payloads does the log contain?
    distinct = len({tuple(got[i]) for i in ok})
    print(f'distinct outputs among ok-records: {distinct}')
    for i in ok[:6]:
        print(f'idx={i} got={[f"{b:04x}" for b in got[i][:4]]} '
              f'want={[f"{b:04x}" for b in vectors[i]["golden"]["output_bits"][:4]]}')


if __name__ == '__main__':
    main()
