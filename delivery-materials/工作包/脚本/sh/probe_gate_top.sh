set +e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== files with vortex_physical_top in source"
grep -rln "vortex_physical_top" $W/source 2>/dev/null | head -20
echo "== files with gpu_top in source"
grep -rln "gpu_top" $W/source 2>/dev/null | head -20
echo "== sim/rtlsim listing"
ls -la $W/source/sim/rtlsim | head -40
echo "== Makefile in rtlsim"
find $W -name "Makefile" -path "*sim*" -o -name "Makefile" -path "*runtime*" | head -20
echo "== grep gpu_ in librtlsim Makefile"
MF=$(find $W -path "*librtlsim*" -name Makefile | head -3)
echo "$MF"
for f in $MF; do echo "-- $f"; grep -n "gpu_\|sky130\|physical" "$f" | head -30; done
echo "== gate-env list"
ls -la /home/h18/sta-tmp/gate-env | head -40
