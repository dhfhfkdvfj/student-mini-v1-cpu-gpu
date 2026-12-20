set +e
G=/home/h18/sta-tmp/gate-env
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
grep -c "Verilator:" $G/build-gate-w1nt-clean.log
grep -n "Walltime" $G/build-gate-w1nt-clean.log | tail -2
grep -c "gpu_top.v" $G/build-gate-w1nt-clean.log
ls -l $B/gate-rtl-w1nt/vortex-build/sw/runtime/librtlsim.so.obj_dir/Vrtlsim_shim__verFiles.dat
head -25 $G/build-gate-w1nt-clean.log
tail -5 $G/build-gate-w1nt-clean.log
