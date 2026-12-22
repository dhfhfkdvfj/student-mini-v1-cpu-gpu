#!/bin/bash
set -e
cd /mnt/c/1/course-plan/run
bash sh/collect_gate_gpu.sh
python3 py/d2_gpu_gate.py
python3 py/doc_d2_gpu.py
bash sh/pack_gpu_gate.sh
python3 py/checklist_metrics.py
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
bash sh/build_final_delivery.sh
echo FINAL_V15_OK
