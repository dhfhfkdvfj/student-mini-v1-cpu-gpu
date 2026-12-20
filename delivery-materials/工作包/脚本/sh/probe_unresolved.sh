cd /mnt/c/1/course-plan/run
for f in wp5-cpu/results.json wp5-cpu/accel4-pow2.log logs/quant_model.json wp3-p3/sta_path_pow2_fresh.log wp3-p3/synth-summary.txt wp3-p3/synth_stat.txt report/data.json wp3-p3/b1_route_path.tcl logs/l6_coldstart.json logs/n7b_resume.log wp5-cpu-nano12.json wp5-cpu-nano12-o2b.json wp5-cpu-nano12-o3.json logs/nanogpu_first12_os.json logs/nanogpu_first12_o2b.json logs/nanogpu_rtl12_os.json logs/nanogpu_rtl12_o2b.json 版本绑定原始.txt 版本绑定原始2.txt 版本绑定原始3.txt wp3-p3/tb_p3_trace.cpp 贡献与引用.md; do
  if [ -f "$f" ]; then stat -c '%s %n' "$f"; else echo "MISSING $f"; fi
done
echo ==== logs
ls logs | grep -E '^(nanogpu_first12|nanogpu_rtl12)' | head -40
echo ==== signoff
ls signoff | head -40
echo ==== package sizes
du -sh /mnt/c/1/交付材料-v9/工作包/* | sort -h
