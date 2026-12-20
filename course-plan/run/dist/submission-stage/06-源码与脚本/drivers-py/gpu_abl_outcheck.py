# -*- coding: utf-8 -*-
"""Check that every ablation variant's outputs equal the delivered (opt) outputs.

Adds output_identical / output_mismatch / status fields to run/logs/gpu_abl_<v>.json.
"""
import json
from pathlib import Path

ROOT = "/home/h18/course/student-mini-v1-cpu-gpu"
OPT = (f"{ROOT}/sources/build/student-mini/gpu-platform-rtl/"
       "045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650")
LOGS = Path('/mnt/c/1/course-plan/run/logs')


def out_of(work, o):
    p = Path(work) / 'runs' / f'{o:04d}-c0' / 'record.json'
    r = json.loads(p.read_text())
    o_ = r.get('output') or {}
    return (o_.get('actual_status'), o_.get('actual_bits'), o_.get('selected'))


def main():
    for f in sorted(LOGS.glob('gpu_abl_g*.json')):
        js = json.loads(f.read_text())
        work = js['work']
        recs = js.get('records', {})
        ok = 0
        bad = []
        for o, rec in recs.items():
            try:
                a = out_of(work, int(o))
                b = out_of(OPT, int(o))
            except FileNotFoundError:
                bad.append({'ordinal': int(o), 'why': 'missing'})
                continue
            if a == b:
                ok += 1
            else:
                bad.append({'ordinal': int(o), 'variant': str(a)[:120], 'opt': str(b)[:120]})
        js['output_identical'] = ok
        js['output_mismatch'] = bad
        js['outputs_checked'] = len(recs)
        f.write_text(json.dumps(js, indent=1) + '\n')
        print(f.name, 'outputs ok', ok, '/', len(recs), 'bad', len(bad))


if __name__ == '__main__':
    main()
