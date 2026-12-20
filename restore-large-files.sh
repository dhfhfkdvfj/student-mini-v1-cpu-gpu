#!/bin/bash
# Restore files that were gzipped for GitHub storage, verifying sha256 of the originals.
set -euo pipefail
cd "$(dirname "$0")"
while IFS= read -r line; do
  h=${line%%  *}
  f=${line#*  }
  [ -n "$f" ] || continue
  gzip -dc "$f.gz" > "$f"
  echo "$h  $f" | sha256sum -c -
  echo "restored $f"
done < LARGE-FILES.sha256
