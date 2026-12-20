set +e
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-w1nt
echo "== rtlsim Makefile head 120"
sed -n '1,120p' $W/source/sim/rtlsim/Makefile
echo "== grep refs"
grep -n "gate-src\|gpu_\|sky130\|physical\|TOPLEVEL\|-o\|VX_" $W/source/sim/rtlsim/Makefile | head -80
echo "== shim"
grep -n "module\|vortex\|Vortex\|dut\|VX_" $W/source/sim/rtlsim/rtlsim_shim.sv | head -40
