#!/bin/bash
# Fetch yaml-cpp without root: apt-get download the debs, unpack into the tools dir.
set -u
D=/home/h18/course/vortex-dl/yamlcpp
LOG=/mnt/c/1/course-plan/run/logs/apt_yamlcpp2.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
mkdir -p "$D" && cd "$D" || exit 1
apt-get download libyaml-cpp-dev libyaml-cpp0.8 2>&1 | tail -6
ls -lh *.deb 2>/dev/null
for f in *.deb; do dpkg-deb -x "$f" "$D/root"; done
find "$D/root" -name 'yaml.h' 2>/dev/null | head -3
find "$D/root" -name 'libyaml-cpp*' 2>/dev/null | head -5
echo "== done $(date -Is) =="
