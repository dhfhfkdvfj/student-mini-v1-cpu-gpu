#!/usr/bin/env python3
"""Debug: inspect one observed P3 record against golden and the model."""
import json
import re
import sys
from pathlib import Path

ROOT = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
sys.path[:0] = [str(ROOT), str(ROOT / 'shared/python')]
import numpy as np
from soc_ai_labs.rtl_oracle import (bf16_rne_bits, int32_scale_to_q5_11,
                                   q22_requantize_int8, silu_q11)

VECTORS = Path('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl')
LOG = Path('/mnt/c/1/course-plan/run/wp5-cpu/accel4.log')
PAT = re.compile(r'STUDENT_CPU ordinal=(\d+) status=(\d+) cycles=(\d+):(\d+) '
                 r'instructions=(\d+):(\d+).*? bits=([0-9a-f,]*)')


def real(value):
    if isinstance(value, str):
        return {'NaN': float('nan'), '+Inf': float('inf'), '-Inf': float('-inf')}[value]
    return float(value)


def scalar_bits(x, gate, up, down, scales, route, expert):
    s_in, s_gate, s_up = real(scales['input']), real(scales['gate']), real(scales['up'])
    s_mid, s_down = real(scales['intermediate']), real(scales['down'])
    inter = np.zeros(16, dtype=np.int64)
    for j in range(16):
        g = int32_scale_to_q5_11(int(np.dot(x, gate[expert, j])), s_in * s_gate)
        u = int32_scale_to_q5_11(int(np.dot(x, up[expert, j])), s_in * s_up)
        inter[j] = q22_requantize_int8(int(silu_q11(g) * u), s_mid)
    scale = (s_mid * s_down) * route
    out = []
    for j in range(16):
        if route == 0.0:
            out.append(0)
        else:
            out.append(bf16_rne_bits(float(int(np.dot(inter, down[expert, j].astype(np.int64)))) * scale))
    return out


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
        got[idx] = (int(m.group(2)), [int(b, 16) for b in bits.split(',')] if bits else [])
    print(f'log lines matched: {len(got)}  p3 vectors: {len(vectors)}')
    exact = sample = 0
    total = 0
    for idx in range(330):
        ordinal = 660 + idx
        if idx not in got:
            continue
        item = vectors[idx]
        total += 1
        shape = item['case']['shape']
        rows = shape['rows']
        want = item['golden']['output_bits']
        status, observed = got[idx]
        if rows == 0 or item['golden']['expected_status'] != 'OK':
            continue
        inputs = item['inputs']
        x = np.asarray(inputs['activations'], dtype=np.int64).reshape(rows, 16)
        gate = np.asarray(inputs['gate'], dtype=np.int64)
        up = np.asarray(inputs['up'], dtype=np.int64)
        down = np.asarray(inputs['down'], dtype=np.int64)
        route = [float(r) for r in inputs['route_weights']]
        experts = [int(e) for e in inputs['expert_ids']]
        mine = []
        for row in range(rows):
            mine += scalar_bits(x[row], gate, up, down, inputs['scales'], route[row], experts[row])
        if mine == observed:
            exact += 1
        elif sample < 3:
            sample += 1
            print(f'idx={idx} ordinal={660+idx} scenario={item["case"]["scenario"]} '
                  f'shape={shape} rows={rows} experts={experts} route={route}')
            print(f'  want   {[f"{b:04x}" for b in want[:8]]}')
            print(f'  mine   {[f"{b:04x}" for b in mine[:8]]}')
            print(f'  got    {[f"{b:04x}" for b in observed[:8]]}')
    ok_total = sum(1 for idx in range(330) if idx in got
                   and vectors[idx]['golden']['expected_status'] == 'OK'
                   and vectors[idx]['case']['shape']['rows'])
    print(f'model==observed on {exact} of {ok_total} ok-records (samples shown: {sample})')


if __name__ == '__main__':
    main()
