#!/usr/bin/env python3
"""Run the local ORFS bank flow for a set of ROM banks in parallel and
collect the post-route netlist + abstract LEF/LIB + metrics."""
import argparse, concurrent.futures as cf, json, shutil, subprocess, time
from pathlib import Path

FLOW = Path('/home/h18/orfs/flow')
OUT = Path('/home/h18/rom-bank-opt')
NETS = OUT / 'banks_net'
ABST = OUT / 'abstracts'
LOGS = OUT / 'flowlogs'
METR = OUT / 'metrics'
for d in (NETS, ABST, LOGS, METR):
    d.mkdir(parents=True, exist_ok=True)

def run_bank(i, variant='opt2'):
    name = f'student_mini_cpu_rom_bank_{i:02d}'
    cfg = FLOW / 'designs/sky130hd' / f'rom_bank_{i:02d}' / 'config.mk'
    res = FLOW / 'results/sky130hd' / name / variant
    logp = LOGS / f'{name}.log'
    t0 = time.time()
    cmd = ['make', '-C', str(FLOW), f'DESIGN_CONFIG={cfg}', f'FLOW_VARIANT={variant}',
           'NUM_CORES=1', 'OPENROAD_EXE=/opt/ord/bin/openroad',
           'YOSYS_EXE=/usr/bin/yosys', 'GDS_FINAL_FILE=', 'finish', 'do-generate_abstract']
    with logp.open('w') as log:
        rc = subprocess.call(cmd, cwd=FLOW, stdout=log, stderr=subprocess.STDOUT, timeout=7200)
    elapsed = time.time() - t0
    out = dict(bank=i, rc=rc, elapsed=round(elapsed, 1))
    if rc == 0:
        net = res / '6_final.v'
        lef = res / f'{name}.lef'
        lib = res / f'{name}_typ.lib'
        out['files'] = {p.name: p.is_file() and p.stat().st_size for p in (net, lef, lib)}
        if net.is_file() and lef.is_file() and lib.is_file():
            shutil.copyfile(net, NETS / f'{name}.v')
            shutil.copyfile(lef, ABST / f'{name}.lef')
            shutil.copyfile(lib, ABST / f'{name}.lib')
            for j in ('5_2_route.json', '6_report.json'):
                p = FLOW / 'logs/sky130hd' / name / variant / j
                if p.is_file():
                    shutil.copyfile(p, METR / f'{name}_{j}')
    (OUT / f'bank_{i:02d}.done.json').write_text(json.dumps(out))
    return out

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--banks', nargs='*', type=int, default=list(range(1, 25)))
    ap.add_argument('--workers', type=int, default=7)
    ap.add_argument('--variant', default='opt2')
    ap.add_argument('--force', action='store_true')
    a = ap.parse_args()
    todo = [i for i in a.banks if a.force or not (OUT / f'bank_{i:02d}.done.json').is_file()]
    if a.force:
        for i in a.banks:
            p = OUT / f'bank_{i:02d}.done.json'
            if p.is_file():
                p.unlink()
    print('todo', todo, flush=True)
    with cf.ThreadPoolExecutor(max_workers=a.workers) as ex:
        futs = {ex.submit(run_bank, i, a.variant): i for i in todo}
        for fut in cf.as_completed(futs):
            try:
                r = fut.result()
                print(json.dumps(r), flush=True)
            except Exception as e:
                print('ERR', futs[fut], repr(e), flush=True)

if __name__ == '__main__':
    main()
