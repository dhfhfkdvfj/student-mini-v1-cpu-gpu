set +e
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
G=/home/h18/sta-tmp/gate-env
echo "== evidence student-mini-v1"
find $S/grading/evidence/student-mini-v1 -maxdepth 3 | head -40
echo "== evidence vortex-physical"
find $S/grading/evidence/vortex-physical -maxdepth 3 | head -40
echo "== RTL diag DCRW/RUN/MEM first"
grep -E "RTLDIAG (DCRW|RUN|MEM )" $G/rtl-diag-run.log | head -30
echo "== gate diag DCRW/RUN/MEM first"
grep -E "DCRW|RUN |MEM " $G/gate-diag4-run.log | head -30
echo "== diff dcr values"
grep -oE "DCRW [0-9]+ .*" $G/rtl-diag-run.log | head -24 > /tmp/rtl_dcr.txt
grep -oE "DCRW [0-9]+ .*" $G/gate-diag4-run.log | head -24 > /tmp/gate_dcr.txt
diff /tmp/rtl_dcr.txt /tmp/gate_dcr.txt | head -30
echo "== e2d3 project-banked modules"
grep -n "^module" $S/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/project-banked.v | head -5
ls -la $S/build/student-mini/gpu-macro-boundary/e2d3ee662a3315f360a078765af4b12671b4ff834fa0e3eb3064de690705aa7f/
