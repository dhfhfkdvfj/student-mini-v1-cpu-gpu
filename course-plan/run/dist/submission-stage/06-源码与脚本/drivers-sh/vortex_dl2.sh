#!/bin/bash
# Download Vortex v3.0.8 prebuilt toolchain (ubuntu/focal) through GitHub proxies.
# v2: only *.partaa (and single-file .bz2) carry the BZh magic; middle parts are validated by size only.
# After all parts land, merged archive is checked with bzip2 -t.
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

needs_magic() {  # true when this file must start with BZh
  case "$1" in
    *.part??) [ "${1##*.}" = "partaa" ] && return 0; return 1 ;;
    *.tar.bz2) return 0 ;;
    *) return 1 ;;
  esac
}

ok_file() {  # ok_file <path> <want> <name>
  local f=$1 want=$2 name=$3 sz
  [ -f "$f" ] || return 1
  sz=$(stat -c%s "$f")
  [ "$sz" -eq "$want" ] || return 1
  if needs_magic "$name"; then head -c 3 "$f" | grep -q 'BZh' || return 1; fi
  return 0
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
  if ok_file "$out" "$want" "$name"; then echo "  SKIP $name ($(stat -c%s "$out") B)"; return 0; fi
  sz=$(stat -c%s "$out" 2>/dev/null || echo 0)
  if [ "$sz" -gt "$want" ]; then rm -f "$out"; sz=0; fi
  for p in "${PROXIES[@]}"; do
    url="${p}https://raw.githubusercontent.com/${REPO}/${REV}/${dir}/${name}"
    echo "[$(date +%H:%M:%S)] GET $name (want $want, have $sz) via ${p#https://}"
    timeout 3600 curl -sSL --retry 5 --retry-delay 5 --continue-at - -o "$out" "$url"
    if ok_file "$out" "$want" "$name"; then echo "  OK $name ($(stat -c%s "$out") B)"; return 0; fi
    sz=$(stat -c%s "$out" 2>/dev/null || echo 0)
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
echo "== magic check (first part of each archive) =="
for f in "$DL"/*.partaa "$DL"/*.tar.bz2; do
  [ -f "$f" ] || continue
  case "$f" in *.partab|*.partac|*.partad|*.partae|*.partaf|*.partag|*.partah|*.partai|*.partaj|*.partak) continue;; esac
  printf '%s ' "$(basename "$f")"; head -c 3 "$f" | od -An -c | tr -d ' \n'; echo
done
