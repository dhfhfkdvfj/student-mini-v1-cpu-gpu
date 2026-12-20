#!/bin/bash
# GCC 13+ trips -Wdangling-reference inside ramulator's bundled spdlog/fmt;
# simx builds with -Werror -Wfatal-errors.  Downgrade that one diagnostic.
set -e
F=/mnt/d/open-soc-ai-labs-vortex/sim/simx/Makefile
if grep -q "Wno-error=dangling-reference" "$F"; then
  echo "already patched"; exit 0
fi
cp -n "$F" "$F.bak_dangling"
sed -i 's/^CXXFLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror$/CXXFLAGS += -std=c++17 -Wall -Wextra -Wfatal-errors -Werror -Wno-error=dangling-reference/' "$F"
grep -n "Wno-error=dangling-reference" "$F"
