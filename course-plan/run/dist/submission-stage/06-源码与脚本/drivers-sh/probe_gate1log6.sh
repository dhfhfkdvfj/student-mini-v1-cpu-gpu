#!/usr/bin/env bash
cd /home/h18/sta-tmp/gate-gpu-test
echo "== diff cmd0 vs cmdf0"
diff <(tr ' ' '\n' < cmd0.sh) <(tr ' ' '\n' < cmdf0.sh) | head -60
echo "== cmd0 runtime bits"
grep -o "gate-rtl-w1[a-z]*" cmd0.sh | sort | uniq -c
grep -o "gate-rtl-w1[a-z]*" cmdf0.sh | sort | uniq -c
echo "== host in cmd0/cmdf0"
grep -o "gpu-platform-rtl/[0-9a-f]*" cmd0.sh cmdf0.sh | sort | uniq -c