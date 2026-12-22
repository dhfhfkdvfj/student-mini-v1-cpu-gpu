set -e
echo "== home"; ls -la /home
echo "== wsl distros (from powershell)"
wsl.exe -l -v 2>/dev/null || true
echo "== search /mnt for vortex macro libs (timeout 180s)"
timeout 180 find /mnt/c /mnt/d /mnt/e -iname "*vortex_sp_32x1024*" -print 2>/dev/null | head -60 || true
echo "== search /mnt for any vortex macro lib"
timeout 180 find /mnt/c /mnt/d /mnt/e -iname "vortex_*_TT_1p8V_25C.lib" -print 2>/dev/null | head -30 || true
echo "== /mnt/c/Users"
ls -la /mnt/c/Users 2>/dev/null | head
echo "== open-soc-ai-labs anywhere"
timeout 120 find /mnt/c /mnt/d /mnt/e -maxdepth 5 -iname "open-soc-ai-labs" -print 2>/dev/null | head -20 || true
echo "== maybe build dirs"
ls -la /home/h18/course/student-mini-v1-cpu-gpu/sources/build/openram/vortex-banked/vortex_sp_32x1024_w4/ 2>/dev/null || true
