set +e
G=/home/h18/sta-tmp/gate-env
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
diff -u $G/rtl-orig/processor.cpp $B/gate-rtl-w1nt/source/sim/rtlsim/processor.cpp > /home/h18/sta-tmp/gate-env/proc_diff.txt
wc -l /home/h18/sta-tmp/gate-env/proc_diff.txt
grep -n '^@@\|^[-+]' /home/h18/sta-tmp/gate-env/proc_diff.txt | head -120
