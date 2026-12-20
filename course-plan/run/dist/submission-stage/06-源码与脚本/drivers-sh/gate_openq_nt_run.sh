#!/usr/bin/env bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini
W=$B/native-gpu-rtl/gate-openq-nt
G=/home/h18/sta-tmp/gate-env
LOG=$G/gate-openq-nt-run.log

# stop the slow --timing run: find native_nano whose cwd is gate-openq (not -nt)
for d in /proc/[0-9]*; do
  pid=${d#/proc/}
  [ -r "$d/comm" ] || continue
  [ "$(cat "$d/comm" 2>/dev/null)" = "native_nano" ] || continue
  cwd=$(readlink "$d/cwd" 2>/dev/null || true)
  case "$cwd" in
    */native-gpu-rtl/gate-openq) kill "$pid" && echo "killed old gate-openq pid=$pid";;
  esac
done
sleep 1
ps -eo pid,etime,pcpu,rss,args | grep -E 'native_nano' | grep -v grep | head -5

cd "$W" || exit 1
rm -rf "$HOME/.cache/chipStar" "$HOME/.cache/pocl"
date -u +%H:%M:%S > "$G/gate-openq-nt-run.start"
flock /mnt/e/open-soc-ai-labs-temp/persistent-ppa/matrix.lock \
  bash "$G/gate-openq-nt-cmd.sh" > "$LOG" 2>&1
rc=$?
echo "NT_RUN_RC=$rc $(date -u +%H:%M:%S)"
grep -aoE 'STUDENT_NATIVE_[A-Z_]+[^\r]*|PERF: instrs=[0-9]+, cycles=[0-9]+[^\r]*' "$LOG" | head -20
