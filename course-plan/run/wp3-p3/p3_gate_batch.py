#!/usr/bin/env python3
"""Replay every P3 record of the 1000-case course set through the
p3_dma_operator_actcache Verilator testbench and record per-case cycles."""
import json, struct, subprocess, sys, os
from pathlib import Path
sys.path.insert(0, str(Path(__file__).parent))
import p3_pack
import numpy as np

BASE = Path('/mnt/c/1/course-plan/run/wp3-p3')
TB = BASE / 'obj_gate' / 'tb_gate'
OUT = BASE / 'work' / 'accel'
OUT.mkdir(parents=True, exist_ok=True)
STATUS = {'OK': 0, 'BAD_DESCRIPTOR': 1, 'BAD_ARGUMENT': 2, 'BAD_SHAPE': 3,
          'NUMERIC_ERROR': 4, 'BUS_ERROR': 5}

rows = [json.loads(l) for l in open(BASE / 'vectors.jsonl')]
p3 = [r for r in rows if r['case']['operator'] == 'p3']
print('p3 records', len(p3))


def pack_case(rec, mem):
    inp = rec['inputs']
    x = np.asarray(inp['activations'], dtype=np.int64)
    if x.shape[1] == 0:
        return dict(desc=[0] * 16, rows=0, hidden=0, interm=0, experts=2)
    return p3_pack.pack(rec, mem)


results = []
for i, rec in enumerate(p3):
    exp_name = rec['golden']['expected_status']
    exp = STATUS[exp_name]
    d = OUT / f'c{i:03d}'
    mem = bytearray(p3_pack.MEM_BYTES)
    meta = pack_case(rec, mem)
    d.mkdir(parents=True, exist_ok=True)
    (d / 'mem.bin').write_bytes(bytes(mem))
    (d / 'desc.bin').write_bytes(struct.pack('<16I', *meta['desc']))
    env = dict(os.environ)
    if exp == 5:
        env['P3_INJECT_ERROR'] = '1'
    p = subprocess.run([str(TB), str(d)], capture_output=True, text=True, cwd=str(BASE), env=env)
    line = [l for l in p.stdout.splitlines() if l.startswith('status=')]
    if not line:
        results.append(dict(index=i, case=rec['case']['id'], seed=rec['seed'],
                            error='no status line', stderr=p.stderr[-300:]))
        continue
    f = dict(kv.split('=') for kv in line[0].split())
    status = int(f['status']); cycles = int(f['cycles']); total = int(f['total'])
    err_r = int(f['err_reads']); err_w = int(f['err_writes'])
    memout = (d / 'mem_out.bin').read_bytes()
    n = meta['rows'] * meta['interm']
    actual = list(struct.unpack_from('<%dH' % n, memout, 0x8000)) if n else []
    golden = [int(b) for b in rec['golden']['output_bits']]
    bits_ok = (actual == golden) if exp == 0 else True
    match = (status == exp) and bits_ok
    results.append(dict(index=i, case=rec['case']['id'], seed=rec['seed'], operator='p3',
                        status=status, expected_status=exp_name, expected_status_code=exp,
                        cycles=cycles, total=total, rows=meta['rows'],
                        err_reads=err_r, err_writes=err_w,
                        gates_ok=bits_ok, actual=actual, golden=golden, match=match))

ok = sum(1 for r in results if r.get('match'))
cyc = sum(r['cycles'] for r in results if 'cycles' in r)
print(f'matched {ok}/{len(results)}  cycles_sum={cyc}')
out = dict(platform='accelerator', operator='p3', backend='verilator-gate-sky130-func-models', tb='tb_gate',
           status_map=STATUS, records=results, matched=ok, count=len(results), cycles_sum=cyc)
(BASE / 'accel-p3-gate.json').write_text(json.dumps(out, indent=1))
print('wrote', BASE / 'accel-p3-gate.json')
