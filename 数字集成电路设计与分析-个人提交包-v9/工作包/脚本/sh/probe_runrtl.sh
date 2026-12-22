set -e
R=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650
echo "== run-rtlsim recipe"
grep -n -A12 '^run-rtlsim' $R/source/tests/hip/common.mk
echo "== run-simx recipe"
grep -n -A10 '^run-simx' $R/source/tests/hip/common.mk
echo "== rtlsim Makefile top"
sed -n '1,60p' $R/vortex-build/sw/runtime/librtlsim.so.obj_dir/Vrtlsim_shim.mk | head -60
echo "== cmd file split"
tr ' ' '\n' < /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh | tail -20
