#!/usr/bin/env bash
find /opt /usr/local /home/h18 -maxdepth 6 -name openroad -type f 2>/dev/null | head -10
echo "== versions"
for p in $(find /opt /usr/local -maxdepth 6 -name openroad -type f 2>/dev/null | head -5); do
  echo "$p -> $($p -version 2>/dev/null | head -1)"
done
echo "== global_connect in platform"
grep -n "global_connect" /home/h18/orfs/flow/platforms/sky130hd/global_connect.tcl 2>/dev/null | head -3
sed -n '1,20p' /home/h18/orfs/flow/platforms/sky130hd/global_connect.tcl 2>/dev/null
