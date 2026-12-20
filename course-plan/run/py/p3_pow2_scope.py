#!/usr/bin/env python3
"""Scope of non-power-of-two operands in the 330 P3 cases."""
import json, struct, math, sys
sys.path.insert(0, '/mnt/c/1/course-plan/run/wp3-p3')
import p3_pack

def is_pow2(v):
    if not math.isfinite(v) or v <= 0:
        return False
    m, e = math.frexp(v)
    return m == 0.5

cases = [json.loads(l) for l in open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')]
p3 = [c for c in cases if c.get('case', {}).get('operator') == 'p3']
print('p3 cases', len(p3))
scales_nonpow2 = weights_nonpow2 = 0
all_scales_pow2 = 0
for c in p3:
    mem = bytearray(256 * 1024)
    mem, desc = p3_pack.pack(c, mem)
    sc = struct.unpack('<5f', mem[0x1000:0x1014])
    rows = struct.unpack('<I', desc[8:12])[0]
    hidden = struct.unpack('<I', desc[12:16])[0]
    if hidden == 0 or rows == 0:
        continue
    w = struct.unpack('<%df' % (8 * rows * hidden), mem[0x1200:0x1200 + 4 * 8 * rows * hidden])
    sn = sum(0 if is_pow2(x) else 1 for x in sc)
    wn = sum(0 if is_pow2(x) else 1 for x in w)
    if sn:
        scales_nonpow2 += 1
    else:
        all_scales_pow2 += 1
    if wn:
        weights_nonpow2 += 1
print('cases with >=1 non-pow2 scale:', scales_nonpow2)
print('cases with all scales pow2:', all_scales_pow2)
print('cases with >=1 non-pow2 route weight:', weights_nonpow2)
