#!/usr/bin/env bash
set -u
P=/home/h18/course/student-mini-v1-cpu-gpu
find $P/sources/build -name 'sim_rom.init' -o -name 'sim.v' 2>/dev/null | while read f; do
  if [ -f "$f" ]; then echo "$(stat -c '%s %y' "$f") $f"; fi
done
echo "== any elf/bin firmware smaller =="
find $P/sources/build $P/sources/software -name '*.bin' -o -name '*.elf' 2>/dev/null | xargs -r ls -la 2>/dev/null | head -40
echo "== course cpu boundary refs =="
grep -rl 'cpu-rom-v2-boundary\|rom_bank' $P/sources/build 2>/dev/null | head
