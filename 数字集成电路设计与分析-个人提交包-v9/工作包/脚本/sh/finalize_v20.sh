#!/bin/bash
# 2026-12-20 checklist v9: CPU/GPU routed-netlist arms + A2 coefficient 1.0 + A3.5 CPU + D.2 CPU.
set -e
cd /mnt/c/1/course-plan/run

# 1. CPU post-netlist log -> records; keep both logs in run/logs
python3 py/cpu_netlist_records.py \
  --log /home/h18/sta-tmp/cpu-netlist-opt/run.log \
  --out dist/cpu_netlist_post.json --label cpu_post_netlist \
  --backend verilator-verilog-netlist
cp /home/h18/sta-tmp/cpu-netlist-sim/run.log logs/cpu_netlist_pre.log
cp /home/h18/sta-tmp/cpu-netlist-opt/run.log logs/cpu_netlist_post.log

# 2. GPU pre-netlist gate results -> finalize + records
python3 py/gpu_gate_run_base.py --finalize
cp /home/h18/sta-tmp/gate-gpu-base-1000/gate-results.json gate-gpu-base-results.json
python3 py/gpu_gate_records.py --gate gate-gpu-base-results.json \
  --rtl gpu-fault-base-results.json --out dist/gpu_netlist_pre.json
python3 py/gpu_gate_records.py --gate gate-gpu-opt-results.json \
  --rtl gpu-fault-opt-results.json --out dist/gpu_netlist_post.json

# 3. metrics + docs
python3 py/checklist_metrics.py
python3 py/checklist_metrics_v9.py
python3 py/doc_v9.py

# 4. evidence packs
bash sh/pack_cpu_netlist.sh
bash sh/pack_gpu_netlist.sh

# 5. report + evidence index + PDFs
python3 py/build_report.py
python3 py/build_evidence_index.py
bash sh/render_pdf_chip.sh

# 6. submission + release gate + final delivery
python3 py/build_submission.py
python3 py/release_gate.py freeze
python3 py/release_manifest.py
python3 py/release_gate.py verify
bash sh/build_final_delivery.sh
echo FINAL_V20_OK
