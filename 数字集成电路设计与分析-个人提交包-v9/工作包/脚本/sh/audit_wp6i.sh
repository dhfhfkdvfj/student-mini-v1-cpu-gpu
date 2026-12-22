#!/bin/bash
P=/mnt/c/1/student-mini-v1-cpu-gpu/physical
echo "=== gpu final v size ==="
zcat "$P/gpu/top/6_final.v.gz" | wc -l
echo "=== gpu macro cell names ==="
zcat "$P/gpu/top/6_final.v.gz" | grep -oE "^ *[A-Za-z_][A-Za-z0-9_]* +#?\(" | sort | uniq -c | sort -rn | head -20
echo "=== gpu macro instances ==="
zcat "$P/gpu/top/6_final.v.gz" | grep -E "vortex_(sp|dp)_" | head -10
echo "=== gpu config.mk ==="
cat "$P/gpu/top/config/config.mk"
echo "=== cpu config.mk head ==="
head -40 "$P/cpu/top/config/config.mk"
