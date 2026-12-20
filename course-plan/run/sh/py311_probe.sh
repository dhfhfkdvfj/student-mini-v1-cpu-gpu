#!/bin/bash
echo "== conda python =="
ls -l /opt/or/bin/python* 2>/dev/null | head
/opt/or/bin/python --version 2>&1 || true
echo "== other pythons =="
ls /usr/local/bin/python* /opt/*/bin/python3* 2>/dev/null | head
which -a python3.11 python3.10 2>/dev/null
echo "== apt network test =="
cd /tmp && timeout 60 apt-get download python3.11-minimal 2>&1 | tail -3
ls -l /tmp/python3.11*.deb 2>/dev/null | head -3
echo "== pypi cp311 wheel test =="
cd /tmp && timeout 120 python3 -m pip download klayout==0.28.17.post1 --python-version 311 --only-binary=:all: --no-deps -d /tmp/kl311 2>&1 | tail -4
ls -l /tmp/kl311 2>/dev/null
