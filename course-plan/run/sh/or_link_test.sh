cd /home/h18/sta-tmp/fullchip
/opt/or/bin/openroad -exit -no_init /mnt/c/1/course-plan/run/or_link_test.tcl > or_link_test.log 2>&1 || true
grep -n -E "ORL_|ERR|Error|ERROR|LINK" or_link_test.log | head -60
wc -l or_link_test.log
