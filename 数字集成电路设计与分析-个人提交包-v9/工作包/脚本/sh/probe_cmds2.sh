set +e
G=/home/h18/sta-tmp/gate-env
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
echo "== rtl-diag-cmd.sh"
cat $G/rtl-diag-cmd.sh
echo
echo "== native_nano sha"
for w in native-gpu-rtl/openq1 native-gpu-rtl/gate-first-nt native-gpu-rtl/gate-diag1 native-gpu-rtl/gate-openq-nt; do
  if [ -f $B/$w/native_nano ]; then sha256sum $B/$w/native_nano; ls -la $B/$w/native_nano; fi
done
echo "== work list"
ls $B/native-gpu-rtl | head -30
