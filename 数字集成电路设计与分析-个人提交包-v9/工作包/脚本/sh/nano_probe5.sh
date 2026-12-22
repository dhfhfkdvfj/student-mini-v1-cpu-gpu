#!/bin/bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources 2>/dev/null || exit 1
echo "== ptq.npz / inputs.json / candidate json near native image =="
find . -name 'ptq.npz' 2>/dev/null | head
find . -name 'inputs.json' -path '*native*' 2>/dev/null | head
find . -name '*candidate*.json' 2>/dev/null | head
echo "== image dir contents =="
IMG=build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e
ls -l "$IMG" 2>/dev/null | head
echo "== native-nano dir =="
ls -l build/student-mini/native-nano/ 2>/dev/null | head
