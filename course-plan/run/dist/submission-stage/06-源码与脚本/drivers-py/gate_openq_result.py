# -*- coding: utf-8 -*-
"""Collect the gate-level (Verilator, routed netlist) open-question result.

Reads /home/h18/sta-tmp/gate-env/gate-openq-run3.log (or argv[1]), copies it to
run/logs/nanogpu_openq_gate.log, and writes run/logs/nanogpu_openq_gate.json.
"""
import json, os, re, shutil, sys, hashlib

G = '/home/h18/sta-tmp/gate-env'
RUN = '/mnt/c/1/course-plan/run'
SRC = '/home/h18/course/student-mini-v1-cpu-gpu'
LOG = sys.argv[1] if len(sys.argv) > 1 else os.path.join(G, 'gate-openq-run3.log')
DST = os.path.join(RUN, 'logs', 'nanogpu_openq_gate.log')
shutil.copyfile(LOG, DST)
txt = open(LOG, 'rb').read().decode('utf-8', 'replace')
toks = [int(m) for m in re.findall(r'STUDENT_NATIVE_TOKEN step=\d+ token=(\d+)', txt)]
perf = re.search(r'PERF: instrs=(\d+), cycles=(\d+)', txt)
exp = [67, 69, 84, 97, 90, 56, 71, 51, 82, 8, 4]
try:
    st = os.path.join(G, 'gate-openq-nt-clean-run.start')
    if not os.path.exists(st):
        st = os.path.join(G, 'gate-openq-nt-run.start')
    secs = os.path.getmtime(LOG) - os.path.getmtime(st)
except Exception:
    secs = None

def sha(p):
    h = hashlib.sha256()
    with open(p, 'rb') as f:
        for b in iter(lambda: f.read(1 << 20), b''):
            h.update(b)
    return h.hexdigest()

row = dict(
    question='根号5=？',
    engine='Verilator-5.050 gate-level simulation (non-timing model) of routed netlist',
    tokens=toks,
    match_rtl=(toks == exp),
    rc=None,
    complete=('STUDENT_NATIVE_GPU_COMPLETE' in txt),
    instrs=int(perf.group(1)) if perf else None,
    cycles=int(perf.group(2)) if perf else None,
    seconds=round(secs, 2) if secs else None,
    work=os.path.join(SRC, 'sources/build/student-mini/native-gpu-rtl/gate-openq-nt'),
    netlist=os.path.join(SRC, 'physical/gpu/top/6_final.v.gz'),
    netlist_sha256=sha(os.path.join(SRC, 'physical/gpu/top/6_final.v.gz')),
    log='run/logs/nanogpu_openq_gate.log',
    log_sha256=sha(DST),
    log_bytes=os.path.getsize(DST),
)
json.dump(row, open(os.path.join(RUN, 'logs', 'nanogpu_openq_gate.json'), 'w'), ensure_ascii=False, indent=1)
print(json.dumps(row, ensure_ascii=False, indent=1))
print('TAIL:')
print(txt[-1500:])
