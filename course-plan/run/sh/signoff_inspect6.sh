#!/bin/bash
cd /mnt/c/1/course-plan
sed -n '415,440p' run/SOC-双芯片签核推进指南-2026-12-11.md
echo "=== guide S10/gate-level sections"
grep -n "门级" run/SOC-双芯片签核推进指南-2026-12-11.md | head -50