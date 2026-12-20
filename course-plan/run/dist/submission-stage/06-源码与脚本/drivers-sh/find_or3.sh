#!/usr/bin/env bash
find /opt/OpenROAD -maxdepth 4 -name 'openroad*' -type f 2>/dev/null | head
echo "== bins in /opt/OpenROAD"
ls /opt/OpenROAD 2>/dev/null | head
echo "== docker/podman"
which docker podman 2>/dev/null
echo "== orfs git log"
cd /opt/orfs && git log --oneline -3 2>/dev/null | head -3
