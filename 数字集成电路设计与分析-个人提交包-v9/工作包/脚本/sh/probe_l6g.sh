cd /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/cpu1000-soc/gateware || exit 1
echo "== ram_bus ack assigns =="
grep -n 'ram_bus_ram_bus_ack' sim.v | head -20
echo "== interface ack assigns =="
grep -n 'coursesimsoc_interface_ack' sim.v | head -20
