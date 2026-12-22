#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run/py
cp -n build_signoff.py build_signoff.py.bak_gds || true
cp -n build_report.py build_report.py.bak_gds || true
cd /mnt/c/1/course-plan
python3 run/py/patch_gds_docs.py
echo ===SIGNOFF
python3 run/py/build_signoff.py
echo ===SUMMARY
python3 - <<'PY'
import json
for chip in ('cpu','gpu'):
    d=json.load(open(f'/mnt/c/1/course-plan/run/physical-signoff/{chip}/signoff.json'))
    s=d['summary']
    print(chip, s['gates_pass'], s['gates_partial'], s['gates_fail'], s['gates_not_verifiable'], s['completeness'])
    print(chip, d['verdict_md'][:120])
PY
