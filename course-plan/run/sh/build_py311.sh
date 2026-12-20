#!/bin/bash
set -e
cd /home/h18
if [ ! -x /home/h18/py311/bin/python3.11 ]; then
  if [ ! -f Python-3.11.9.tar.xz ]; then
    curl -sLO https://www.python.org/ftp/python/3.11.9/Python-3.11.9.tar.xz
  fi
  rm -rf Python-3.11.9
  tar xf Python-3.11.9.tar.xz
  cd Python-3.11.9
  ./configure --prefix=/home/h18/py311 --without-doc-strings >/tmp/py311_conf.log 2>&1
  make -j24 >/tmp/py311_make.log 2>&1
  make install >/tmp/py311_install.log 2>&1
fi
/home/h18/py311/bin/python3.11 -V
