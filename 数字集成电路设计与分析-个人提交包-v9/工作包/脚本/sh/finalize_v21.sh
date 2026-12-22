#!/bin/bash
# 2026-12-21 v10: self-contained workpackage paths, v9-consistent report, HOLD archived.
set -e
cd /mnt/c/1/course-plan/run
python3 py/checklist_metrics.py
python3 py/checklist_metrics_v9.py
python3 py/doc_v9.py
python3 py/doc_repro_v9.py
bash sh/pack_cpu_netlist.sh
bash sh/pack_gpu_netlist.sh
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
bash sh/build_final_delivery.sh
echo FINAL_V21_OK
