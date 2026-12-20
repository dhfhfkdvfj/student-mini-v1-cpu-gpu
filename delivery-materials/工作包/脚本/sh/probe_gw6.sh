#!/bin/bash
set -u
G=/home/h18/sta-tmp/gate-env
echo "=== cpu-compile.log"; head -30 "$G/cpu-compile.log"
echo "=== gatesim binaries"; find /home/h18/sta-tmp -maxdepth 4 -type f -name 'gatesim*' -printf '%p %s\n' 2>/dev/null | head
echo "=== command files"; cat "$G/gate-diag1-cmd.sh" | head -40
echo "=== list gate-env subdirs"; ls -la "$G" | sed -n '30,80p'
