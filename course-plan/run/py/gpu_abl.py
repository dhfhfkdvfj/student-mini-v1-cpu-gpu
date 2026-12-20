#!/usr/bin/env python3
"""GPU D.3 ablation driver.

Builds five single-group-revert variants of the optimized GPU kernel
(see run/GPU-D3消融预测.md), runs each on the seed=1 ordinal subset
(all 100 cases; counter class 0 only), and collects cycles/instructions.
"""
import argparse
import importlib.util
import json
import math
import shutil
import subprocess
import sys
import time
from pathlib import Path

SRC = Path('/home/h18/course/student-mini-v1-cpu-gpu/sources')
RUNNER = SRC / 'grading_tools' / 'run_gpu_platform_rtl.py'
BOUNDARY = SRC / 'build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f'
FUNCTIONAL = SRC / 'build/student-mini/gpu-opt'
VECTORS = SRC / 'build/student-mini/vectors/vectors.jsonl'
RUNROOT = Path('/mnt/c/1/course-plan/run')
ABL = RUNROOT / 'abl'
LOGS = RUNROOT / 'logs'
STATE = LOGS / 'gpu_abl_state.json'

VARIANT_DESC = {
    'g1': 'revert G1 branchless RNE (exp/silu index + rne_shift magnitude path restored)',
    'g2': 'revert G2 hoisted scale decomposition (fast helpers unused)',
    'g3': 'revert G3 word() 4-byte load (back to 4 byte loads)',
    'g4': 'revert G4 update() 8-way unroll (back to loop)',
    'g5': 'revert G5 dot() dual accumulator (back to single sum)',
}


def replace_once(text, old, new):
    count = text.count(old)
    if count != 1:
        raise ValueError(f'anchor count {count} != 1 for: {old[:80]!r}')
    return text.replace(old, new, 1)


def apply_revert(name, text):
    if name == 'g1':
        text = replace_once(
            text,
            '    // round-half-to-even of value/32, branchless (s = 5)\n'
            '    int32_t index = ((delta_q5_11 + 15 + ((delta_q5_11 >> 5) & 1)) >> 5) + 1024;\n',
            '    int32_t index = gpu_round_q11_to_q6(delta_q5_11) + 1024;\n')
        text = replace_once(
            text,
            '    int32_t index = (value_q5_11 + 15 + ((value_q5_11 >> 5) & 1)) >> 5;  // /32, ties to even\n',
            '    int32_t index = gpu_round_q11_to_q6(value_q5_11);\n')
        text = replace_once(
            text,
            '__device__ static int64_t rne_shift(int64_t n,unsigned s) {\n'
            '    return o_rne_pow2(n, s);\n'
            '}\n',
            '__device__ static int64_t rne_shift(int64_t n,unsigned s) {\n'
            '    uint64_t m=gpu_signed_magnitude_i64(n);\n'
            '    uint64_t q=m>>s, r=m&((UINT64_C(1)<<s)-1u), half=UINT64_C(1)<<(s-1u);\n'
            '    if (r>half || (r==half && (q&1u))) ++q;\n'
            '    return n<0 ? -(int64_t)q : (int64_t)q;\n'
            '}\n')
    elif name == 'g2':
        text = replace_once(
            text,
            '            state total={0};\n'
            '            uint64_t value_sig; int value_shift;\n'
            '            course_gpu_scale_decompose(real(p,21), &value_sig, &value_shift);\n',
            '            state total={0};\n')
        text = replace_once(
            text,
            '                    course_gpu_int32_scale_to_q5_11_fast(\n'
            '                        dot(x+row*12,keys+token*12,12), value_sig, value_shift, &score);\n',
            '                    course_int32_scale_to_q5_11(dot(x+row*12,keys+token*12,12),real(p,21),&score);\n')
        text = replace_once(
            text,
            '        uint64_t gate_sig, up_sig, requant_sig;\n'
            '        int gate_shift, up_shift, requant_shift;\n'
            '        course_gpu_scale_decompose(real(p,16)*real(p,17), &gate_sig, &gate_shift);\n'
            '        course_gpu_scale_decompose(real(p,16)*real(p,18), &up_sig, &up_shift);\n'
            '        course_gpu_q22_decompose(real(p,19), &requant_sig, &requant_shift);\n',
            '')
        text = replace_once(
            text,
            '                course_gpu_int32_scale_to_q5_11_fast(\n'
            '                    dot(x+row*16,gate+expert*256+j*16,16), gate_sig, gate_shift, &g);\n'
            '                course_gpu_int32_scale_to_q5_11_fast(\n'
            '                    dot(x+row*16,up+expert*256+j*16,16), up_sig, up_shift, &u);\n'
            '                course_gpu_q22_requantize_int8_fast(\n'
            '                    (int64_t)course_silu_q11(g)*u, requant_sig, requant_shift, &intermediate[j]);\n',
            '                course_int32_scale_to_q5_11(dot(x+row*16,gate+expert*256+j*16,16),real(p,16)*real(p,17),&g);\n'
            '                course_int32_scale_to_q5_11(dot(x+row*16,up+expert*256+j*16,16),real(p,16)*real(p,18),&u);\n'
            '                course_q22_requantize_int8((int64_t)course_silu_q11(g)*u,real(p,19),&intermediate[j]);\n')
    elif name == 'g3':
        text = replace_once(
            text,
            '    // Records are 1936 B (16 x 121) and every buffer is 256-B aligned, so the\n'
            '    // wire record is 4-B aligned; one load replaces four byte loads.\n'
            '    return *(const uint32_t *)(p + 4u * i);\n',
            '    p+=4*i;\n'
            '    return (uint32_t)p[0]|((uint32_t)p[1]<<8)|((uint32_t)p[2]<<16)|((uint32_t)p[3]<<24);\n')
    elif name == 'g4':
        old = ''.join(
            f'    s->value[{j}]=rne_shift(s->value[{j}]*a, 15)+(int32_t)v[{j}]*b;\n' for j in range(8))
        new = '    for(unsigned j=0;j<8;++j)s->value[j]=rne_shift(s->value[j]*a, 15)+(int32_t)v[j]*b;\n'
        text = replace_once(text, old, new)
    elif name == 'g5':
        text = replace_once(
            text,
            '    // Shapes are fixed at 8 / 12 / 16; two accumulator chains break the\n'
            '    // multiply-add dependency; integer sums are associative so this is exact.\n'
            '    int32_t s0=0,s1=0;\n'
            '    if(n==8||n==12||n==16) {\n'
            '        for(unsigned j=0;j<n;j+=2){s0+=(int32_t)a[j]*b[j];s1+=(int32_t)a[j+1]*b[j+1];}\n'
            '        return s0+s1;\n'
            '    }\n'
            '    int32_t sum=0;\n',
            '    int32_t sum=0;\n')
    else:
        raise ValueError(name)
    return text


def stage(name):
    d = ABL / name
    d.mkdir(parents=True, exist_ok=True)
    opt = (FUNCTIONAL / 'student_mini.cu').read_text()
    cu = apply_revert(name, opt)
    (d / 'student_mini.cu').write_text(cu)
    mk = (FUNCTIONAL / 'Makefile').read_text().replace(str(FUNCTIONAL), str(d))
    if str(d) + '/vortex-build' not in mk:
        raise ValueError('Makefile VORTEX_BUILD not staged')
    (d / 'Makefile').write_text(mk)
    for f in ('common.h', 'device_compat.cc', 'manifest.json'):
        shutil.copy2(FUNCTIONAL / f, d / f)
    return d


def load_state():
    if STATE.exists():
        return json.loads(STATE.read_text())
    return {}


def save_state(st):
    STATE.write_text(json.dumps(st, indent=2) + '\n')


def build(name):
    d = stage(name)
    log = LOGS / f'gpu_abl_build_{name}.log'
    started = time.monotonic()
    with log.open('w') as stream:
        proc = subprocess.run(
            [sys.executable, str(RUNNER), 'build', '--boundary', str(BOUNDARY), '--functional', str(d)],
            cwd=str(SRC), stdout=stream, stderr=subprocess.STDOUT, timeout=10800)
    text = log.read_text(errors='replace')
    info = None
    for line in text.splitlines():
        line = line.strip()
        if line.startswith('{') and '"work"' in line:
            try:
                info = json.loads(line)
            except Exception:
                pass
    st = load_state()
    st[name] = dict(work=info['work'] if info else None,
                    status=info['status'] if info else 'UNKNOWN',
                    reason=info.get('reason') if info else None,
                    rc=proc.returncode, seconds=time.monotonic() - started,
                    log=str(log))
    save_state(st)
    print(json.dumps(st[name]))
    if not info or info['status'] != 'GPU_PLATFORM_RTL_BUILD_STAGE_PASS':
        raise SystemExit(2)
    return st[name]['work']


def seed1_ordinals():
    ords = []
    for i, line in enumerate(VECTORS.read_text().splitlines()):
        row = json.loads(line)
        if int(row['seed']) == 1:
            ords.append(i)
    return ords


def load_runner():
    spec = importlib.util.spec_from_file_location('gpu_platform_rtl_runner', str(RUNNER))
    mod = importlib.util.module_from_spec(spec)
    sys.path.insert(0, str(SRC))
    spec.loader.exec_module(mod)
    return mod


def run_shard(name, shard, shards):
    st = load_state()
    work = Path(st[name]['work'])
    mod = load_runner()
    built = mod.checked_build(work)
    ords = seed1_ordinals()
    mine = [o for i, o in enumerate(ords) if i % shards == shard]
    env = mod.environment()
    for ordinal in mine:
        value = mod.run_one(work, built, ordinal, 0, env)
        print(json.dumps({k: value.get(k) for k in ('ordinal', 'counter_class', 'complete', 'device_fault', 'cycles', 'instructions', 'seconds')}), flush=True)
    return 0


def collect(name):
    st = load_state()
    work = Path(st[name]['work'])
    ords = seed1_ordinals()
    recs = {}
    missing = []
    for o in ords:
        p = work / 'runs' / f'{o:04d}-c0' / 'record.json'
        if not p.exists():
            missing.append(o)
            continue
        r = json.loads(p.read_text())
        if not r.get('complete'):
            missing.append(o)
            continue
        recs[o] = dict(cycles=r['cycles'], instructions=r['instructions'], device_fault=r.get('device_fault'))
    cmp = json.loads((LOGS / 'gpu_opt_compare.json').read_text())
    rows = cmp.get('rows', [])
    if not rows:
        # fall back: dump keys for debugging
        print('compare keys', list(cmp.keys())[:20])
        raise SystemExit(3)
    by_ord = {r['ordinal']: r for r in rows}
    vecs = [json.loads(l) for l in VECTORS.read_text().splitlines()]

    def geo(vals):
        return math.exp(sum(math.log(v) for v in vals) / len(vals)) if vals else None

    out_ops = {}
    for op in ('p1', 'p2', 'p3', 'all'):
        sel = [o for o in ords if (op == 'all' or vecs[o]['case']['operator'] == op)]
        rows_o = []
        for o in sel:
            if o not in recs or o not in by_ord:
                continue
            base = by_ord[o].get('base_cycles') or by_ord[o].get('os_cycles')
            opt = by_ord[o].get('opt_cycles')
            rows_o.append((o, recs[o]['cycles'], base, opt))
        if not rows_o:
            continue
        out_ops[op] = dict(
            n=len(rows_o),
            variant_cycles=sum(x[1] for x in rows_o),
            base_cycles=sum(x[2] for x in rows_o if x[2]),
            opt_cycles=sum(x[3] for x in rows_o if x[3]),
            geo_vs_opt=geo([x[1] / x[3] for x in rows_o if x[3]]),
            geo_vs_base=geo([x[1] / x[2] for x in rows_o if x[2]]),
            pct_vs_opt=(geo([x[1] / x[3] for x in rows_o if x[3]]) - 1) * 100 if any(x[3] for x in rows_o) else None,
            pct_vs_base=(geo([x[1] / x[2] for x in rows_o if x[2]]) - 1) * 100 if any(x[2] for x in rows_o) else None,
            identical_to_opt=all(recs[o]['cycles'] == by_ord[o].get('opt_cycles') for o, *_ in rows_o)
            if all(x[3] for x in rows_o) else None,
        )
    result = dict(variant=name, desc=VARIANT_DESC[name], work=str(work), ordinals=len(ords),
                  complete=len(recs), missing=missing, ops=out_ops,
                  records={str(o): v for o, v in sorted(recs.items())},
                  compare_keys=sorted(rows[0].keys()) if rows else [])
    path = LOGS / f'gpu_abl_{name}.json'
    path.write_text(json.dumps(result, indent=1) + '\n')
    print(json.dumps({k: result[k] for k in ('variant', 'ordinals', 'complete')}))
    for op, v in out_ops.items():
        print(op, json.dumps(v))


def drive(name, shards):
    st = load_state()
    if name not in st or not st[name].get('work'):
        build(name)
        st = load_state()
    work = st[name]['work']
    procs = []
    started = time.monotonic()
    for i in range(shards):
        log = LOGS / f'gpu_abl_run_{name}_s{i}.log'
        stream = log.open('w')
        p = subprocess.Popen([sys.executable, str(Path(__file__)), 'run', '--variant', name, '--shard', str(i), '--shards', str(shards)],
                             stdout=stream, stderr=subprocess.STDOUT, cwd=str(SRC))
        procs.append((p, stream, log))
    bad = 0
    for p, stream, log in procs:
        rc = p.wait()
        stream.close()
        if rc != 0:
            bad += 1
            print('shard failed', log, rc)
    print('run elapsed', round(time.monotonic() - started, 1), 's, bad shards', bad)
    collect(name)
    return 0 if bad == 0 else 1


def main():
    ap = argparse.ArgumentParser()
    sub = ap.add_subparsers(dest='cmd', required=True)
    p = sub.add_parser('stage')
    p.add_argument('--variant', required=True, choices=list(VARIANT_DESC))
    p = sub.add_parser('build')
    p.add_argument('--variant', required=True, choices=list(VARIANT_DESC))
    p = sub.add_parser('run')
    p.add_argument('--variant', required=True, choices=list(VARIANT_DESC))
    p.add_argument('--shard', type=int, default=0)
    p.add_argument('--shards', type=int, default=1)
    p = sub.add_parser('collect')
    p.add_argument('--variant', required=True, choices=list(VARIANT_DESC))
    p = sub.add_parser('drive')
    p.add_argument('--variant', required=True, choices=list(VARIANT_DESC))
    p.add_argument('--shards', type=int, default=8)
    args = ap.parse_args()
    if args.cmd == 'stage':
        print(stage(args.variant))
    elif args.cmd == 'build':
        build(args.variant)
    elif args.cmd == 'run':
        return run_shard(args.variant, args.shard, args.shards)
    elif args.cmd == 'collect':
        collect(args.variant)
    elif args.cmd == 'drive':
        return drive(args.variant, args.shards)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
