#!/bin/bash
MK=/mnt/d/open-soc-ai-labs-vortex/tests/hip/common.mk
echo "== VX_CFLAGS definition =="
grep -n "VX_CFLAGS" "$MK" | head -10
echo "== run-simx target =="
sed -n '/^run-simx/,/^$/p' "$MK" | cut -c1-400 | head -20
echo "== POCL_VORTEX_CFLAGS line =="
grep -n "POCL_VORTEX_CFLAGS" "$MK" | cut -c1-200
