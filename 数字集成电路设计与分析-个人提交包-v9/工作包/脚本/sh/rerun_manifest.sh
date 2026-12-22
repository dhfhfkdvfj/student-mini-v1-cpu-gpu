#!/bin/bash
set -u
cd /mnt/c/1/course-plan/run || exit 1
python3 py/release_manifest.py 2>&1 | tail -30
