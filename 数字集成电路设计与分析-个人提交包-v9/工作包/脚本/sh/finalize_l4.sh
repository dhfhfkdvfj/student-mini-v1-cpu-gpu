#!/bin/bash
# Wait for antenna round 2 (ant_r2.log == done), then regenerate every deliverable.
set -u
cd /mnt/c/1/course-plan
LOG=run/logs/ant_r2.log
for i in $(seq 1 400); do
  if grep -q '^== done' "$LOG" 2>/dev/null; then break; fi
  sleep 30
done
echo "== wait done $(date -u +%H:%M:%S)"
python3 run/py/ladder_agg.py 2>&1 | grep -E '^L4' | head -2
python3 run/py/doc_ant_r2.py 2>&1 | tail -4
python3 run/py/build_signoff.py 2>&1 | tail -1
python3 run/py/build_report.py 2>&1 | tail -1
bash run/sh/render_pdf_chip.sh 2>&1 | tail -3
python3 run/py/build_evidence_index.py 2>&1 | tail -1
python3 run/py/build_submission.py 2>&1 | tail -1
bash run/sh/verify_submission.sh > run/logs/subm_verify.txt 2>&1
grep -E 'OK$|verify rc|extracted' run/logs/subm_verify.txt | head -3
python3 run/py/release_gate.py freeze 2>&1 | tail -1
python3 run/py/release_manifest.py 2>&1 | tail -2
echo "== chain done $(date -u +%H:%M:%S)"
