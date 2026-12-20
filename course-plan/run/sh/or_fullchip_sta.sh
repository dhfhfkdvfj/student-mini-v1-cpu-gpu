cd /home/h18/sta-tmp/fullchip
/opt/or/bin/openroad -exit /mnt/c/1/course-plan/run/or_fullchip_sta.tcl > or_fullchip.log 2>&1
echo "RC=$?"
grep -n -E "ORF_|MEASURE|STUDENT_MINI|worst slack|tns (max|min)|RPT_|SPEF_|_ERR" or_fullchip.log | tail -30
