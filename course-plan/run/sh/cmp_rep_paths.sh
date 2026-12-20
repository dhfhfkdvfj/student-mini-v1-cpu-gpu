set -e
D=/home/h18/sta-tmp/fullchip
echo "=== SHIPPED report first 140 lines"
sed -n '1,140p' $D/shipped/fullchip.rpt
echo "=== OUR report first 140 lines"
sed -n '1,140p' $D/fullchip_repro.rpt
