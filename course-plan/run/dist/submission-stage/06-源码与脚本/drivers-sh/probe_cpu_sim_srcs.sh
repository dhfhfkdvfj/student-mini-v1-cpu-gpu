G=/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/combined-cpu-v2/6203247cf64b47341f28bb5db7b5cbef558bbc5114647fcb632a66d7ca4d76cc/soc/gateware
cat "$G/build_sim.sh"
echo ---
find "$G/modules" "$G/shared" -maxdepth 2 -type f | head -60
echo ---
verilator --version
