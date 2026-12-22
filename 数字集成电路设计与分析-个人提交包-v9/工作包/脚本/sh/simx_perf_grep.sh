#!/bin/bash
echo "== PERF emitters =="
grep -rn "PERF: " /mnt/d/open-soc-ai-labs-vortex/sim/simx/*.cpp /mnt/d/open-soc-ai-labs-vortex/sim/simx/*.h 2>/dev/null | cut -c1-160 | head -12
echo "== profiling env knobs =="
grep -rn "VORTEX_PROFILING\|profiling" /mnt/d/open-soc-ai-labs-vortex/sim/simx/*.cpp 2>/dev/null | cut -c1-140 | head -12
echo "== per-kernel stats? =="
grep -rn "kernel_stats\|per_kernel\|kstats" /mnt/d/open-soc-ai-labs-vortex/sim/simx/*.cpp /mnt/d/open-soc-ai-labs-vortex/sim/common/*.cpp 2>/dev/null | cut -c1-140 | head -10
