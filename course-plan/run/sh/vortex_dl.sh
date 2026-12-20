#!/bin/bash
# Download Vortex v3.0.8 prebuilt toolchain (ubuntu/focal) through GitHub proxies.
# Robust: verifies HTTP length, refuses stale "404: Not Found" prefixes, resumes only valid bz2 prefixes.
set -u
REV=v3.0.8
REPO=vortexgpgpu/vortex-toolchain-prebuilt
DL=/home/h18/course/vortex-dl
mkdir -p "$DL"
LOG=/mnt/c/1/course-plan/run/logs/vortex_dl.log
exec > >(tee -a "$LOG") 2>&1
PROXIES=(https://ghfast.top/ https://ghproxy.net/)

remote_len() {
  local url=$1 out
  out=$(timeout 90 curl -sSI "$url" | tr -d '\r' | awk 'tolower($1)=="content-length:"{print $2}' | tail -1)
  echo "${out:-0}"
}

fetch() {  # fetch <dir> <name>
  local dir=$1 name=$2 out="$DL/$2" sz=0 want=0 url p
  for p in "${PROXIES[@]}"; do
    url="${p}https://raw.githubusercontent.com/${REPO}/${REV}/${dir}/${name}"
    want=$(remote_len "$url")
    [ "$want" -gt 1000 ] && break
    echo "  (length probe failed via ${p#https://}: $want)"
  done
  if [ "$want" -le 1000 ]; then echo "  ERROR no length for $name"; return 1; fi
  if [ -f "$out" ]; then
    sz=$(stat -c%s "$out")
    if [ "$sz" -eq "$want" ] && head -c 3 "$out" | grep -q 'BZh'; then
      echo "  SKIP $name ($sz B)"; return 0
    fi
    if ! head -c 3 "$out" | grep -q 'BZh'; then rm -f "$out"; sz=0; fi
  fi
  for p in "${PROXIES[@]}"; do
    url="${p}https://raw.githubusercontent.com/${REPO}/${REV}/${dir}/${name}"
    echo "[$(date +%H:%M:%S)] GET $name (want $want, have $sz) via ${p#https://}"
    timeout 2400 curl -sSL --retry 5 --retry-delay 5 --continue-at - -o "$out" "$url"
    sz=$(stat -c%s "$out" 2>/dev/null || echo 0)
    if [ "$sz" -eq "$want" ] && head -c 3 "$out" | grep -q 'BZh'; then echo "  OK $name ($sz B)"; return 0; fi
    echo "  BAD $name ($sz/$want B)"
  done
  echo "  ERROR $name"
  return 1
}

ITEMS="
llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partaa
llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partab
llvm-vortex/ubuntu/focal llvm-vortex.tar.bz2.partac
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaa
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partab
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partac
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partad
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partae
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaf
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partag
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partah
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partai
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partaj
riscv32-gnu-toolchain/ubuntu/focal riscv32-gnu-toolchain.tar.bz2.partak
pocl/ubuntu/focal pocl.tar.bz2
libc32 libc32.tar.bz2
libcrt32 libcrt32.tar.bz2
chipstar/ubuntu/focal chipstar.tar.bz2
verilator/ubuntu/focal verilator.tar.bz2.partaa
verilator/ubuntu/focal verilator.tar.bz2.partab
verilator/ubuntu/focal verilator.tar.bz2.partac
"
echo "$ITEMS" | while read -r dir name; do
  [ -z "${name:-}" ] && continue
  fetch "$dir" "$name"
done
echo "== summary =="
ls -l "$DL"
