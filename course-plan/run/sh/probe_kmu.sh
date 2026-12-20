set +e
K=/mnt/d/open-soc-ai-labs-vortex/hw/rtl/VX_kmu.sv
echo "== VX_kmu.sv lines 1-200"
sed -n '1,200p' $K
echo "== kmu memory fetch lines"
grep -n "pc\|PC\|icache\|inst" $K | head -40
