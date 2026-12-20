#!/usr/bin/env bash
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
sed -n '1,80p' $S/integration/litex/soc.py
echo "==== 560,600"
sed -n '560,600p' $S/integration/litex/soc.py
echo "==== collect tool roles"
sed -n '1,90p' $S/scripts/collect_student_mini_tool_roles.py
