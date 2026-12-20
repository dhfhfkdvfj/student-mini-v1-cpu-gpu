#!/bin/bash
cd /home/h18/course/vortex-src/vortex-master || exit 1
echo "== toolchain_prebuilt.sh.in =="
cat ci/toolchain_prebuilt.sh.in
echo
echo "== toolchain_install.sh.in (head 80) =="
head -80 ci/toolchain_install.sh.in
echo
echo "== toolchain_rev.sh =="
cat ci/toolchain_rev.sh
echo
echo "== submodule commits =="
git -C . ls-tree HEAD third_party 2>/dev/null || echo "(not a git tree)"
