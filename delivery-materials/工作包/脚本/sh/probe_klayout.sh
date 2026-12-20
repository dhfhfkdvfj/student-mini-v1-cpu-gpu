cd /home/h18/orfs/flow/platforms/sky130hd || exit 1
echo "== drc decks =="
find . -maxdepth 3 -iname '*drc*' | head -20
echo "== klayout invocations in ORFS =="
grep -rn 'klayout' --include=*.tcl --include=*.mk /home/h18/orfs/flow 2>/dev/null | head -10
echo "== deck tiling support =="
grep -rln 'tiles\|tile_size\|threads' $(find . -maxdepth 3 -iname '*drc*' | head -5) 2>/dev/null | head
