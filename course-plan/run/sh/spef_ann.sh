set -e
D=/home/h18/sta-tmp/fullchip
echo "== warning type counts (ours)"
grep -oE "Warning [0-9]+:" $D/fullchip2.log | sort | uniq -c | sort -rn | head -20 || true
echo "== warning count (ours)"
grep -c "Warning" $D/fullchip2.log || true
echo "== spef lines ours"
grep -iE "spef|parasitic|annotat" $D/fullchip2.log | head -30 || true
echo "== top spef head"
head -40 $D/top/top.spef
echo "== top spef design"
grep -m3 -E "^\*DESIGN|^\*DIVIDER|^\*DELIMITER|^\*NAME_MAP|^\*T_UNIT|^\*C_UNIT|^\*R_UNIT" $D/top/top.spef
echo "== search clkpin net in top spef"
grep -n "clkpin_net_vortex_physical_top_q0_inst" $D/top/top.spef | head -5 || true
echo "== our top-level net names sample"
grep -n "^\*D_NET" $D/top/top.spef | head -5
echo "== shipped report extract/warnings"
mkdir -p $D/shipped
gunzip -c /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/fullchip.rpt.gz > $D/shipped/fullchip.rpt
gunzip -c /home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/sta.log.gz > $D/shipped/sta.log
grep -oE "Warning [0-9]+:" $D/shipped/sta.log | sort | uniq -c | sort -rn | head -20 || true
grep -iE "spef|parasitic|annotat" $D/shipped/sta.log | head -20 || true
