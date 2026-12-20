#!/usr/bin/env bash
set -u
PID=$(pgrep -x native_nano | head -1)
snap() {
  for t in /proc/$PID/task/*; do
    tid=${t##*/}
    tk=$(awk '{print $14+$15}' $t/stat 2>/dev/null)
    cm=$(cat $t/comm 2>/dev/null)
    wc=$(cat $t/wchan 2>/dev/null)
    echo "$tid $tk $cm $wc"
  done | sort -n
}
snap > /tmp/g_1.txt
sleep 6
snap > /tmp/g_2.txt
echo "tid delta_ticks(6s) comm wchan"
join /tmp/g_1.txt /tmp/g_2.txt | awk '{print $1, $5-$2, $3, $4}'
rm -f /tmp/g_1.txt /tmp/g_2.txt
