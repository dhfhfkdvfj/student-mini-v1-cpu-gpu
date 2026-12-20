#!/bin/bash
# Parallel downloader for vortex-toolchain-prebuilt v3.0.8 (ubuntu/focal).
# Usage: vortex_dl3.sh            -> fetch everything with PAR workers
#        vortex_dl3.sh <dir> <n>  -> fetch one file (worker mode)
set -u
REV=v3.0.8
REPO=vortexgpgpu/vortex-toolchain-prebuilt
DL=/home/h18/course/vortex-dl
PAR=${PAR:-6}
LOG=/mnt/c/1/course-plan/run/logs/vortex_dl3.log
mkdir -p "$DL"

one() {
  local dir=$1 name=$2 out="$DL/$2" want=0 sz=0 url p
  local proxies=(https://ghfast.top/ https://ghproxy.net/ https://gh-proxy.com/)
  for p in "${proxies[@]}"; do
    url="${p}https://raw.githubusercontent.com/${REPO}/${REV}/${dir}/${name}"
    want=$(timeout 60 curl -sSI "$url" | tr -d '\r' | awk 'tolower($1)=="content-length:"{print $2}' | tail -1)
    [ "${want:-0}" -gt 1000 ] && break
    want=0
  done
  [ "${want:-0}" -gt 1000 ] || { echo "NOLEN $name" >> "$LOG"; return 1; }
  if [ -f "$out" ]; then
    sz=$(stat -c%s "$out")
    [ "$sz" -eq "$want" ] && { echo "SKIP $name" >> "$LOG"; return 0; }
    [ "$sz" -gt "$want" ] && rm -f "$out"
  fi
  for p in "${proxies[@]}"; do
    url="${p}https://raw.githubusercontent.com/${REPO}/${REV}/${dir}/${name}"
    timeout 3600 curl -sSL --http1.1 --retry 6 --retry-delay 5 --retry-all-errors --continue-at - -o "$out" "$url" 2>>"$LOG"
    sz=$(stat -c%s "$out" 2>/dev/null || echo 0)
    if [ "$sz" -eq "$want" ]; then echo "OK $name $sz" >> "$LOG"; return 0; fi
    echo "BAD $name $sz/$want" >> "$LOG"
  done
  echo "ERR $name" >> "$LOG"
  return 1
}

if [ $# -eq 2 ]; then
  one "$1" "$2"
  exit $?
fi

ITEMS=(
"llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partaa"
"llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partab"
"llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partac"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaa"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partab"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partac"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partad"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partae"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaf"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partag"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partah"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partai"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaj"
"riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partak"
"pocl/ubuntu/focal pocl.tar.bz2"
"libc32 libc32.tar.bz2"
"libcrt32 libcrt32.tar.bz2"
"chipstar/ubuntu/focal chipstar.tar.bz2"
"verilator/ubuntu/focal verilator.tar.bz2.partaa"
"verilator/ubuntu/focal verilator.tar.bz2.partab"
"verilator/ubuntu/focal verilator.tar.bz2.partac"
)

echo "== start $(date +%H:%M:%S) PAR=$PAR ==" >> "$LOG"
printf '%s\n' "${ITEMS[@]}" | xargs -P "$PAR" -I{} bash -c "$(declare -f one); DL='$DL'; REV='$REV'; REPO='$REPO'; LOG='$LOG'; one {}"
echo "== done $(date +%H:%M:%S) ==" >> "$LOG"
ls -l "$DL" >> "$LOG"
