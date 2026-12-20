set +e
D=/home/h18/sta-tmp/fullchip
echo "== log head lines with MEASURE/STUDENT/error"
grep -nE "^MEASURE|STUDENT_MINI|^Error|FMT_ERR|CHK_ERR|worst slack|tns " $D/fullchip2.log | head -30
echo "== log time"
grep -E "Elapsed|Maximum resident" $D/fullchip2.log
echo "== report num lines / size"
wc -l -c $D/fullchip_repro.rpt
echo "== top path headers + slacks"
grep -nE "^(Startpoint|Endpoint|Path Group|Path Type)|slack \(" $D/fullchip_repro.rpt | head -80
echo "== report head 120"
sed -n '1,120p' $D/fullchip_repro.rpt
