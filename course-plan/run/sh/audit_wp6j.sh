#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
GV="$P/gpu/top/6_final.v.gz"; CV="$P/cpu/top/6_final.v.gz"
echo "===== GPU macro instance lines ====="
zcat "$GV" | grep -nE "vortex_physical_top_q[0-3]" | head -8
echo "===== GPU instance count ====="
for m in vortex_physical_top_q0 vortex_physical_top_q1 vortex_physical_top_q2 vortex_physical_top_q3; do
  printf "%s %s\n" "$m" "$(zcat "$GV" | grep -c " $m ")"; done
echo "===== CPU macro instance lines ====="
zcat "$CV" | grep -nE "vortex_sp_32x1024_w4" | head -4
zcat "$CV" | grep -nE "student_mini_cpu_rom_bank_" | head -4
echo "===== CPU macro counts ====="
printf "sp_32x1024 %s\n" "$(zcat "$CV" | grep -c " vortex_sp_32x1024_w4 ")"
printf "rom_banks %s\n" "$(zcat "$CV" | grep -c " student_mini_cpu_rom_bank_")"
echo "===== GPU q LEF sizes ====="
for q in 0 1 2 3; do
  f="$P/gpu/vortex_physical_top_q$q/6_final.lef.gz"
  [ -f "$f" ] || f="$P/gpu/top/../vortex_physical_top_q$q/6_final.lef.gz"
  if [ -f "$f" ]; then echo "-- q$q $f"; zcat "$f" | grep -E "^  SIZE" | head -2; else echo "-- q$q LEF missing $f"; fi
done
echo "===== CPU rom LEF sizes ====="
for b in 00 01; do
  f="$P/cpu/rom-bank-$b/6_final.lef.gz"
  if [ -f "$f" ]; then echo "-- $b"; zcat "$f" | grep -E "^  SIZE" | head -2; else echo "-- $b missing"; fi
done
echo "===== sp lef ====="
find /mnt/c/1/student-mini-v1-cpu-gpu/sources/build -name "vortex_sp_32x1024_w4.lef" | head -2
echo "===== liberty cells ====="
head -5 /opt/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
