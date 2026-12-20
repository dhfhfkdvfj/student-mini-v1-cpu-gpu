#!/usr/bin/env bash
set -e
B=/home/h18/openram/technology/sky130
S=/home/h18/pdk/sky130_fd_bd_sram/cells
mkdir -p "$B/gds_lib" "$B/mag_lib" "$B/maglef_lib" "$B/lvs_lib" "$B/calibre_lvs_lib" "$B/klayout_lvs_lib" "$B/sp_lib" "$B/tech"
cp -f "$S"/*/*.gds "$B/gds_lib/" 2>/dev/null || true
cp -f /home/h18/pdk/skywater-pdk/libraries/sky130_fd_sc_hd/latest/cells/dlxtn/sky130_fd_sc_hd__dlxtn_1.gds "$B/gds_lib/" 2>/dev/null || true
cp -f "$S"/*/*.mag "$B/mag_lib/" 2>/dev/null || true
for f in "$S"/*/*.maglef; do
  cp -f "$f" "$B/maglef_lib/$(basename "$f" .maglef).mag"
done
for f in "$S"/*/*.lvs.spice; do
  cp -f "$f" "$B/lvs_lib/$(basename "$f" .lvs.spice).sp"
done
for f in "$S"/*/*.lvs.calibre.spice; do
  cp -f "$f" "$B/calibre_lvs_lib/$(basename "$f" .lvs.calibre.spice).sp"
done
for f in "$S"/*/*.lvs.klayout.spice; do
  cp -f "$f" "$B/klayout_lvs_lib/$(basename "$f" .lvs.klayout.spice).sp"
done
for f in "$S"/*/*.spice; do
  case "$f" in
    *.lvs.spice|*.lvs.calibre.spice|*.lvs.klayout.spice) ;;
    *) cp -f "$f" "$B/sp_lib/$(basename "$f" .spice).sp" ;;
  esac
done
cp -f /home/h18/pdk/skywater-pdk/libraries/sky130_fd_sc_hd/latest/cells/dlxtn/sky130_fd_sc_hd__dlxtn_1.spice "$B/sp_lib/sky130_fd_sc_hd__dlxtn_1.sp"
cp -f /home/h18/pdk/sky130A/libs.tech/magic/sky130A.magicrc "$B/tech/.magicrc"
cp -f /home/h18/pdk/sky130A/libs.tech/magic/sky130A.magicrc "$B/mag_lib/.magicrc"
cp -f /home/h18/pdk/sky130A/libs.tech/magic/sky130A.magicrc "$B/maglef_lib/.magicrc"
echo "counts: $(ls "$B/gds_lib" | wc -l) gds, $(ls "$B/sp_lib" | wc -l) sp, $(ls "$B/mag_lib" | wc -l) mag, $(ls "$B/maglef_lib" | wc -l) maglef"
ls "$B/gds_lib" | head -5
