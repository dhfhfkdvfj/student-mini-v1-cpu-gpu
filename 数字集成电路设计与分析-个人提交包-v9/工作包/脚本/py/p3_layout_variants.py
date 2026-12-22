#!/usr/bin/env python3
"""Search for the payload-layout transform that explains the P3 mismatch.

Scalar model mirrors sources/software/student_mini_scalar.c lines 103-118 and
must reproduce vectors.jsonl golden bits.  The accelerator variants apply a
layout transform to the same record data and are compared against the lanes the
SoC actually produced (accel4.log).
"""
import json
import re
import sys
from pathlib import Path

import numpy as np

ROOT = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
sys.path[:0] = [str(ROOT), str(ROOT / 'shared/python')]
from soc_ai_labs.rtl_oracle import (bf16_rne_bits, int32_scale_to_q5_11,
                                    q22_requantize_int8, silu_q11)

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path('/mnt/c/1/course-plan/run/wp5-cpu/accel4.log')
OFFSET = 660
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')


def real(value):
    if isinstance(value, str):
        return {'NaN': float('nan'), '+Inf': float('inf'), '-Inf': float('-inf')}[value]
    return float(value)


def scalar_bits(row, x, gate, up, down, scales, route, expert):
    s_in = real(scales['input'])
    s_gate = real(scales['gate'])
    s_up = real(scales['up'])
    s_mid = real(scales['intermediate'])
    s_down = real(scales['down'])
    inter = np.zeros(16, dtype=np.int64)
    for j in range(16):
        g = int32_scale_to_q5_11(int(np.dot(x[row], gate[expert, j])), s_in * s_gate)
        u = int32_scale_to_q5_11(int(np.dot(x[row], up[expert, j])), s_in * s_up)
        inter[j] = q22_requantize_int8(int(silu_q11(g) * u), s_mid)
    scale = (s_mid * s_down) * route[row]
    out = []
    for j in range(16):
        if route[row] == 0.0:
            out.append(0)
        else:
            acc = int(np.dot(inter, down[expert, j].astype(np.int64)))
            out.append(bf16_rne_bits(float(acc) * scale))
    return out


def accel_bits(row, x, gate, up, down, scales, route, expert, tf):
    """Same arithmetic but the matrices arrive through the transform `tf`."""
    s_in, s_gate, s_up = real(scales['input']), real(scales['gate']), real(scales['up'])
    s_mid, s_down = real(scales['intermediate']), real(scales['down'])
    g_mat = tf(gate[expert])
    u_mat = tf(up[expert])
    d_mat = tf(down[expert])
    x_vec = tf(x[row]) if tf is tf_act else x[row]
    inter = np.zeros(16, dtype=np.int64)
    for j in range(16):
        g = int32_scale_to_q5_11(int(np.dot(x_vec, g_mat[j])), s_in * s_gate)
        u = int32_scale_to_q5_11(int(np.dot(x_vec, u_mat[j])), s_in * s_up)
        inter[j] = q22_requantize_int8(int(silu_q11(g) * u), s_mid)
    scale = (s_mid * s_down) * route[row]
    out = []
    for j in range(16):
        if route[row] == 0.0:
            out.append(0)
        else:
            acc = int(np.dot(inter, d_mat[j].astype(np.int64)))
            out.append(bf16_rne_bits(float(acc) * scale))
    return out


def tf_act(vec):
    return vec


def main():
    vectors = [json.loads(l) for l in VECTORS.read_text().splitlines() if l.strip()]
    vectors = [v for v in vectors if v['case']['operator'] == 'p3']
    got = {}
    for line in LOG.read_text(errors='replace').splitlines():
        m = PAT.search(line)
        if not m:
            continue
        idx = int(m.group(1)) - OFFSET
        bits = m.group(6)
        got[idx] = (int(m.group(2)), [int(b, 16) for b in bits.split(',')] if bits else [])

    transforms = {
        'identity': lambda m: m,
        'transpose': lambda m: m.T,
        'flip_h': lambda m: m[:, ::-1],
        'flip_v': lambda m: m[::-1, :],
        'reverse_flat': lambda m: m.reshape(-1)[::-1].reshape(m.shape),
    }
    scalar_ok = 0
    results = {name: 0 for name in transforms}
    checked = 0
    for idx, item in enumerate(vectors):
        case, inputs = item['case'], item['inputs']
        if case['shape']['rows'] == 0 or item['golden']['expected_status'] != 'OK':
            continue
        rows = case['shape']['rows']
        x = np.asarray(inputs['activations'], dtype=np.int64).reshape(rows, 16)
        gate = np.asarray(inputs['gate'], dtype=np.int64)
        up = np.asarray(inputs['up'], dtype=np.int64)
        down = np.asarray(inputs['down'], dtype=np.int64)
        route = [float(r) for r in inputs['route_weights']]
        experts = [int(e) for e in inputs['expert_ids']]
        want = item['golden']['output_bits']
        mine = []
        for row in range(rows):
            mine += scalar_bits(row, x, gate, up, down, inputs['scales'], route, experts[row])
        if mine == want:
            scalar_ok += 1
        observed = got.get(idx, (None, []))[1]
        if not observed:
            continue
        checked += 1
        for name, tf in transforms.items():
            for row in range(rows):
                try:
                    cand = accel_bits(row, x, gate, up, down, inputs['scales'],
                                      route, experts[row], tf)
                except Exception:
                    cand = None
                if cand is not None and observed[row * 16:(row + 1) * 16] == cand:
                    results[name] += 1
                    break
    print(f'scalar_model_vs_golden: {scalar_ok}/{len(vectors)}')
    print(f'observed_records: {checked}')
    for name in transforms:
        print(f'  accel variant {name:13s} matches {results[name]:3d} of {checked}')


if __name__ == '__main__':
    main()
