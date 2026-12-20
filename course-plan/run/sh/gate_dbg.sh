#!/usr/bin/env bash
set -u
echo "gdb: $(which gdb 2>/dev/null || echo none)  ppid=$(pgrep -x native_nano | head -1)"
T=$(which gdb 2>/dev/null || true)
if [ -n "$T" ]; then
  timeout 25 gdb -p "$(pgrep -x native_nano | head -1)" -batch -ex 'info threads' -ex 'thread apply all bt 6' 2>&1 | head -60
fi
cat /proc/$(pgrep -x native_nano | head -1)/wchan 2>/dev/null; echo
awk '{print "utime_stall_ticks=" $15, "stime=" $16, "threads=" $20}' /proc/$(pgrep -x native_nano | head -1)/stat 2>/dev/null
