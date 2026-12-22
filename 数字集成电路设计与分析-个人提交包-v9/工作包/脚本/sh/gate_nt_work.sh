#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
SRC=$B/native-gpu-rtl/gate-openq
DST=$B/native-gpu-rtl/gate-openq-nt
if [ -d "$DST" ]; then echo "DST exists"; else
  cp -a "$SRC" "$DST"
  echo "copied rc=$?"
fi
# fix Makefile VORTEX_BUILD and any absolute gate paths
sed -i 's#/native-gpu-rtl/gate-openq/#/native-gpu-rtl/gate-openq-nt/#g; s#gate-rtl-w1/#gate-rtl-w1nt/#g' "$DST/Makefile"
rm -f "$DST/vortex-build"
ln -sfn "$B/gate-rtl-w1nt/vortex-build" "$DST/vortex-build"
echo "== Makefile head"
head -4 "$DST/Makefile"
ls -l "$DST/vortex-build"
echo "== run-command"
head -c 400 "$DST/run-command.sh"; echo
# build a direct run script
IMG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/image.bin
sed -e 's#gate-rtl-w1/#gate-rtl-w1nt/#g' -e 's#\./student_mini @OPTS@#./native_nano '"$IMG"'#' "$DST/run-command.sh" > /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh
chmod +x /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh
tail -c 300 /home/h18/sta-tmp/gate-env/gate-openq-nt-cmd.sh; echo
ls -l "$DST/native_nano" 2>/dev/null
echo "== done"
