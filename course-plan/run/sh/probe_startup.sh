set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== startup refs in rtl"
grep -rn "startup\|STARTUP\|boot_addr\|reset_pc\|pc_init" $R/source/hw/rtl/core/*.sv $R/source/hw/rtl/VX_gpu_pkg.sv $R/source/hw/rtl/VX_define.vh 2>/dev/null | head -40
echo "== dcr addr defines"
grep -rn "VX_DCR_BASE_STARTUP_ADDR\|STARTUP_ADDR" $R/source/sw $R/source/hw $R/vortex-build/hw/VX_config.h $R/vortex-build/sw/VX_config.h 2>/dev/null | head -20
echo "== DCR data file"
grep -n "ADDR\|addr" $R/source/hw/rtl/core/VX_dcr_data.sv | head -60
echo "== fetch"
grep -n "PC\|pc\|fetch" $R/source/hw/rtl/core/VX_fetch.sv | head -60
