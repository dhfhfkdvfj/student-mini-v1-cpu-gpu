#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
echo "=== q0 macros ==="
zcat $P/gpu/vortex_physical_top_q0/6_final.v.gz | grep -oE "vortex_(sp|dp)_[0-9a-z_]+" | sort | uniq -c
echo "=== q2 macros ==="
zcat $P/gpu/vortex_physical_top_q2/6_final.v.gz | grep -oE "vortex_(sp|dp)_[0-9a-z_]+" | sort | uniq -c
echo "=== q0 sdc clocks ==="
grep -n 'create_clock' $P/gpu/vortex_physical_top_q0/6_final.sdc | head
echo "=== q0 module port names ==="
zcat $P/gpu/vortex_physical_top_q0/6_final.v.gz | sed -n '/^module/,/;/p' | head -8
echo "=== our libs ==="
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/*.lib
grep -h "cell (" /mnt/c/1/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/*.lib | head
