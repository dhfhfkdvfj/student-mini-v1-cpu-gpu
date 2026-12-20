#!/usr/bin/env python3
"""Scope of non-power-of-two operands in the P3 cases (direct from vectors)."""
import json, math

def is_pow2(v):
    try:
        v = float(v)
    except Exception:
        return False
    if not math.isfinite(v) or v <= 0:
        return False
    m, e = math.frexp(v)
    return m == 0.5

p3 = []
for line in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl'):
    c = json.loads(line)
    if c.get('case', {}).get('operator') == 'p3':
        p3.append(c)
print('p3 cases', len(p3))
scales_nonpow2 = all_scales_pow2 = weights_nonpow2 = 0
for c in p3:
    s = c['inputs']['scales']
    sc = [s['input'], s['gate'], s['up'], s['intermediate'], s['down']]
    rw = c['inputs']['route_weights']
    if any(not is_pow2(v) for v in sc):
        scales_nonpow2 += 1
    else:
        all_scales_pow2 += 1
    if any(not is_pow2(v) for v in rw):
        weights_nonpow2 += 1
print('cases with >=1 non-pow2 scale:', scales_nonpow2)
print('cases with all scales pow2:', all_scales_pow2)
print('cases with >=1 non-pow2 route weight:', weights_nonpow2)
