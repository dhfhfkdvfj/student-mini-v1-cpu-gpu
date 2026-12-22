#!/bin/bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
for q in 0 1 2 3; do
  echo "== q$q"
  zcat $P/gpu/vortex_physical_top_q$q/6_final.def.gz | grep -E '^DESIGN|^DIEAREA' | head -4
  zcat $P/gpu/vortex_physical_top_q$q/6_final.def.gz | awk '/^COMPONENTS/{f=1;next} f&&/^- /{print $3} f&&/^END COMPONENTS/{exit}' | sort | uniq -c | sort -rn | head -8
done
echo "== bank DEF"
zcat $P/cpu/rom-bank-00/6_final.def.gz | grep -E '^DESIGN|^DIEAREA' | head -4
zcat $P/cpu/rom-bank-00/6_final.def.gz | awk '/^COMPONENTS/{f=1;next} f&&/^- /{print $3} f&&/^END COMPONENTS/{exit}' | sort | uniq -c | sort -rn | head -8
echo "== our macro lef names/sizes"
for m in vortex_sp_32x1024_w4 vortex_sp_32x256_w1 vortex_sp_64x128_w8 vortex_dp_80x64_w4; do
  f=/home/h18/openram_work/$m/$m.lef
  echo "-- $m"; grep -E '^MACRO|SIZE' $f | head -4
done
echo "== q DEFs decompressed sizes"
for q in 0 1 2 3; do zcat $P/gpu/vortex_physical_top_q$q/6_final.def.gz | wc -c; done
for i in 00 01; do zcat $P/cpu/rom-bank-$i/6_final.def.gz | wc -c; done
