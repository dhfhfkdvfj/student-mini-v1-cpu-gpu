#!/usr/bin/env bash
set -u
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817
FROZ=$PKG/sources/build/student-mini/combined-cpu-v2/951fc915b089ce360fdb175c0e3ea4d8a4654e21098367384730fb98beff972a
echo "== compare fresh baseline vs frozen records =="
python3 /mnt/c/1/course-plan/run/py/compare_records.py \
  /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/student-mini-v1/results/b71e038f7860cfe831cc4a805614606ad95dc653c3bda28925be810307e9fe66/results.json \
  baseline-fresh /mnt/c/1/course-plan/run/wp2-fresh-baseline.json
echo
echo "== frozen soc build exists? =="
ls -d "$FROZ/soc" 2>/dev/null || echo "MISSING in package"
echo "== diff generated headers =="
for f in soc/software/include/generated/mem.h soc/software/include/generated/regions.ld soc/csr.csv soc/software/include/generated/soc.h; do
  if [ -f "$FROZ/$f" ] && [ -f "$W/$f" ]; then
    echo "--- $f"
    diff "$FROZ/$f" "$W/$f" | head -20
  else
    echo "--- $f : missing one side"
  fi
done
echo "== litex version in venv =="
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
.venv/bin/python -c "import litex; print('litex', getattr(litex,'__version__','?'))" 2>&1 | tail -2
.venv/bin/pip show litex 2>/dev/null | head -4
echo "== lock pins =="
grep -n -i "litex" third_party/sources.lock.json | head -10
grep -n -i "litex" requirements-lock.txt | head -5
