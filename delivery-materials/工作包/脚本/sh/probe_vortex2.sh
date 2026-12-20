#!/usr/bin/env bash
set -u
V=/mnt/d/open-soc-ai-labs-vortex
echo "== hw =="
ls "$V"/hw | head
echo "== find alu files =="
find "$V"/hw -maxdepth 3 -iname "*alu*" 2>/dev/null | head -20
echo "== find muldiv =="
find "$V" -maxdepth 5 -iname "*muldiv*" 2>/dev/null | head
echo "== docs custom =="
grep -rln -i "custom instruction" "$V"/docs "$V"/README.md "$V"/AGENTS.md 2>/dev/null | head
echo "== decode files =="
find "$V"/hw -iname "*decode*" | head
echo "== sw kernels =="
ls "$V"/tests 2>/dev/null | head -20
