#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts
for f in export_student_mini_gpu_cut_boundary.py prepare_student_mini_gpu_repaired_boundary.py prepare_student_mini_gpu_port_boundary.py export_student_mini_gpu_nrm_boundary.py export_student_mini_gpu_multiplier_boundary.py export_student_mini_gpu_sign_boundary.py prepare_student_mini_gpu_icache_pipeline.py prepare_student_mini_gpu_timing_boundary.py run_student_mini_gpu_port_proof.py prove_student_mini_gpu_multiplier_cut.py resume_student_mini_gpu_placement_report.py run_student_mini_gpu_divsqrt_cut.py export_student_mini_gpu_initial_difference.py run_student_mini_gpu_cut_synthesis.py run_student_mini_gpu_sign_cut.py; do
  echo "##### $f"
  sed -n '1,18p' "$f"
  grep -nE "STAGE|HOLD|PASS|works|proof|placement|latency|cut" "$f" | head -25
done
