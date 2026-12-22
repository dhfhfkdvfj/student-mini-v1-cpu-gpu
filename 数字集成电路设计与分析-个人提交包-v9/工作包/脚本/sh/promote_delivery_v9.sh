#!/usr/bin/env bash
set -eu
OLD=/mnt/c/1/交付材料
NEW=/mnt/c/1/交付材料-v9
if [ ! -d "$NEW" ]; then echo "missing $NEW"; exit 1; fi
rm -rf "$OLD"
cp -a "$NEW" "$OLD"
echo PROMOTED_V9
