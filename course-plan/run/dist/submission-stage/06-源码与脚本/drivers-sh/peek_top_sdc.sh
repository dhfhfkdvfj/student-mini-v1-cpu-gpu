set +e
D=/home/h18/sta-tmp/fullchip/top
echo "== clock lines"
grep -nE "create_clock|create_generated_clock|set_clock_latency|set_clock_uncertainty|set_clock_groups|set_false_path|set_multicycle|set_input_delay|set_output_delay|set_max_delay|set_min_delay" $D/top.sdc | head -40
echo "== counts"
grep -c "set_input_delay" $D/top.sdc
grep -c "set_output_delay" $D/top.sdc
grep -n "rst_ni" $D/top.sdc | head
echo "== first 40 lines"
sed -n '1,40p' $D/top.sdc
echo "== sha of sdc"
sha256sum $D/top.sdc
