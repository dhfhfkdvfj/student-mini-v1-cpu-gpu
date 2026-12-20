import subprocess, os
W='/home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/206dede404dc431be6fe7a78a57a25213f243a3ae5d9f2895229ffeecc670d2e'
log='/mnt/c/1/course-plan/run/logs/fault_simx.log'
print(open(log, errors='replace').read()[-3000:])
print('=== run-command.sh')
print(open(W+'/run-command.sh').read())
print('=== libs')
print(subprocess.run(['bash','-c','ls -la %s/sw/runtime 2>/dev/null; ls %s/vortex-build/sw/runtime 2>/dev/null | head -40'%(W,W)],capture_output=True,text=True).stdout)
print('=== old work exists?')
print(subprocess.run(['bash','-c','ls /home/h18/course/student-mini-v1-cpu-gpu/sources/build/student-mini/gpu-platform-rtl/88257956ed7b936c2843572209276a2b542c1b44491a546d27a52d29637afa97 2>&1 | head -5'],capture_output=True,text=True).stdout)
