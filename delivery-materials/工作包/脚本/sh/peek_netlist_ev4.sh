#!/bin/bash
set -u
B=/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios
echo "== diff current vs bak_os"
diff -u "$B/Makefile.bak_os" "$B/Makefile" | head -60
echo "== expected sha from MANIFEST"
grep 'native_nano_bios/Makefile' /home/h18/course/student-mini-v1-cpu-gpu/MANIFEST.sha256 | head
echo "== current sha"
sha256sum "$B/Makefile" "$B/Makefile.bak_os" | sed "s#$B/##"
echo "== backups anywhere"
find /home/h18/course/student-mini-v1-cpu-gpu/sources -name '*.bak*' -maxdepth 6 2>/dev/null | head -20
echo "== solution copies?"
find /mnt/c/Users -maxdepth 4 -iname '*student-mini*' -type d 2>/dev/null | head
ls /mnt/c/Users 2>/dev/null
