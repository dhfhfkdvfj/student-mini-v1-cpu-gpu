#!/bin/bash
# Check whether POCL's kernel cache is masking kernel changes.
echo "== pocl cache dirs =="
ls -d ~/.cache/pocl* /tmp/pocl* 2>/dev/null
echo "== env probes =="
export POCL_KERNEL_CACHE=0
export POCL_CACHE_DIR=/tmp/pocl-nocache-$$
bash /mnt/c/1/course-plan/run/sh/gpu_opt_probe.sh
rm -rf /tmp/pocl-nocache-$$
