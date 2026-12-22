set -e
C=/home/h18/course/student-mini-v1-cpu-gpu
echo "== /opt/or/bin"
ls /opt/or/bin 2>/dev/null | head -60
echo "== pdk sky130A"
ls /opt/or/share/pdk/sky130A 2>/dev/null | head
find /opt/or/share/pdk/sky130A -maxdepth 3 -type d 2>/dev/null | head -30
echo "== tools in /opt"
ls /opt 2>/dev/null
find /opt -maxdepth 4 \( -iname "magic" -o -iname "netgen" -o -iname "ngspice" -o -iname "klayout" \) 2>/dev/null | head
echo "== macro-inputs-banked.mk"
cat $C/sources/ppa/designs/gpu-vortex-b0/macro-inputs-banked.mk 2>/dev/null | head -80
echo "== common.mk (openram refs)"
grep -n -i "openram\|sram" $C/sources/ppa/designs/gpu-vortex-b0/common.mk | head -60
echo "== generate bindings script head"
sed -n '1,80p' $C/sources/scripts/generate_vortex_openram_bindings.py 2>/dev/null
echo "== openram config dirs in build"
find $C/sources/build -maxdepth 4 -iname "*openram*" 2>/dev/null | head -30
echo "== any openram install"
find / -maxdepth 4 -iname "*openram*" -not -path "/proc/*" -not -path "/sys/*" 2>/dev/null | head -30
