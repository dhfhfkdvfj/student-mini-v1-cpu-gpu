#!/bin/bash
echo "== search for vortex toolchain copies =="
for root in /home/h18 /opt /root /mnt/c/1 /mnt/c/Users /mnt/d; do
  find "$root" -maxdepth 4 \( -iname 'llvm-vortex*' -o -iname 'pocl*' -o -iname 'open-soc-ai-labs*' -o -iname 'riscv32-gnu-toolchain*' -o -iname 'chipstar*' \) 2>/dev/null | head -8
done
echo
echo "== libvortex2.a / student_mini binaries =="
find / -maxdepth 8 -name 'libvortex2.a' -o -maxdepth 8 -name 'student_mini' -type f 2>/dev/null | head -10
echo
echo "== archives on C: =="
find /mnt/c/1 -maxdepth 3 \( -iname '*vortex*.tar*' -o -iname '*vortex*.zip' -o -iname '*open-soc*' \) 2>/dev/null | head -10
echo
echo "== kernel_compat contents (newest build) =="
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d*/kernel_compat 2>/dev/null | head
echo
echo "== runs sample =="
ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d*/runs 2>/dev/null | head -5
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/056d*/runs/*/transcript.log 2>/dev/null | head -20
