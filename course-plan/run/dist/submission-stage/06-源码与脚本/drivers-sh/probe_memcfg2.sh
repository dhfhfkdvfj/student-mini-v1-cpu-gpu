set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
grep -rn 'define VX_CFG_PLATFORM_MEMORY' $B/vortex-build $B/source 2>/dev/null | head -20
echo ===
grep -rn 'VX_CFG_PLATFORM_MEMORY_DATA_SIZE\|VX_CFG_PLATFORM_MEMORY_NUM_BANKS\|VX_CFG_PLATFORM_MEMORY_INTERLEAVE\|VX_CFG_PLATFORM_MEMORY_ADDR_WIDTH' $B/source/sim/rtlsim/*.h $B/vortex-build/sw/*.h 2>/dev/null | head -10
echo === find config
find $B -name 'VX_config.h' -o -name '*config*.h' | head
