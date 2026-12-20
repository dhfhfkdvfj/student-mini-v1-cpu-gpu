#!/usr/bin/env bash
# Build Verilator v5.040 (lock commit 51cdf52d...) into ~/course/tools/verilator-5.040
set -uo pipefail
export PATH="/usr/local/sbin:/usr/local/bin:/usr/sbin:/usr/bin:/sbin:/bin"
SRC="$HOME/course/tools-src/verilator"
PREFIX="$HOME/course/tools/verilator-5.040"
LOG="$HOME/course/tools-src/verilator-build.log"
mkdir -p "$(dirname "$PREFIX")"
cd "$SRC" || exit 1
echo "commit: $(git log -1 --format=%H)" | tee "$LOG"
autoconf >>"$LOG" 2>&1 || { echo "AUTOCONF FAILED"; exit 1; }
./configure --prefix="$PREFIX" >>"$LOG" 2>&1 || { echo "CONFIGURE FAILED"; tail -30 "$LOG"; exit 1; }
echo "configure done, building with -j6" | tee -a "$LOG"
make -j6 >>"$LOG" 2>&1
rc=$?
if [ $rc -ne 0 ]; then echo "MAKE FAILED rc=$rc"; tail -40 "$LOG"; exit 1; fi
make install >>"$LOG" 2>&1 || { echo "INSTALL FAILED"; tail -20 "$LOG"; exit 1; }
"$PREFIX/bin/verilator" --version
"$PREFIX/bin/verilator_bin" --version
echo "VERILATOR_BUILD_OK"
