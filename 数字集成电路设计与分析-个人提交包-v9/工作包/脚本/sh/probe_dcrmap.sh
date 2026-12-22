set +e
V=/mnt/d/open-soc-ai-labs-vortex
grep -rn "STARTUP_ADDR\|DCR_BASE" $V/hw/VX_define.vh | head -40
echo "== define dcr addresses"
grep -n "DCR_" $V/hw/VX_define.vh | head -60
echo "== runtime dcr write sites"
grep -rn "STARTUP_ADDR\|VX_DCR_BASE" $V/sw $V/sim 2>/dev/null | head -30
