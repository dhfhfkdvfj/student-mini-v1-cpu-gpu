#!/bin/bash
# Clear chipStar/POCL module caches (they key on the module, not our source edits)
# and re-run one ordinal.
rm -rf /home/h18/.cache/chipStar /home/h18/.cache/pocl
export CHIP_MODULE_CACHE_DIR=/tmp/chip_mod_cache_$$
mkdir -p "$CHIP_MODULE_CACHE_DIR"
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
rm -rf "$CHIP_MODULE_CACHE_DIR"
