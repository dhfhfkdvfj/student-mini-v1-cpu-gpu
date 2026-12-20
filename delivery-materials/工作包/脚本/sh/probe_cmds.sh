set +e
G=/home/h18/sta-tmp/gate-env
echo "== rtl-diag head"
head -12 $G/rtl-diag-run.log
echo "== gate-diag4 head"
head -12 $G/gate-diag4-run.log
echo "== gate-diag1 cmd"
cat $G/gate-diag1-cmd.sh
echo "== cmd for rtl diag"
ls -la $G | grep -i rtl
echo "== tail rtl diag"
tail -5 $G/rtl-diag-run.log
echo "== image files"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/ 2>/dev/null
