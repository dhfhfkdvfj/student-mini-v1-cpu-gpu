cd /mnt/c/1/course-plan/run
tail -3 logs/nanogpu_rtl12.out
echo ===CLOCK
grep -rIn 'clock' /mnt/d/open-soc-ai-labs-vortex/sw/runtime 2>/dev/null | head -10
echo ===POCL
ls /mnt/d/open-soc-ai-labs-vortex-tools/pocl/lib 2>/dev/null | head
grep -rIn 'clock' /mnt/d/open-soc-ai-labs-vortex-tools/chipstar/include/hip/spirv_hip_runtime.h 2>/dev/null | head -5
echo ===MPM
grep -rn 'mpm\|mcycle\|MPM' /mnt/d/open-soc-ai-labs-vortex/sw/runtime/common/perf.cpp 2>/dev/null | head -10