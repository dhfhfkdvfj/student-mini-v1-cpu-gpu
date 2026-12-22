#!/bin/bash
set -e
T=/mnt/c/1/quicktest-v10
rm -rf "$T"
mkdir -p "$T"
cp -a /mnt/c/1/交付材料-v9 "$T/交付材料"
echo "=== full delivery copy quick ==="
cd "$T/交付材料/工作包"
bash 一键复现/oneclick-repro.sh quick
echo "=== workpackage-only copy quick ==="
mkdir -p "$T/only"
cp -a "$T/交付材料/工作包" "$T/only/工作包"
cd "$T/only/工作包"
bash 一键复现/oneclick-repro.sh quick
echo QUICK_CLEAN_TEST_OK
