set +e
D=/home/h18/sta-tmp/fullchip
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta
echo "== shipped busy_o path (448..520)"
zcat $P/fullchip.rpt.gz | sed -n '448,520p'
echo "== ours busy_o path"
sed -n '455,523p' $D/fullchip_repro.rpt
echo "== sdc clock/derate/uncertainty lines"
grep -nE "set_clock_uncertainty|set_timing_derate|set_operating_conditions|set_case_analysis|set_disable_timing|set_max_transition|set_max_capacitance|set_max_fanout|set_load|set_driving_cell" $D/top/top.sdc | head -20
echo "== shipped log for rst_ni / blackbox"
zcat $P/sta.log.gz | grep -cE "black box|blackbox|Warning 198"
zcat $P/sta.log.gz | grep -nE "Warning 198|black box" | head -5
