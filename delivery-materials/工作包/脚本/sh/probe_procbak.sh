set +e
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
D=$B/gate-rtl-w1nt/source/sim/rtlsim
echo "== files"
ls -la $D | head -20
echo "== diag lines in w1nt processor.cpp"
grep -n 'DCRW\|MEMRSP\|GATETICK\|FIRST_MEMREQ\|display' $D/processor.cpp | head -40
echo "== backups anywhere"
find $B/gate-rtl-w1nt $B/gate-rtl-w1 $B/gate-rtl-diag -maxdepth 4 -name 'processor.cpp*' 2>/dev/null
echo "== env backups"
ls -la /home/h18/sta-tmp/gate-env | grep -i 'proc\|rtl-orig' 
ls -la /home/h18/sta-tmp/gate-env/rtl-orig 2>/dev/null
