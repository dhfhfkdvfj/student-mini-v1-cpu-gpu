#!/bin/bash
cd /mnt/c/1/course-plan/run
for f in py/b1_power2.py py/b1_logic_effort.py py/b1_elmore4.py wp3-p3/sta_path_pow2_fresh.log wp3-p3/synth-summary.txt wp3-p3/synth_stat.txt wp3-p3/tb_p3_trace.cpp run_accel_tests.sh wp5-cpu/accel5-o2.log wp5-cpu-nano12.json report/data.json logs/klayout_gds.json logs/g8_sta.log logs/nanogpu_openq_rtl.json logs/openq_cpu_console.json; do
  if [ -e "$f" ]; then echo "OK $f"; else echo "MISS $f"; fi
done
echo "--- run_accel_tests refs"
grep -RIn 'run_accel_tests' . --include='*.md' --include='*.py' --include='*.sh' 2>/dev/null | head -20
echo "--- signoff dirs"
ls signoff
echo "--- build_report refs"
grep -n 'gpu_abl_g1\|block-signoff\|synth_stat\|b1_power2' py/build_report.py
echo "--- doc_repro refs"
grep -n 'release.json\|build_submission\|klayout_gds\|run_accel_tests' py/doc_repro_v9.py
