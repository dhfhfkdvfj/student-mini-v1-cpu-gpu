set -e
echo "== /home/soclab"
ls -la /home/soclab
find /home/soclab -maxdepth 3 -printf "%y %s %p\n" 2>/dev/null | head -80
echo "== /home/soclab/src"
ls -la /home/soclab/src 2>/dev/null || true
echo "== /home/soclab/.local/bin"
ls -la /home/soclab/.local/bin 2>/dev/null | head
echo "== /home/soclab/tools"
ls -la /home/soclab/tools 2>/dev/null | head
echo "== search soclab for vortex libs / orfs results"
find /home/soclab -iname "*vortex*" -o -iname "*.lib" 2>/dev/null | head -40
