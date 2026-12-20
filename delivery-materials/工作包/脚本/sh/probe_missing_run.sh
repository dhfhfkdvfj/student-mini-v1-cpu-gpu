#!/bin/bash
set -u
WP=/mnt/c/1/交付材料-v9/工作包
RUN=/mnt/c/1/course-plan/run
echo "== logs top =="
find "$WP/日志" -maxdepth 1 -type f -printf '%f\n' | sort
echo "== logs dirs =="
find "$WP/日志" -mindepth 1 -maxdepth 1 -type d -printf '%f\n' | sort
echo "== logs/signoff =="
find "$WP/日志/signoff" -maxdepth 1 -type f -printf '%f\n' 2>/dev/null | sort | head -80
echo "== evidence dirs =="
find "$WP/证据" -mindepth 1 -maxdepth 1 -type d -printf '%f\n' | sort
echo "== scripts names sample (version/bind/accel) =="
find "$WP/脚本" -type f \( -name '*version_bind*' -o -name '*run_accel*' -o -name 'build_report.py' -o -name 'checklist_metrics_v9.py' -o -name 'doc_v9.py' \) -printf '%P\n' | sort
echo "== run files sizes for missing candidates =="
for f in wp5-cpu/results.json wp5-cpu/accel4-pow2.log wp5-cpu/accel6-o3.log wp5-cpu/accel5-o2.log wp5-cpu/student_mini_scalar.c logs/quant_model.json logs/b1_power2.json logs/l6_coldstart.json logs/klayout_gds.json logs/n7b_resume.log logs/gpu_abl_g1.json logs/gpu_abl_g2.json logs/gpu_abl_g3.json logs/gpu_abl_g4.json logs/gpu_abl_g5.json logs/nanogpu_first12_*.json logs/nanogpu_first12-session.json logs/nanogpu_openq_rtl.json logs/openq_cpu_console.json dist/report-top.png report/data.json 物理签核终判.md 贡献与引用.md; do
  for g in $f; do [ -f "$RUN/$g" ] && stat -c '%s %n' "$RUN/$g"; done
done
echo "== logs top missing candidates in run =="
for f in logs/quant_model.json logs/b1_power2.json logs/l6_coldstart.json logs/klayout_gds.json logs/n7b_resume.log logs/gpu_abl_g1.json logs/gpu_abl_g2.json logs/gpu_abl_g3.json logs/gpu_abl_g4.json logs/gpu_abl_g5.json; do
  [ -f "$RUN/$f" ] && stat -c '%s %n' "$RUN/$f"
done
echo "== run logs matches =="
find "$RUN/logs" -maxdepth 1 -type f \( -name 'nano*' -o -name 'nanogp*' -o -name 'n4e*' -o -name 'n7b*' -o -name 'l6*' -o -name 'b1*' -o -name 'gpu_abl*' -o -name 'quant*' \) -printf '%f %s\n' | sort | head -100
echo "== run wp3 =="
find "$RUN/wp3-p3" -maxdepth 1 -type f \( -name 'sta_path_pow2_fresh.log' -o -name 'synth-summary.txt' -o -name 'synth_stat.txt' -o -name 'b1_route_path.tcl' -o -name 'tb_p3_trace.cpp' \) -printf '%f %s\n'
find "$RUN/wp3-p3/rtl10ns" -maxdepth 1 -type f -printf '%f %s\n' 2>/dev/null | head -20
echo "== run signoff =="
find "$RUN/signoff" -maxdepth 2 -type f -printf '%P %s\n' | sort | head -120
echo "== run root md =="
ls -l "$RUN"/*.md 2>/dev/null | awk '{print $5, $9}' | head -60
echo "== run release =="
ls -l "$RUN/release" 2>/dev/null | head -20
