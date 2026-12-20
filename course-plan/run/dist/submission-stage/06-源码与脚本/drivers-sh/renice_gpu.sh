#!/bin/bash
for p in $(pgrep -f 'gpu-platform-rtl/206dede4'); do
  renice 19 -p "$p" >/dev/null 2>&1 && echo "nice19 $p"
done
ps -eo pid,ni,pcpu,etime,cmd --sort=-pcpu | head -12
