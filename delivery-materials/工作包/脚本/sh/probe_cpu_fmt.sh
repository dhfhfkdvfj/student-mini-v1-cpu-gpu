R=/mnt/c/1/course-plan
echo '=== cpuonly-os head'; head -c 600 $R/run/logs/cpuonly-os.log; echo; grep -m2 'STUDENT_CPU ordinal' $R/run/logs/cpuonly-os.log
echo '=== cpuonly-o2b head lines'; grep -m2 'STUDENT_CPU ordinal' $R/run/logs/cpuonly-o2b.log
echo '=== tokens in os log'; grep -o 'STUDENT_NATIVE_CPU_COMPLETE[^\n]*' $R/run/logs/cpuonly-os.log | head -2; grep -m3 'COMPLETE' $R/run/logs/cpuonly-os.log
echo '=== a2 script'; sed -n '1,160p' $R/run/py/a2_rtl_arms.py 2>/dev/null
echo '=== scores json'; cat $R/run/logs/cpu1000_score.json
echo '=== netlist sim log head'; head -c 1200 /home/h18/sta-tmp/cpu-netlist-sim/run.log; echo; tail -c 400 /home/h18/sta-tmp/cpu-netlist-sim/run.log
echo '=== sim count'; grep -c 'STUDENT_CPU ordinal' /home/h18/sta-tmp/cpu-netlist-sim/run.log
