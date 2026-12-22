#!/bin/bash
set -u
PKG=/home/h18/course/student-mini-v1-cpu-gpu
echo "== build roots"
ls "$PKG/sources/build/student-mini" 2>/dev/null
echo "== gpu platform rtl script"
wc -l "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py"
sed -n '1,60p' "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py"
grep -n 'add_argument\|def main\|CLASSES\|KERNEL\|kernel\|opt' "$PKG/sources/scripts/run_student_mini_gpu_platform_rtl.py" | head -40
echo "== our gpu-platform-rtl works runs sample"
for w in 045ca93435583a1303606e7c3560ad8c5a227fdb43e70d55b439e9c681a95650 fdcd8f689ff70f32362bddb887b587d7ef8921b2c508faab73905d29743533db 28179c608a71a67e6b6d04e5a6e0b29f4e4e5ba7f3b0ac5f0b9a4d9d9f2e3fb9; do
  d="$PKG/sources/build/student-mini/gpu-platform-rtl/$w"
  [ -d "$d" ] || continue
  echo "-- $w"
  ls "$d" | head -20
  ls "$d/runs" 2>/dev/null | head -5
  find "$d/runs" -maxdepth 2 -name 'record.json' | head -2
  f=$(find "$d/runs" -maxdepth 2 -name 'record.json' | head -1); [ -n "$f" ] && python3 -c "import json;d=json.load(open('$f'));print(sorted(d.keys()));print({k:d[k] for k in list(d)[:12] if k not in ('output',)})" 2>/dev/null | head -5
done
echo "== liberty"
ls -la /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib 2>/dev/null
find "$PKG/sources" -maxdepth 4 -name 'sky130_fd_sc_hd__tt_025C_1v80.lib' 2>/dev/null
echo "== cpu physical top modules and macros"
gzip -dc "$PKG/physical/cpu/top/6_final.v.gz" | grep -n '^module' | head -10
gzip -dc "$PKG/physical/cpu/top/6_final.v.gz" | grep -c 'student_mini_cpu_rom_bank_0'
gzip -dc "$PKG/physical/cpu/rom-bank-00/6_final.v.gz" | grep -n '^module' | head -3
ls "$PKG/physical/cpu/rom-bank-00/" "$PKG/physical/cpu/rom-bank-00/abstract" 2>/dev/null
