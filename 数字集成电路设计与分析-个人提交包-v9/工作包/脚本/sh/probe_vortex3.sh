#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
echo "== intrinsics custom =="
grep -n "custom\|w8a8\|wgather" "$V"/sw/kernel/include/vx_intrinsics.h 2>/dev/null | head -40
echo "== VX_types.toml custom/opcode =="
grep -n -i "custom\|opcode" "$V"/VX_types.toml | head -40
echo "== decode.sv opcode greps =="
grep -n "OP_\|opcode" "$V"/hw/rtl/core/VX_decode.sv | head -60
