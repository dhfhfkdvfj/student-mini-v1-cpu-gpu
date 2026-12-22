#!/usr/bin/env bash
cd /mnt/c/1/course-plan/run
for f in py/checklist_metrics.py py/checklist_metrics_v9.py py/doc_openq.py py/doc_v9.py py/build_signoff.py py/build_report.py py/cpu_netlist_records.py py/gpu_gate_run.py py/gpu_gate_run_base.py sh/render_pdf_chip.sh sh/sta_power_recheck.sh sh/cpu_opt_src_arm.sh sh/cpu_netsim_build.sh sh/cpu_optnet_build.sh sh/gpu_run_full.sh; do
  echo "==== $f"
  sed -n '1,24p' "$f"
done
