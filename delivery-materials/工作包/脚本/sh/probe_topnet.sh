set -e
G=/home/h18/sta-tmp/gate-env/gate-src
echo "== top host_cmd connections"
grep -n 'host_cmd\|host_rsp' $G/gpu_top.v | head -40
echo "== quadrant instance lines"
grep -n 'vortex_physical_top_q[0-3]' $G/gpu_top.v | head
echo "== q0 ports head"
sed -n '1,80p' $G/gpu_q0.v
echo "== search dcr in q0"
grep -n 'dcr' $G/gpu_q0.v | head -10
