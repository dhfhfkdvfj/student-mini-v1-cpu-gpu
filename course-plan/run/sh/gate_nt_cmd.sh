#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
IMG=$B/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/image.bin
sed -e 's#gate-rtl-w1/#gate-rtl-w1nt/#g' \
    -e 's#\./student_mini @OPTS@#./native_nano '"$IMG"'#' \
    "$B/gate-rtl-w1/run-command.sh" > /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh
chmod +x /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh
echo "== tail"
tail -c 400 /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh; echo
echo "== verify paths"
grep -o 'gate-rtl-w1[^:/]*' /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh | sort -u | head
