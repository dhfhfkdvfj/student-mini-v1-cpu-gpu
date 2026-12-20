set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical
echo "== all lib.gz in physical"
find $P -name "*.lib.gz" -printf "%s %p\n" 2>/dev/null | sort -k2 | head -80
echo "== any gz with vortex_sp name"
find $P -iname "*vortex_sp*" -printf "%s %p\n" 2>/dev/null | head -30
echo "== physical dir tree (dirs)"
find $P -maxdepth 3 -type d | sort
echo "== gpu q0 contents"
ls -la $P/gpu/vortex_physical_top_q0/ 2>/dev/null
echo "== cpu top contents"
ls -la $P/cpu/top/ 2>/dev/null
echo "== search run dir for macro libs"
find /mnt/c/1/course-plan/run -iname "*vortex_sp*" -o -iname "*vortex_dp*" 2>/dev/null | head -40
echo "== wp6 libs"
ls -la /mnt/c/1/course-plan/run/wp6/libs 2>/dev/null | head -20
echo "== check gz contents for openram lib markers"
for f in $(find $P -name "*.lib.gz" | head -200); do base=$(basename $f); if zcat "$f" 2>/dev/null | head -40 | grep -qi "openram\|OpenRAM"; then echo "OPENRAM-LIB: $f"; fi; done
