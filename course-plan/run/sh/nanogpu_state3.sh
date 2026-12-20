#!/bin/bash
NG=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/native-gpu
echo "== real vs symlink vortex-build =="
for d in $NG/*/; do
  vb="$d/vortex-build"
  if [ -L "$vb" ]; then echo "$(basename $d | cut -c1-12) SYMLINK -> $(readlink $vb | tail -c 20)"; else echo "$(basename $d | cut -c1-12) REAL $(ls $vb/sw/runtime/libsimx.so 2>/dev/null | wc -l)"; fi
done
echo "== libsimx sizes =="
ls -l $NG/a82a2cc09d211ea84a6265eea6dde3776fbc5ab378efb03d8133196762f4025d/vortex-build/sw/runtime/libsimx.so
ls -l /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db/vortex-build/sw/runtime/libsimx.so
