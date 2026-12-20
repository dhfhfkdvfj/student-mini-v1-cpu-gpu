#!/bin/bash
echo "== vortex-src =="
ls -d /root/course/vortex-src 2>/dev/null && du -sh /root/course/vortex-src 2>/dev/null
ls /root/course/vortex-src 2>/dev/null | head -20
echo
echo "== vortex build dir =="
ls /root/course/vortex-src/build 2>/dev/null | head
find /root/course/vortex-src/build -maxdepth 3 -name '*simx*' -o -maxdepth 3 -name 'Vortex*' 2>/dev/null | head
echo
echo "== riscv toolchain =="
command -v riscv64-unknown-elf-gcc || command -v riscv64-linux-gnu-gcc || echo "no riscv gcc"
ls -d /opt/riscv* /root/course/*riscv* /usr/lib/riscv* 2>/dev/null
echo
echo "== libpng / deps =="
ls /usr/include/png.h 2>/dev/null || echo "no png.h"
dpkg -l 2>/dev/null | grep -E 'libpng-dev|libboost.*dev|device-libc' | awk '{print $2}' | head
echo
echo "== course gpu runners =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/scripts/ | grep -E '^run_|^replay_|_gpu' | head -40
echo
echo "== course root =="
ls /home/h18/course/student-mini-v1-cpu-gpu | head
echo
echo "== prior gpu work in run/ =="
grep -rl "vortex\|Vortex" /mnt/c/1/course-plan/run --include='*.py' --include='*.sh' --include='*.md' 2>/dev/null | head -20
