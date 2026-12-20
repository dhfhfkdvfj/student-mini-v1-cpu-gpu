#!/usr/bin/env bash
# v4 最终交付链：报告 -> 证据索引 -> PDF -> 提交包 -> 发布门 freeze -> 门自检
set -e
cd /mnt/c/1/course-plan/run
echo "== build_report"
python3 py/build_report.py 2>&1 | tail -2
echo "== evidence index"
python3 py/build_evidence_index.py 2>&1 | tail -4
echo "== render pdfs"
bash sh/render_pdf_chip.sh
echo "== submission"
python3 py/build_submission.py 2>&1 | tail -12
echo "== freeze"
python3 py/release_gate.py freeze
echo "== release manifest"
python3 py/release_manifest.py
echo "== verify"
python3 py/release_gate.py verify
echo ALL_DONE
