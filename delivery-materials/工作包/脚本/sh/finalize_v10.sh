#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan
python3 run/py/doc_v7.py
cd run
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
echo FINAL_V10_OK
