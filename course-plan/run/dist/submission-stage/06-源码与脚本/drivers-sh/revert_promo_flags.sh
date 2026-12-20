#!/usr/bin/env bash
F=/home/h18/course/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile
cp /mnt/c/1/course-plan/run/wp5-cpu/native_nano_bios.Makefile.orig "$F"
tail -3 "$F"
md5sum "$F" /mnt/c/1/student-mini-v1-cpu-gpu/sources/integration/litex/native_nano_bios/Makefile
