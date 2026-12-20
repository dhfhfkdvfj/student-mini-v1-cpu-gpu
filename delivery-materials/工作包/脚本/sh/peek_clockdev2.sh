cd /mnt/c/1/course-plan/run
tail -3 logs/nanogpu_rtl12.out
echo ===
grep -rIln 'clock\|mcycle' /mnt/d/open-soc-ai-labs-vortex/sw/runtime /mnt/d/open-soc-ai-labs-vortex-tools/pocl 2>/dev/null | head -20
echo ===
grep -rIn 'get_clock\|get_global_timer\|mcycle\|VX_CSR_MCYCLE' /mnt/d/open-soc-ai-labs-vortex-tools/pocl 2>/dev/null | head -20