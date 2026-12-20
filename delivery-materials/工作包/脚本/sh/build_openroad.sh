#!/bin/bash
# Build OpenROAD (commit 93e80ffb, from /opt/openroad.tar.gz) with system toolchain.
set -o pipefail
SRC=/home/h18/openroad-93e
BUILD=/home/h18/openroad-93e-build
LOG=/mnt/c/1/course-plan/run/logs/openroad-build.log
mkdir -p "$(dirname "$LOG")"
rm -rf "$BUILD"
mkdir -p "$BUILD"
echo "=== configure $(date) ===" 
cmake -S "$SRC" -B "$BUILD" -DCMAKE_BUILD_TYPE=Release -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ 2>&1 | tee "$LOG"
echo "=== build $(date) ===" 
cmake --build "$BUILD" -j32 2>&1 | tee -a "$LOG"
echo "=== done $(date) exit=$? ===" 
ls -la "$BUILD/src/openroad" 2>&1
