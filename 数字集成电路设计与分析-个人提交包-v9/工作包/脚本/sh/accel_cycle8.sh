#!/usr/bin/env bash
# Stop the current (stale-BIOS) accelerator run and rebuild with the patched
# helper, verifying that the BIOS binary really contains the new debug format.
set -u
echo "== $(date +%H:%M:%S) stopping stale run"
pkill -f 'obj_dir/Vsim' 2>/dev/null
pkill -f 'accel_cycle7.sh' 2>/dev/null
pkill -f 'serial.sh /tmp/accel_c7_serial.log' 2>/dev/null
sleep 2
ps -eo pid,args | grep -E 'obj_dir/Vsim|accel_cycle7|serial.sh' | grep -v grep | head -5
echo "== stale objects"
G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu-accel-soc
S=/home/h18/course/student-mini-v1-cpu-gpu/sources
rm -f "$G/software/bios/student_mini_baseline_entry.o" \
      "$G/software/bios/student_mini_baseline_entry.d" \
      "$G/software/bios/bios.bin" "$G/software/bios/bios.elf"
touch "$S/integration/litex/bios/student_mini_session.c" \
      "$S/integration/litex/bios/student_mini_accel.h"
echo "== rebuild $(date +%H:%M:%S)"
bash /mnt/c/1/course-plan/run/sh/soc_rebuild_accel.sh > /tmp/rb8.log 2>&1
echo "rebuild_rc=$? $(date +%H:%M:%S)"
echo "== bios string check"
strings -a "$G/software/bios/bios.bin" 2>/dev/null | grep -m2 'ACCEL_DEBUG' || echo "NO BIOS STRING"
python3 /mnt/c/1/course-plan/run/py/decode_init.py "$G/gateware/sim_rom.init" | head -4
cp -f /tmp/accel4.log /tmp/accel4.cycle7.log 2>/dev/null; echo "== sim $(date +%H:%M:%S)"
cd "$G/gateware" || exit 1
timeout 1200 ./obj_dir/Vsim > /tmp/accel4.log 2>&1
echo "sim_exit=$? $(date +%H:%M:%S) ordinals=$(grep -c 'STUDENT_CPU ordinal' /tmp/accel4.log)"
echo "== debug lines"
grep -m1 'ACCEL_DEBUG' /tmp/accel4.log | cut -c1-300
grep -m1 'ACCEL_DESC ' /tmp/accel4.log | cut -c1-340
grep -m1 'ACCEL_PAYLOAD' /tmp/accel4.log | cut -c1-340
grep -m1 'ACCEL_XCHECK' /tmp/accel4.log | cut -c1-240
grep -m1 'ACCEL_COHERENCE' /tmp/accel4.log | cut -c1-200
grep -m3 'ACCEL_FAIL' /tmp/accel4.log | cut -c1-200
grep -m1 'STUDENT_CPU_DMA_PROBE' /tmp/accel4.log | cut -c1-200
echo "== compare"
python3 /mnt/c/1/course-plan/run/py/compare_platform_accel.py 2>&1 | head -14
echo "== detail"
python3 /mnt/c/1/course-plan/run/py/accel_diff_detail.py /tmp/accel4.log 2>&1 | head -16
echo "== $(date +%H:%M:%S) cycle8 done"
