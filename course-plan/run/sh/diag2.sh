#!/usr/bin/env bash
set -u
PKG=/mnt/c/1/student-mini-v1-cpu-gpu
W=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/45193526b98cc11837b5d0e9bde8b53f93942a2c2fccdd4ce0b647f9c7cbd817
FROZ=$PKG/sources/build/student-mini/combined-cpu-v2/951fc915b089ce360fdb175c0e3ea4d8a4654e21098367384730fb98beff972a
echo "== top-level of frozen work dir =="
ls -la "$FROZ" | head -20
echo "== top-level of fresh work dir =="
ls -la "$W" | head -20
echo "== bios binaries =="
for d in "$FROZ" "$W"; do
  echo "-- $d"
  find "$d" -maxdepth 6 -name "bios.bin" -o -maxdepth 6 -name "bios.elf" 2>/dev/null | head -5
done
echo "== find any .bin/.elf under frozen =="
find "$FROZ" -maxdepth 6 \( -name "*.bin" -o -name "*.elf" \) | head -10
echo "== inputs.json =="
head -c 1500 "$FROZ/inputs.json" 2>/dev/null; echo
echo "---- fresh"
head -c 800 "$W/inputs.json" 2>/dev/null; echo
