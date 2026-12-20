cd /mnt/c/1/course-plan/run/logs/signoff || exit 1
for b in sta_cpu_rom_24 orsta_cpu_rom_24 sta_gpu_quad_q2 orsta_gpu_quad_q2; do
  echo "===== $b"
  echo "warnings: $(grep -c '^Warning' $b.log)"
  grep '^Warning' $b.log | sed 's/[0-9]\+/N/g' | sort | uniq -c | sort -rn | head -4
  grep -m3 -E 'MEASURE (wns|registers|instances)' $b.log
done
