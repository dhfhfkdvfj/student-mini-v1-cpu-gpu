#!/usr/bin/env python3
import json
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')
for rel in ['baseline-results.json', 'candidate-results.json', 'dist/cpu_netlist_pre.json',
            'dist/cpu_netlist_post.json', 'dist/gpu_netlist_pre.json', 'dist/gpu_netlist_post.json',
            'logs/cpu1000_final.json', 'dist/checklist_metrics.json']:
    p = RUN / rel
    print('==', rel, p.stat().st_size)
    d = json.load(open(p))
    if isinstance(d, dict):
        print('  keys:', list(d.keys())[:40])
        for k in ('status', 'counts', 'backend', 'label', 'platform', 'note', 'notes'):
            if k in d:
                v = d[k]
                print('  ', k, '=', str(v)[:400])
        for k in ('records', 'cases', 'rows'):
            if k in d and isinstance(d[k], list):
                print('  ', k, 'len', len(d[k]))
                if d[k]:
                    print('     first:', json.dumps(d[k][0], ensure_ascii=False)[:1000])
        if 'arms' in d:
            print('  arms:', list(d['arms'].keys()))
            for ak, av in d['arms'].items():
                if isinstance(av, dict):
                    print('    arm', ak, {kk: (str(vv)[:200] if not isinstance(vv, (list, dict)) else f'<{type(vv).__name__} len={len(vv)}>') for kk, vv in av.items()})
    else:
        print('  len', len(d), 'first', str(d[0])[:400] if d else None)
    print()
