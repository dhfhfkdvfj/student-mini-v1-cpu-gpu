#!/bin/bash
echo "== case dirs with desc.bin"
find /mnt/c/1/course-plan/run -name 'desc.bin' -printf '%s %p\n' 2>/dev/null | head -20
echo "== mem.bin"
find /mnt/c/1/course-plan/run -name 'mem.bin' -printf '%s %p\n' 2>/dev/null | head -20
echo "== running heavy procs"
pgrep -af 'openroad|klayout|make' | head -6
free -m | head -3
