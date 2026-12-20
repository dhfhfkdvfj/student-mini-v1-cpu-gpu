#!/usr/bin/env python3
"""Compare a reproduced GPU platform result set with the frozen release records."""
import argparse
import json
import math
import statistics
from collections import defaultdict
from pathlib import Path


def load_frozen(path):
    rows = {}
    for line in Path(path).read_text(encoding='utf-8').splitlines():
        row = json.loads(line)
        rows[row['observation']['ordinal']] = row
    return rows


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--frozen', type=Path, required=True)
    parser.add_argument('--results', type=Path, required=True)
    parser.add_argument('--output', type=Path, required=True)
    args = parser.parse_args()
    frozen = load_frozen(args.frozen)
    report = json.loads(args.results.read_text(encoding='utf-8'))
    mine = {row['observation']['ordinal']: row for row in report['records']}

    def rel(a, b):
        return a / b if b else None

    mismatches = defaultdict(int)
    per_op = defaultdict(lambda: defaultdict(float))
    per_op_count = defaultdict(int)
    ratios = defaultdict(list)
    for ordinal in sorted(frozen):
        a = frozen[ordinal]['observation']
        b = mine[ordinal]['observation']
        for field in ('status', 'actual_status', 'actual_bits', 'selected', 'primitive'):
            left = a.get(field)
            if field == 'actual_bits':
                left = [int(v) for v in left] if isinstance(left, list) else left
            if field not in a:
                continue
            if left != b.get(field):
                mismatches[field] += 1
        case = frozen[ordinal]['case']
        op = case['operator']
        per_op_count[op] += 1
        for field in ('cycles', 'instructions', 'dma_bytes', 'cache_bytes', 'dcache_requests', 'memory_requests'):
            if a.get(field) is None or b.get(field) is None:
                continue
            ratios[field].append(rel(b[field], a[field]))
            per_op[op][field] += b[field]
            per_op[op][field + '_frozen'] += a[field]

    def geo(values):
        values = [v for v in values if v and v > 0]
        return math.exp(statistics.fmean(math.log(v) for v in values)) if values else None

    ops = {}
    for op in sorted(per_op):
        ops[op] = {field: dict(mine=per_op[op][field + '_frozen'] and per_op[op][field], frozen=per_op[op][field + '_frozen'],
                               ratio=rel(per_op[op][field], per_op[op][field + '_frozen']))
                   for field in ('cycles', 'instructions', 'dma_bytes', 'cache_bytes')}
        ops[op]['cases'] = per_op_count[op]
    summary = dict(records=len(frozen), field_mismatches=dict(mismatches),
                   geomean_ratio_mine_over_frozen={k: geo(v) for k, v in ratios.items()},
                   per_operator=ops, counts=report.get('counts'), numeric_matches=report.get('numeric_matches'))
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(summary, indent=2) + '\n', encoding='utf-8')
    print(json.dumps({k: summary[k] for k in ('records', 'field_mismatches', 'geomean_ratio_mine_over_frozen')}, indent=2))
    print(json.dumps({op: {f: ops[op][f]['ratio'] for f in ('cycles', 'instructions')} for op in ops}, indent=2))


if __name__ == '__main__':
    main()
