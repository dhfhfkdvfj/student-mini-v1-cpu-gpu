#!/usr/bin/env bash
# Install Vortex prebuilt toolchain components for the student-mini GPU route.
# Downloads go through ghfast.top (GitHub mirror) with direct raw fallback, resumable.
set -uo pipefail
REV=d0e3fed1dbc4bbc882ea7d453d339b8dde874c13
OSVERSION=ubuntu/focal
RAW="https://raw.githubusercontent.com/vortexgpgpu/vortex-toolchain-prebuilt/${REV}"
MIRROR="https://ghfast.top/${RAW}"
TOOLDIR=/mnt/d/open-soc-ai-labs-vortex-tools
WORK=/home/h18/course/vxdl
mkdir -p "$WORK" "$TOOLDIR"
cd "$WORK" || exit 1

get() { # remote-path local-name
  local i
  for i in 1 2 3 4 5 6; do
    if curl -fsSL --retry 2 --retry-delay 2 --max-time 900 -C - -o "$2" "$MIRROR/$1"; then
      echo "ok(mirror) $1 $(stat -c%s "$2") bytes"; return 0
    fi
    echo "mirror retry $i for $1 ($(stat -c%s "$2" 2>/dev/null || echo 0) bytes so far)"
    sleep 2
  done
  for i in 1 2 3; do
    if curl -fsSL --retry 2 --retry-delay 2 --max-time 900 -C - -o "$2" "$RAW/$1"; then
      echo "ok(direct) $1 $(stat -c%s "$2") bytes"; return 0
    fi
    echo "direct retry $i for $1"
    sleep 3
  done
  echo "FAIL $1"; return 1
}

split_tar() { # name dir letters
  local name=$1 dir=$2 letters=$3 a
  rm -f "${name}.tar.bz2.parta"[a-z]
  for a in $letters; do
    get "${dir}/${name}.tar.bz2.parta${a}" "${name}.tar.bz2.parta${a}" || return 1
  done
  cat "${name}.tar.bz2".parta[a-z] > "${name}.tar.bz2" || return 1
  bzip2 -t "${name}.tar.bz2" || { echo "CORRUPT ${name}"; return 1; }
  tar -xf "${name}.tar.bz2" || return 1
  rm -rf "${TOOLDIR:?}/$name" && mv "$name" "$TOOLDIR" || return 1
  rm -f "${name}.tar.bz2"*
}

plain_tar() { # name remote-path
  get "$2" "$1.tar.bz2" || return 1
  bzip2 -t "$1.tar.bz2" || { echo "CORRUPT $1"; return 1; }
  tar -xf "$1.tar.bz2" || return 1
  rm -rf "${TOOLDIR:?}/$1" && mv "$1" "$TOOLDIR" || return 1
  rm -f "$1.tar.bz2"
}

echo "== riscv32-gnu-toolchain ==" ; split_tar riscv32-gnu-toolchain riscv32-gnu-toolchain/$OSVERSION "$(echo {a..k})" || exit 1
echo "== llvm-vortex =="           ; split_tar llvm-vortex llvm-vortex/$OSVERSION "$(echo {a..c})" || exit 1
echo "== verilator =="             ; split_tar verilator verilator/$OSVERSION "$(echo {a..c})" || exit 1
echo "== pocl =="                  ; plain_tar pocl pocl/$OSVERSION/pocl.tar.bz2 || exit 1
echo "== chipstar =="              ; plain_tar chipstar chipstar/$OSVERSION/chipstar.tar.bz2 || exit 1
echo "== libcrt32 =="              ; plain_tar libcrt32 libcrt32/libcrt32.tar.bz2 || exit 1
echo "== libc32 =="                ; plain_tar libc32 libc32/libc32.tar.bz2 || exit 1
echo "== sv2v =="                  ; plain_tar sv2v sv2v/$OSVERSION/sv2v.tar.bz2 || exit 1

icd_dir="$TOOLDIR/pocl/etc/OpenCL/vendors"
if [ -d "$icd_dir" ]; then
  libpocl=$(ls "$TOOLDIR"/pocl/lib/libpocl.so.*.* 2>/dev/null | head -1)
  [ -n "$libpocl" ] && echo "$libpocl" > "$icd_dir/pocl.icd"
  echo "icd -> $libpocl"
fi

echo "=== versions ==="
"$TOOLDIR/verilator/bin/verilator" --version 2>&1 | head -2
"$TOOLDIR/llvm-vortex/bin/clang" --version 2>&1 | head -3
"$TOOLDIR/riscv32-gnu-toolchain/bin/riscv32-unknown-elf-gcc" --version 2>&1 | head -1
ls "$TOOLDIR"
du -sh "$TOOLDIR"
echo "TOOLCHAIN_OK"
