set -e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
D=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gate-rtl-diag/vortex-build
G=/home/h18/sta-tmp/gate-env
W=$B/gate-openq-fixed
if [ ! -d "$W" ]; then cp -a $B/gate-openq-nt $W; fi
ln -sfn "$D" "$W/vortex-build"
grep -n "for(unsigned step" "$W/native_nano.cu" | head -2
sed 's/chip-diag-cache/chip-openqfix-cache/g; s/pocl-diag-cache/pocl-openqfix-cache/g' \
  "$G/gate-diag1-cmd.sh" > "$G/gate-openq-fixed-cmd.sh"
ls -l "$W/native_nano" "$W/vortex-build"
echo PREP_OK
