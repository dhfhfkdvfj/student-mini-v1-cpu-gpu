#!/usr/bin/env bash
# Route B step 2: base toolchain via apt (run as root inside WSL).
set -uo pipefail
export DEBIAN_FRONTEND=noninteractive
export NEEDRESTART_MODE=a
echo "== apt-get update =="
apt-get update -o Acquire::Retries=3 2>&1 | tail -5
PKGS="bash build-essential ca-certificates clang cmake curl git gtkwave make ninja-build \
binutils-riscv64-unknown-elf gcc-riscv64-unknown-elf \
python3 python3-pip python3-venv verilator yosys z3 \
bison flex autoconf help2man perl gawk graphviz pkg-config \
libffi-dev libfl-dev libreadline-dev tcl-dev zlib1g-dev libgoogle-perftools-dev \
libssl-dev libboost-dev boolector"
echo "== installing: $PKGS =="
apt-get install -y --no-install-recommends $PKGS 2>&1 | tail -25
rc=$?
echo "APT_EXIT=$rc"
