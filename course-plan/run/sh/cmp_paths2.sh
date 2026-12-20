set +e
D=/home/h18/sta-tmp/fullchip
P=/home/h18/course/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta
echo "== shipped report paths (start/end/slack)"
zcat $P/fullchip.rpt.gz | grep -E "^(Startpoint|Endpoint|  slack)" | head -120
echo "== our report paths (start/end/slack)"
grep -E "^(Startpoint|Endpoint|  slack)" $D/fullchip_repro.rpt | head -160
echo "== libs"
sha256sum /home/h18/orfs/flow/platforms/sky130hd/lib/sky130_fd_sc_hd__tt_025C_1v80.lib
echo "== alt sta binaries"
ls /opt/ord/bin 2>&1 | head -20
ls /opt/or/bin 2>&1 | head -30
find /opt /usr/local -maxdepth 4 -type f -name "sta" 2>/dev/null | head
echo "== openroad version"
/opt/ord/bin/openroad -version 2>&1 | head -2
/opt/or/bin/openroad -version 2>&1 | head -2
