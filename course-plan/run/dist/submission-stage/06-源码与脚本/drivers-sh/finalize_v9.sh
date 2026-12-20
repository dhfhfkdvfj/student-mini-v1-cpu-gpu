#!/usr/bin/env bash
set -e
cd /mnt/c/1/course-plan/run
python3 py/patch_ladder_final.py
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
echo FINAL_V9_OK
