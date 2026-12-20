#!/usr/bin/env python3
import json, collections, sys
sys.path.insert(0, '/mnt/c/1/course-plan/run/wp3-p3')
import numpy as np
rows = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
shapes = collections.Counter()
for r in rows:
    if r['case']['operator'] != 'p3':
        continue
    inp = r['inputs']
    x = np.asarray(inp['activations'])
    gate = np.asarray(inp['gate'])
    shapes[(x.shape[0], x.shape[1] if x.ndim == 2 else None, x.shape[1] if x.ndim==2 else None, gate.shape[1] if gate.ndim>=2 else None, gate.shape[2] if gate.ndim>=3 else None,
            tuple(sorted(set(map(int, inp['expert_ids']))) ) if inp['expert_ids'] else ())] += 0
print(len(rows), 'rows')
c = collections.Counter()
for r in rows:
    if r['case']['operator'] != 'p3': continue
    inp = r['inputs']
    x = np.asarray(inp['activations']); gate = np.asarray(inp['gate'])
    c[(x.shape, gate.shape)] += 1
for k, v in c.most_common(10):
    print(k, v)
