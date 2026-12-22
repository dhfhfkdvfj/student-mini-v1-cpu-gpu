set -e
echo "== tools"
for t in magic netgen ngspice klayout yosys openroad sta verilator; do printf "%s: " $t; command -v $t || echo missing; done
ls /home/h18/course/tools 2>/dev/null | head -40
echo "== pdk dirs"
find /home/h18 /opt /usr/share /mnt/c -maxdepth 5 -type d \( -iname "*sky130A*" -o -iname "*sky130B*" -o -iname "*skywater*" -o -iname "*pdk*" \) 2>/dev/null | head -40
echo "== ppa dir in course"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/ppa 2>/dev/null; find /home/h18/course/student-mini-v1-cpu-gpu/sources/ppa -maxdepth 3 -type f 2>/dev/null | head -40
echo "== openram mentions in sources"
grep -ril "openram" /home/h18/course/student-mini-v1-cpu-gpu/sources/ppa /home/h18/course/student-mini-v1-cpu-gpu/sources/integration /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts 2>/dev/null | head -30
echo "== openram configs in vortex repo"
find /mnt/d/open-soc-ai-labs-vortex -iname "*openram*" -o -iname "*sram*cfg*" 2>/dev/null | head -30
echo "== sky130 sram in vortex"
find /mnt/d/open-soc-ai-labs-vortex -iname "*32x1024*" -o -iname "*openram*" 2>/dev/null | head -20
echo "== glass/drc dirs in orfs platform"
ls /home/h18/orfs/flow/platforms/sky130hd 2>/dev/null
