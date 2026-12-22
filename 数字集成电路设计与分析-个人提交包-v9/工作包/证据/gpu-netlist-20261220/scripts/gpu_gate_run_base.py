#!/usr/bin/env python3
"""Run the gate-level GPU platform model (gate-rtl-w1nt, no-timing Verilator) on the
1000 frozen GPU cases and compare bit-exactly with the frozen RTL-opt results.

The host binary is the optimized kernel build with the bus-fault witness patch
(gpu-platform-rtl/00372bfe.../student_mini). The gate model is the routed
physical netlist work (gate-rtl-w1nt) built from the same boundary.

Outputs per-ordinal JSON under OUT/runs and a combined OUT/gate-results.json.
"""
import argparse, concurrent.futures as cf, json, os, re, shlex, subprocess, sys, time
from pathlib import Path

SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
sys.path.insert(0, str(SRC))
from scripts.assemble_student_mini_gpu_results import parse
from scripts.assemble_student_mini_gpu_counters import PERF

W = SRC / 'build/student-mini/gate-rtl-w1nt'
HOST = SRC / 'build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e/student_mini'
INP = SRC / 'build/student-mini/input-images/6d29f203b897980ecf46f3c99525d3bb582298ca32fe597e0dd95bc24e5df94a/inputs.bin'
RTL_JSON = Path(os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')) / 'gpu-fault-base-results.json'
OUT = Path('/home/h18/sta-tmp/gate-gpu-base-1000')
STATUS_LINE = re.compile(r'^STUDENT_GPU_DEVICE_STATUS fault=([01]) busy=([01])$')
STATUS = {0:'OK',1:'BAD_DESCRIPTOR',2:'BAD_LENGTH',3:'BAD_PAGE',4:'NUMERIC_ERROR',5:'BUS_ERROR',6:'UNSUPPORTED_BUS_INJECTION'}

def make_command(ordinal):
    text = (W / 'run-command.sh').read_text().strip()
    text = text.replace('/gate-rtl-w1/', '/gate-rtl-w1nt/')
    text = text.replace('./student_mini @OPTS@', f'{HOST} {INP} {ordinal} 1')
    return 'VORTEX_PROFILING=0 ' + text

def parse_transcript(text, ordinal):
    lines = text.splitlines()
    actual = [l for l in lines if l.startswith('STUDENT_GPU ')]
    statuses = [STATUS_LINE.fullmatch(l).groups() for l in lines if STATUS_LINE.fullmatch(l)]
    perfs = [PERF.fullmatch(l).groups() for l in lines if PERF.fullmatch(l)]
    complete_line = f'STUDENT_GPU_COMPLETE start={ordinal} count=1'
    return actual, statuses, perfs, lines.count(complete_line)

def run_one(ordinal, timeout):
    d = OUT / 'runs' / f'{ordinal:04d}'
    rec = OUT / 'results' / f'{ordinal:04d}.json'
    if rec.is_file():
        try:
            r = json.loads(rec.read_text())
            if r.get('complete'):
                return r
        except Exception:
            pass
    d.mkdir(parents=True, exist_ok=True)
    cmd = make_command(ordinal)
    (d / 'cmd.sh').write_text(cmd + '\n')
    t0 = time.monotonic()
    try:
        p = subprocess.run(['bash', '-c', cmd], cwd=d, stdout=subprocess.PIPE,
                           stderr=subprocess.STDOUT, timeout=timeout)
        rc = p.returncode
        out = p.stdout.decode('utf-8', 'replace')
    except subprocess.TimeoutExpired as e:
        rc = -999
        out = (e.stdout or b'').decode('utf-8', 'replace') + '\nTIMEOUT'
    elapsed = time.monotonic() - t0
    (d / 'transcript.log').write_text(out)
    actual, statuses, perfs, completes = parse_transcript(out, ordinal)
    r = dict(ordinal=ordinal, rc=rc, elapsed_s=round(elapsed, 2),
             n_actual=len(actual), n_status=len(statuses), n_perf=len(perfs), complete_lines=completes)
    complete = (rc == 0 and len(actual) == 1 and bool(statuses) and len(perfs) == 1 and completes == 1)
    r['complete'] = bool(complete)
    if complete:
        canonical = actual[0].replace(f'ordinal={ordinal} ', 'ordinal=0 ', 1) + '\nSTUDENT_GPU_COMPLETE start=0 count=1\n'
        try:
            parsed = parse(canonical, 1)[0]
            r.update(output=parsed, device_fault=max(int(f) for f, _ in statuses),
                     device_launches=len(statuses), device_busy=max(int(b) for _, b in statuses),
                     instructions=int(perfs[0][0]), cycles=int(perfs[0][1]))
        except Exception as e:
            r['complete'] = False
            r['parse_error'] = repr(e)
    rec.parent.mkdir(parents=True, exist_ok=True)
    rec.write_text(json.dumps(r))
    return r

def finalize():
    rs = [json.loads(p.read_text()) for p in sorted((OUT / 'results').glob('*.json'))]
    rs = [r for r in rs if r.get('complete')]
    ref = json.load(open(RTL_JSON))['records']
    obs = {int(r['observation']['ordinal']): r['observation'] for r in ref}
    rows = []
    for r in sorted(rs, key=lambda x: x['ordinal']):
        o = dict(r['output'])
        fault = r['device_fault']
        if o['actual_status'] == 'UNSUPPORTED_BUS_INJECTION' and fault == 1:
            o['actual_status'] = 'BUS_ERROR'
        elif fault == 1:
            o['actual_status'] = 'UNEXPECTED_DEVICE_FAULT'
        ro = obs.get(r['ordinal'], {})
        def eq(a, b):
            if isinstance(a, list) and isinstance(b, list):
                return list(a) == list(b)
            return a == b
        match = (o['actual_status'] == ro.get('actual_status') and eq(o['actual_bits'], ro.get('actual_bits'))
                 and eq(o['selected'], ro.get('selected')) and eq(o['primitive'], ro.get('primitive'))
                 and r['instructions'] == ro.get('instructions'))
        rows.append(dict(ordinal=r['ordinal'], status=o['actual_status'], bits=o['actual_bits'],
                         selected=o['selected'], primitive=o['primitive'], instructions=r['instructions'],
                         cycles=r['cycles'], device_fault=fault, device_launches=r['device_launches'],
                         elapsed_s=r['elapsed_s'], rtl_status=ro.get('actual_status'),
                         rtl_cycles=ro.get('cycles'), rtl_instructions=ro.get('instructions'),
                         rtl_seconds=ro.get('rtl_seconds'), match_rtl=match,
                         cycle_ratio_vs_rtl=(r['cycles'] / ro['cycles'] if ro.get('cycles') else None)))
    summary = dict(schema_version=1, status='MEASURED', platform='gpu', backend='gate-rtl-w1nt-verilator-routed-netlist-base',
                   case='baseline kernel (gpu-platform-rtl/206dede4) on gate-level platform model',
                   network=None,
                   gate_model=str(W), host_binary=str(HOST),
                   counts=dict(PASS=sum(1 for x in rows if x['match_rtl']),
                               FAIL=sum(1 for x in rows if not x['match_rtl']),
                               total=len(rows)),
                   sum_cycles=sum(x['cycles'] for x in rows),
                   sum_rtl_cycles=sum(x['rtl_cycles'] or 0 for x in rows),
                   gatesim_partial=(len(rows) < 1000),
                   records=rows)
    (OUT / 'gate-results.json').write_text(json.dumps(summary))
    print(json.dumps({k: v for k, v in summary.items() if k != 'records'}))
    print('FAIL rows:', [x['ordinal'] for x in rows if not x['match_rtl']][:20])

def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--workers', type=int, default=8)
    ap.add_argument('--ordinals', type=int, nargs='*')
    ap.add_argument('--limit', type=int)
    ap.add_argument('--timeout', type=int, default=1800)
    ap.add_argument('--finalize', action='store_true')
    a = ap.parse_args()
    OUT.mkdir(parents=True, exist_ok=True)
    if a.finalize:
        finalize(); return
    ords = a.ordinals if a.ordinals is not None else list(range(1000))
    if a.limit:
        ords = ords[:a.limit]
    todo = [o for o in ords if not (OUT / 'results' / f'{o:04d}.json').is_file()]
    print(f'ordinals={len(ords)} todo={len(todo)} workers={a.workers}', flush=True)
    done = 0
    with cf.ThreadPoolExecutor(max_workers=a.workers) as ex:
        futs = {ex.submit(run_one, o, a.timeout): o for o in todo}
        for f in cf.as_completed(futs):
            o = futs[f]
            done += 1
            try:
                r = f.result()
                print(f'[{done}/{len(todo)}] ord={o} complete={r.get("complete")} cycles={r.get("cycles")} elapsed={r.get("elapsed_s")}s', flush=True)
            except Exception as e:
                print(f'[{done}/{len(todo)}] ord={o} ERROR {e!r}', flush=True)

if __name__ == '__main__':
    main()
