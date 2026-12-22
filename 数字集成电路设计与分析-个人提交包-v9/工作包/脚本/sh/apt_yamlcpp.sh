#!/bin/bash
# Install libyaml-cpp-dev (needed by ramulator2 inside Vortex v3.0 rtlsim build).
set -u
LOG=/mnt/c/1/course-plan/run/logs/apt_yamlcpp.log
exec > >(tee -a "$LOG") 2>&1
echo "== start $(date -Is) =="
sudo -n true && echo SUDO_OK || { echo NO_SUDO; exit 1; }
sudo -n apt-get install -y --no-install-recommends libyaml-cpp-dev 2>&1 | tail -15
echo "rc=$?"
ls /usr/include/yaml-cpp/yaml.h 2>/dev/null && echo YAML_HEADER_OK
echo "== done $(date -Is) =="
