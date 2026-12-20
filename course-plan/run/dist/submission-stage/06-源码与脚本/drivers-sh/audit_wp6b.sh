#!/bin/bash
PATH=/opt/or/bin:/usr/local/bin:/usr/bin:/bin:$PATH
echo "openroad: $(command -v openroad)"
openroad -version 2>&1 | head -3
echo "sta: $(command -v sta)"
sta -version 2>&1 | head -3
echo "=== /opt/or/bin ==="
ls -la /opt/or/bin | head
echo "=== ORFS designs ==="
ls /opt/orfs/flow/designs | head -20
echo "=== sky130hd designs ==="
ls /opt/orfs/flow/designs/sky130hd | head -30
echo "=== package ppa ==="
P=/mnt/c/1/student-mini-v1-cpu-gpu/sources/ppa
ls "$P" 2>/dev/null
ls "$P/designs" 2>/dev/null
ls "$P/designs/gpu-vortex-b0" 2>/dev/null
echo "=== platform config ==="
grep -E "PROCESS|PLATFORM|LIB|LEF" /opt/orfs/flow/platforms/sky130hd/config.mk | head -10
