#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
echo "== INST_ custom constants =="
grep -rn "INST_CUSTOM\|CUSTOM0\|CUSTOM_0\|custom-2\|custom2" "$V"/hw "$V"/sim/simx "$V"/docs/designs/custom_accelerator_isa_extensions.md 2>/dev/null | head -30
echo "== doc encoding section =="
grep -n "0x5B\|0x0B\|opcode" "$V"/docs/designs/custom_accelerator_isa_extensions.md | head -20
