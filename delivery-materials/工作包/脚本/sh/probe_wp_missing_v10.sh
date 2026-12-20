#!/bin/bash
W=/mnt/c/1/交付材料-v9/工作包
R=/mnt/c/1/course-plan/run
for n in wp5-cpu-attribution.json wp5-cpu-nano12.json quant_model.json l6_coldstart.json n7b_resume.log klayout_gds.json nanogpu_openq_rtl.json openq_cpu_console.json g8_sta.log accel4-pow2.log accel5-o2.log accel6-o3.log b1_route_path.tcl tb_p3_trace.cpp run_accel_tests.sh synth-summary.txt synth_stat.txt release.json data.json b1_power2.json; do
  echo "== $n"
  find "$W" -name "$n" -o -name "*$n*" 2>/dev/null | head -5
  echo "-- run:"
  find "$R" -maxdepth 3 -name "$n" -o -maxdepth 3 -name "*$n*" 2>/dev/null | head -5
done
echo "== 证据 block-signoff"
ls "$W/证据" | sort
echo "== 结果 算子"
ls "$W/结果/算子" 2>/dev/null
echo "== 评分自评"
ls "$W/结果/评分自评" 2>/dev/null
