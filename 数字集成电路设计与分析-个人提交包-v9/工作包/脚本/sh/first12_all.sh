#!/usr/bin/env bash
set -u
cd /mnt/c/1/course-plan/run || exit 1
export CLEAR_CACHE=0
python3 py/nanogpu_first12.py os
python3 py/nanogpu_first12.py o2b
echo FIRST12_ALL_DONE
