#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
grep -n "dispatcher_top" integration/litex/soc.py | head -20
echo "--- instance params ---"
sed -n '/fragment.add_instance(/,/)/p' integration/litex/soc.py | head -60
