set -e
echo "== workspace physical tree (gpu fullchip-sta)"
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/ 2>/dev/null
echo "== fullchip-sta completion"
cat /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta/completion.json 2>/dev/null | head -120
echo "== fullchip-sta all files"
find /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/fullchip-sta -maxdepth 3 -type f -printf "%s %p\n" 2>/dev/null | head -60
echo "== gpu top files"
find /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/top -maxdepth 3 -type f -printf "%s %p\n" 2>/dev/null | head -60
echo "== gpu logs"
ls -la /mnt/c/1/student-mini-v1-cpu-gpu/physical/gpu/top/logs/ 2>/dev/null
echo "== search openram"
ls -d /home/h18/openram* /opt/openram* /home/h18/orfs/flow/designs/*/openram* 2>/dev/null || true
find /home/h18 /opt -maxdepth 4 -iname "*openram*" 2>/dev/null | head -20 || true
echo "== search vortex_sp_32x1024 libs"
find /mnt/c/1/student-mini-v1-cpu-gpu /home/h18 /opt -iname "*vortex_sp_32x1024*" 2>/dev/null | head -30 || true
