#!/usr/bin/env bash
cd /home/h18/course/student-mini-v1-cpu-gpu/sources
echo "== bios files =="
ls integration/litex/bios/*.c 2>/dev/null
echo "== grep descriptor in bios =="
grep -ln '0x40000000\|ACCELERATOR_BASE\|descriptor' integration/litex/bios/*.c 2>/dev/null
echo "== grep accelerator in tests =="
grep -rln 'numeric-accelerator\|accelerator_shell\|run-numeric-smoke' tests scripts integration 2>/dev/null | head -20
echo "== soc.py py main =="
sed -n '1900,1952p' integration/litex/soc.py
