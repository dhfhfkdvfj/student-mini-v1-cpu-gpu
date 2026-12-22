cd /home/h18/orfs/flow || exit 1
echo "== designs =="
ls designs/sky130hd 2>/dev/null | head
echo "== sim config =="
find designs -maxdepth 3 -name 'config.mk' | head -5
echo "== grep repair_antennas in ORFS =="
grep -rln 'repair_antennas' --include=*.tcl . 2>/dev/null | head -8
echo "== antenna tcl in scripts dir =="
ls scripts 2>/dev/null | head
