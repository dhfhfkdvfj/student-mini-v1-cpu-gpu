#!/usr/bin/env bash
set -u
C=/home/h18/course/student-mini-v1-cpu-gpu
W=$C/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc
echo "======== completion.json"
cat "$W/completion.json"
echo "======== inputs.json head"
head -c 2000 "$W/inputs.json"; echo
echo "======== console.log tail"
tail -20 "$W/console.log"
echo "======== sim_rom.init line count"
wc -l "$W/soc/gateware/sim_rom.init"
echo "======== native image manifest"
cat "$C/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/manifest.json"
echo "======== native image host-golden"
cat "$C/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/host-golden.json"
echo "======== image header head"
head -40 "$C/sources/build/student-mini/native-image/22d75cbfe70c0611fc73d43e06464313b399bdbe7151647d45863c3a8331ec4e/student_mini_native_image.h"
echo "======== cpu v2 header script"
sed -n '1,160p' "$C/sources/scripts/student_mini_cpu_v2_header.py"
echo "======== combined_cpu_v2 script"
sed -n '1,160p' "$C/sources/scripts/run_student_mini_combined_cpu_v2.py"
echo "======== v2 entry source"
ls -la "$C/sources/integration/litex/combined_mini_bios_v2"
echo "======== v2 Makefile"
cat "$C/sources/integration/litex/combined_mini_bios_v2/Makefile"
