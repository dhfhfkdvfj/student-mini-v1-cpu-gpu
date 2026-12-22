#!/usr/bin/env bash
# Freeze the heavy artifacts of the current signoff into an immutable backup dir.
# Usage: backup_artifacts.sh [tag]
set -eu
TAG=${1:-$(date -u +%Y%m%dT%H%M%SZ)}
SRC=/mnt/c/1/course-plan
DST=$SRC/backup/$TAG
mkdir -p "$DST"
FAIL=0

copy() { # copy <relpath> [newname]
  local rel=$1 name=${2:-$(basename "$1")}
  if [ -f "$SRC/$rel" ]; then
    cp -a "$SRC/$rel" "$DST/$name" && echo "ok   $rel -> $name" || { echo "FAIL $rel"; FAIL=1; }
  else
    echo "miss $rel"; FAIL=1
  fi
}

copy run/wp6-orfs-10ns/ord/6_final.def
copy run/wp6-orfs-10ns/ord/6_final.spef
copy run/wp6-orfs-10ns/ord/6_final.gds
copy run/wp6-orfs-10ns/ord/6_final.v
copy run/wp6-orfs-10ns/ord/6_final.sdc
copy run/wp6-orfs-10ns/ord/6_final.cdl
copy run/wp6-orfs-10ns/ord/6_lvs.lvsdb
copy run/wp6-orfs-10ns/ord/6_lvs.log
copy run/wp6-orfs-10ns/ord/6_finish.rpt
copy run/signoff/cpu_final.v
copy run/signoff/gpu_final.v
copy run/signoff/cpu_final.spef
copy run/signoff/gpu_final.spef
copy run/证据包.zip

if [ -d "$SRC/sources/build-litex" ]; then :; fi
( cd "$DST" && sha256sum * > SHA256SUMS.txt )
cat > "$DST/README.md" <<EOF
# $TAG

Frozen copy of the signoff artifacts (cpu/gpu top, P3 block, evidence zip).
Verify: \`cd $DST && sha256sum -c SHA256SUMS.txt\`
Source: $SRC (release manifest: run/release/manifest-*.json)
EOF
echo "backup_dir=$DST"
du -sh "$DST"
exit $FAIL
