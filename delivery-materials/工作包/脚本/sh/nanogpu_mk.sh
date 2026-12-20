#!/bin/bash
MK=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
echo "== VX_CFLAGS lines =="
grep -n "VX_CFLAGS" "$MK" | head -10
echo "== script nanogpu_flags.sh =="
cat /mnt/c/1/course-plan/run/sh/nanogpu_flags.sh
