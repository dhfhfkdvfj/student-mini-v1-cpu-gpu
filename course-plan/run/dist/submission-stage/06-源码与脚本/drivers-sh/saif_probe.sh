#!/bin/bash
O=/tmp/gs_power_rehearsal
ls -l $O 2>/dev/null
echo "=== saif structure sample"
grep -n '(INSTANCE' /tmp/gs_run/window.saif | head -6
sed -n '9,20p' /tmp/gs_run/window.saif
echo "=== instance sample"
awk '/\(INSTANCE _/{c++; if(c==1){for(i=0;i<6;i++){print; getline}}}' /tmp/gs_run/window.saif
echo "=== help read_saif"
/opt/ord/bin/openroad -exit -no_init -no_splash <<'TCL' 2>&1 | head -40
help read_saif
help report_activity_annotation
TCL
