#!/bin/bash
echo "== apt candidates =="
apt-cache policy python3.11 python3.12 python3.13 2>/dev/null | head -20
echo "== python.org reachability =="
timeout 40 curl -sI https://www.python.org/ftp/python/3.11.9/Python-3.11.9.tar.xz 2>&1 | head -3
echo "== klayout wheels for other cp versions =="
for v in 312 313 310; do
  echo "-- cp$v"
  cd /tmp && timeout 90 python3 -m pip download klayout==0.28.17.post1 --python-version $v --only-binary=:all: --no-deps -d /tmp/kl$v 2>&1 | tail -2
done
echo "== ssl headers =="
ls /usr/include/openssl/ssl.h /usr/include/zlib.h /usr/include/ffi.h 2>/dev/null
