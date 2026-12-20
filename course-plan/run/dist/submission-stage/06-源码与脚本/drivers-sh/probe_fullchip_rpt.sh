set -e
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu
echo "== fullchip rpt head"
zcat $P/fullchip-sta/fullchip.rpt.gz | head -120
echo "== fullchip rpt grep endpoints/startpoints"
zcat $P/fullchip-sta/fullchip.rpt.gz | grep -n -E "Startpoint|Endpoint|slack" | head -60
echo "== sta.log head"
zcat $P/fullchip-sta/sta.log.gz | head -80
echo "== sta.log tail"
zcat $P/fullchip-sta/sta.log.gz | tail -40
echo "== stub lib content"
cat /home/h18/course/student-mini-v1-cpu-gpu/sources/grading/evidence/vortex-physical/macros/vortex_sp_32x1024_w4.lib | head -120
echo "== macro module port in q0 netlist"
zcat $P/vortex_physical_top_q0/6_final.v.gz | grep -n -E "^module vortex_sp_32x1024_w4|^module " | head -20
