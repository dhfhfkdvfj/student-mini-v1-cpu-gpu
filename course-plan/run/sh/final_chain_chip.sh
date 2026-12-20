#!/bin/bash
# Final chain: report -> evidence index -> PDFs -> submission zip -> verify -> freeze.
set -u
cd /mnt/c/1/course-plan
set -e
python3 run/py/build_report.py 2>&1 | tail -2
python3 run/py/build_evidence_index.py 2>&1 | tail -3
bash run/sh/render_pdf_chip.sh 2>/dev/null
python3 run/py/build_submission.py >/tmp/sub_build.log 2>&1
echo "submission rebuilt rc=$?"
tail -3 /tmp/sub_build.log
bash run/sh/verify_submission_chip.sh 2>/dev/null | head -2
bash run/sh/freeze_chip.sh 2>/dev/null
