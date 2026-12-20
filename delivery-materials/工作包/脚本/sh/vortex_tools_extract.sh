#!/bin/bash
# Unpack the vortex-toolchain-prebuilt archives into TOOLDIR and link the course paths.
# Each archive is extracted into a temp dir; a single top-level directory is hoisted,
# otherwise the temp dir contents become the component root.
set -eu
DL=/home/h18/course/vortex-dl
TOOLDIR=/home/h18/course/vortex-tools
LOG=/mnt/c/1/course-plan/run/logs/vortex_tools_extract.log
mkdir -p "$TOOLDIR"
exec > >(tee -a "$LOG") 2>&1

install_dir() {  # install_dir <tmp> <comp>
  local tmp=$1 comp=$2 n
  n=$(find "$tmp" -mindepth 1 -maxdepth 1 | wc -l)
  local only
  only=$(find "$tmp" -mindepth 1 -maxdepth 1 -type d | wc -l)
  if [ "$n" -eq 1 ] && [ "$only" -eq 1 ]; then
    mv "$(find "$tmp" -mindepth 1 -maxdepth 1 -type d)" "$TOOLDIR/$comp"
  else
    mkdir -p "$TOOLDIR/$comp"
    (shopt -s dotglob; mv "$tmp"/* "$TOOLDIR/$comp"/)
  fi
  rmdir "$tmp" 2>/dev/null || true
}

unpack_parts() {  # unpack_parts <base> <comp>
  local base=$1
  local comp=$2
  local merged tmp
  merged="$DL/$base.merged.tar.bz2"
  rm -f "$merged"
  cat "$DL/$base".tar.bz2.part* > "$merged"
  echo "-- bzip2 -t $base ($(stat -c%s "$merged") B)"
  bzip2 -t "$merged"
  tmp=$(mktemp -d)
  echo "-- extract $base"
  tar xjf "$merged" -C "$tmp"
  rm -f "$merged"
  install_dir "$tmp" "$comp"
  echo "   -> $TOOLDIR/$comp: $(ls "$TOOLDIR/$comp" | head -4 | tr '\n' ' ')"
}

unpack_single() {  # unpack_single <name> <comp>
  local name=$1 comp=$2 tmp
  echo "-- bzip2 -t $name"
  bzip2 -t "$DL/$name.tar.bz2"
  tmp=$(mktemp -d)
  echo "-- extract $name"
  tar xjf "$DL/$name.tar.bz2" -C "$tmp"
  install_dir "$tmp" "$comp"
  echo "   -> $TOOLDIR/$comp: $(ls "$TOOLDIR/$comp" | head -4 | tr '\n' ' ')"
}

unpack_parts llvm-vortex llvm-vortex
unpack_parts riscv32-gnu-toolchain riscv32-gnu-toolchain
unpack_parts verilator verilator
for comp in pocl libc32 libcrt32 chipstar; do
  unpack_single "$comp" "$comp"
done

echo "== tree =="
ls -l "$TOOLDIR"
echo "== link =="
if [ ! -e /mnt/d/open-soc-ai-labs-vortex-tools ]; then
  ln -s "$TOOLDIR" /mnt/d/open-soc-ai-labs-vortex-tools
fi
ls -ld /mnt/d/open-soc-ai-labs-vortex-tools
"$TOOLDIR/llvm-vortex/bin/clang++" --version | head -2 || true
"$TOOLDIR/riscv32-gnu-toolchain/bin/riscv32-unknown-elf-gcc" --version | head -1 || true
"$TOOLDIR/verilator/bin/verilator" --version || true
