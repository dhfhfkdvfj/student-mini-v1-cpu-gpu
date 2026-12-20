#!/bin/bash
echo "== apt candidates"
apt-cache search ^libxt6 | head; apt-cache search ^libxaw7 | head
apt-cache policy libxt6t64 libxaw7t64 libxmu6t64 libxpm4t64 2>&1 | grep -E '^lib|Candidate'
echo "== openram env refs"
grep -rn "os.environ" /home/h18/openram/technology/sky130/tech/tech.py | head -20
echo "== magicrc files"
ls -la /home/h18/openram/technology/sky130/tech/ | head -20
for f in /home/h18/openram/technology/sky130/tech/.magicrc /home/h18/openram/technology/sky130/custom/.magicrc; do echo "--- $f"; cat "$f" 2>/dev/null; done
echo "== pdk magicrc"
head -40 /opt/or/share/pdk/sky130A/libs.tech/magic/sky130A.magicrc 2>&1
echo "== py311 bin"
ls /home/h18/py311/bin 2>&1 | head; ls /home/h18/smvenv/bin | head
echo "== pip index test"
timeout 60 /home/h18/course/student-mini-v1-cpu-gpu/sources/.venv/bin/pip download --no-deps --dest /tmp/pipt scipy 2>&1 | tail -2
