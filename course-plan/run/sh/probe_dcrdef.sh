set +e
V=/mnt/d/open-soc-ai-labs-vortex
grep -rn "VX_DCR_KMU_STARTUP_ADDR0\|VX_DCR_KMU_STARTUP_ADDR1" $V/hw | head -10
F=$(grep -rln "define VX_DCR_KMU_STARTUP_ADDR0" $V/hw | head -1); echo "F=$F"
grep -n "VX_DCR_KMU" $F | head -40
echo "== queue.cpp 360-470"
sed -n '360,470p' $V/sw/runtime/common/queue.cpp
echo "== sim rtlsim main.cpp 60-130"
sed -n '60,130p' $V/sim/rtlsim/main.cpp
