#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
echo "== top level =="
ls "$V" | head -30
echo "== VX_alu files =="
ls "$V"/src/VX_alu* 2>/dev/null
echo "== grep custom opcode =="
grep -rln "custom" "$V"/src --include=*.sv --include=*.v --include=*.vhd 2>/dev/null | head -20
echo "== grep 0x5b / 0x0b opcode =="
grep -rn "0x5b\|0x5B\|OP_CUSTOM\|op_custom\|CUSTOM0\|custom0" "$V"/src "$V"/sim/simx 2>/dev/null | head -30
echo "== simx isa =="
ls "$V"/sim/simx 2>/dev/null | head -20
