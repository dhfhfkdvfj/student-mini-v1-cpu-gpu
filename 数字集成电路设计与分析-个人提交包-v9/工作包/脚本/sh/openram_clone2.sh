#!/bin/bash
cd /home/h18
rm -rf openram openram_tmp
echo "== try1 direct http1.1"
timeout 600 git -c http.version=HTTP/1.1 clone --depth 1 https://github.com/VLSIDA/OpenRAM.git openram 2>&1 | tail -3
if [ ! -d openram/.git ]; then
  echo "== try2 proxy ghfast"
  rm -rf openram
  timeout 600 git -c http.version=HTTP/1.1 clone --depth 1 https://ghfast.top/https://github.com/VLSIDA/OpenRAM.git openram 2>&1 | tail -3
fi
if [ -d openram/.git ]; then
  cd openram
  echo "== fetch locked commit"
  timeout 300 git fetch --depth 1 origin b2b069ce119d1488cbe6883b2240bceb5c7ce29a 2>&1 | tail -3
  git checkout b2b069ce119d1488cbe6883b2240bceb5c7ce29a 2>&1 | tail -3 || git checkout FETCH_HEAD 2>&1 | tail -3
  echo "== HEAD"; git rev-parse HEAD
  ls | head -30
else
  echo CLONE_FAILED
fi
