#!/usr/bin/env python3
# -*- coding: utf-8 -*-
"""A4.1: make full-mode scripts honor CP_ROOT / CP_RUN (workpackage self-contained)."""
import re
from pathlib import Path

RUN = Path('/mnt/c/1/course-plan/run')


def patch(rel, pairs, add_import_os=False):
    p = RUN / rel
    s = p.read_text(encoding='utf-8')
    orig = s
    if add_import_os and not re.search(r'^import os\b', s, re.M):
        # insert after first import line
        s = re.sub(r'(^import .*\n)', r'import os\n\1', s, count=1, flags=re.M)
    for old, new in pairs:
        if old not in s:
            print('WARN not found in', rel, ':', old[:80])
            continue
        s = s.replace(old, new)
    if s != orig:
        b = p.with_suffix(p.suffix + '.bak_a41')
        if not b.exists():
            b.write_text(orig, encoding='utf-8')
        p.write_text(s, encoding='utf-8')
        print('PATCHED', rel)
    else:
        print('UNCHANGED', rel)


patch('py/checklist_metrics.py', [(
    "R = '/mnt/c/1/course-plan/run'",
    "R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')")])

patch('py/checklist_metrics_v9.py', [
    ("R = '/mnt/c/1/course-plan/run'",
     "R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')\nCP_ROOT = os.environ.get('CP_ROOT', '/mnt/c/1/course-plan')"),
    ("    p: hashlib.sha256(open('/mnt/c/1/course-plan/' + p, 'rb').read()).hexdigest()",
     "    p: hashlib.sha256(open((R + p[3:] if p.startswith('run/') else CP_ROOT + '/' + p), 'rb').read()).hexdigest()"),
])

patch('py/doc_openq.py', [(
    "R = '/mnt/c/1/course-plan/run'",
    "R = os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')")])

patch('py/doc_v9.py', [(
    'R = "/mnt/c/1/course-plan"',
    'R = os.environ.get("CP_ROOT", "/mnt/c/1/course-plan")')], add_import_os=True)

patch('py/build_signoff.py', [
    ('ROOT = "/mnt/c/1/course-plan"',
     'ROOT = os.environ.get("CP_ROOT", "/mnt/c/1/course-plan")'),
    ('PHYS = "/home/h18/course/student-mini-v1-cpu-gpu/physical"',
     'PHYS = os.environ.get("CP_PHYS", "/home/h18/course/student-mini-v1-cpu-gpu/physical")'),
    ('SIG = os.path.join(ROOT, "run/logs/signoff")',
     'RUN = os.environ.get("CP_RUN", os.path.join(ROOT, "run"))\nSIG = os.path.join(RUN, "logs/signoff")'),
    ('AUDIT = os.path.join(ROOT, "run/logs")',
     'AUDIT = os.path.join(RUN, "logs")'),
    ('OUT = os.path.join(ROOT, "run/physical-signoff")',
     'OUT = os.path.join(RUN, "physical-signoff")'),
    ('power_recheck = jload(os.path.join(ROOT, "run/dist/power_vectorless_recheck.json"), {}) or {}',
     'power_recheck = jload(os.path.join(RUN, "dist/power_vectorless_recheck.json"), {}) or {}'),
])

patch('py/build_report.py', [
    ("ROOT = '/mnt/c/1/course-plan'\nRUN = os.path.join(ROOT, 'run')",
     "ROOT = os.environ.get('CP_ROOT', '/mnt/c/1/course-plan')\nRUN = os.environ.get('CP_RUN', os.path.join(ROOT, 'run'))"),
    ("open('/mnt/c/1/course-plan/run/wp3-p3/vectors.jsonl', encoding='utf-8')",
     "open(os.path.join(RUN, 'wp3-p3/vectors.jsonl'), encoding='utf-8')"),
    ("    L = _P('/mnt/c/1/course-plan/run/logs')",
     "    L = _P(RUN + '/logs')"),
    ("        L = _P('/mnt/c/1/course-plan/run/logs')",
     "        L = _P(RUN + '/logs')"),
    ("    logs = _P('/mnt/c/1/course-plan/run/logs')",
     "    logs = _P(RUN + '/logs')"),
])

patch('py/cpu_netlist_records.py', [(
    "sys.path.insert(0, '/mnt/c/1/course-plan/run/py')",
    "sys.path.insert(0, os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run') + '/py')")], add_import_os=True)

patch('py/gpu_gate_run.py', [(
    "RTL_JSON = Path('/mnt/c/1/course-plan/run/gpu-fault-opt-results.json')",
    "RTL_JSON = Path(os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')) / 'gpu-fault-opt-results.json'")])

patch('py/gpu_gate_run_base.py', [(
    "RTL_JSON = Path('/mnt/c/1/course-plan/run/gpu-fault-base-results.json')",
    "RTL_JSON = Path(os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')) / 'gpu-fault-base-results.json'")])

patch('py/gpu_gate_records.py', [(
    '/mnt/c/1/course-plan/run',
    "os.environ.get('CP_RUN', '/mnt/c/1/course-plan/run')")], add_import_os=True)

patch('sh/sta_power_recheck.sh', [
    ('S=/mnt/c/1/course-plan/run/logs/signoff',
     'R="${CP_RUN:-/mnt/c/1/course-plan/run}"\nS="$R/logs/signoff"'),
    ('cd /mnt/c/1/course-plan/run',
     'cd "$R"'),
])

patch('sh/cpu_opt_src_arm.sh', [(
    'R=/mnt/c/1/course-plan',
    'R="${CP_ROOT:-/mnt/c/1/course-plan}"')])

patch('sh/cpu_netsim_build.sh', [(
    'V=/mnt/c/1/course-plan/run/wp5-cpu',
    'V="${CP_RUN:-/mnt/c/1/course-plan/run}/wp5-cpu"')])

patch('sh/cpu_optnet_build.sh', [(
    'V=/mnt/c/1/course-plan/run/wp5-cpu',
    'V="${CP_RUN:-/mnt/c/1/course-plan/run}/wp5-cpu"')])

patch('sh/gpu_run_full.sh', [
    ('LOG=/mnt/c/1/course-plan/run/logs/gpu_run_full.log',
     'RP="${CP_RUN:-/mnt/c/1/course-plan/run}"\nLOG="$RP/logs/gpu_run_full.log"'),
    ('"/mnt/c/1/course-plan/run/logs/gpu_run_shard$i.log"',
     '"$RP/logs/gpu_run_shard$i.log"'),
    ('--functional-results /mnt/c/1/course-plan/run/gpu-results.json',
     '--functional-results "$RP/gpu-results.json"'),
])

# render_pdf_chip.sh: full rewrite with CP_RUN
p = RUN / 'sh/render_pdf_chip.sh'
s = p.read_text(encoding='utf-8')
new = r'''#!/bin/bash
# Re-render report.pdf / evidence-index.pdf with Edge headless (Windows exe via WSL).
# Honors CP_RUN so it works in both /mnt/c/1/course-plan/run and the workpackage compat layer.
set -u
EDGE="/mnt/c/Program Files (x86)/Microsoft/Edge/Application/msedge.exe"
R="${CP_RUN:-/mnt/c/1/course-plan/run}"
DIST="$R/dist"
HTML="$R/report/report.html"
wpath() { wslpath -w "$1" 2>/dev/null || echo "$1"; }
render() {
  local src="$1" dst="$2"
  [ -f "$src" ] || { echo "SKIP missing $src"; return 0; }
  "$EDGE" --headless=new --disable-gpu --no-pdf-header-footer \
    --print-to-pdf="$(wpath "$dst")" "$(python3 -c 'import pathlib,sys; print(pathlib.Path(sys.argv[1]).as_uri())' "$src")" 2>&1 \
    | grep -E "written to file" | tail -1
}
render "$HTML" "$DIST/report.pdf"
render "$DIST/evidence-index.html" "$DIST/evidence-index.pdf"
render "$DIST/negative-results.html" "$DIST/negative-results.pdf"
for f in report.pdf evidence-index.pdf negative-results.pdf; do
  [ -f "$DIST/$f" ] && { printf '%s %s bytes  ' "$f" "$(stat -c %s "$DIST/$f")"; head -c 5 "$DIST/$f"; echo; }
done
'''
b = p.with_suffix(p.suffix + '.bak_a41')
if not b.exists():
    b.write_text(s, encoding='utf-8')
p.write_text(new, encoding='utf-8')
print('PATCHED sh/render_pdf_chip.sh')
print('A41_ENV_PATCH_OK')
