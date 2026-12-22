B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu-rtl
G=/home/h18/sta-tmp/gate-env
echo "== works"; ls -la $B | head
echo "== loop lines"; for w in gate-openq-nt gate-first-nt gate-diag1; do echo "-- $w"; grep -n "for(unsigned step" $B/$w/native_nano.cu 2>/dev/null; ls -la $B/$w | head -12; done
echo "== diag1 cmd"; cat $G/gate-diag1-cmd.sh 2>/dev/null
echo "== openq nt cmd"; cat $G/gate-openq-nt-cmd.sh 2>/dev/null
echo "== first cmd"; cat $G/gate-first-cmd.sh 2>/dev/null
