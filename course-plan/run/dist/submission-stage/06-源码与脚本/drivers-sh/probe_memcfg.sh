set -e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt/source
grep -rn 'VX_CFG_PLATFORM_MEMORY_DATA_SIZE\|VX_CFG_PLATFORM_MEMORY_NUM_BANKS\|VX_CFG_PLATFORM_MEMORY_INTERLEAVE' $S/vx_config.h $S/hw 2>/dev/null | head -20
echo ===
grep -rn 'VX_CFG_PLATFORM_MEMORY_DATA_SIZE' $S/sim/rtlsim/processor.cpp | head
echo === generated config
find $S -name '*.vh' -o -name 'vx_config.h' | head
grep -rn 'PLATFORM_MEMORY' $S/sim/rtlsim/processor.cpp | head -20
