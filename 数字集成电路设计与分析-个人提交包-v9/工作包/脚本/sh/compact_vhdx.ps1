# Reclaim the sparse space inside the WSL2 ext4.vhdx.
# Usage:  pwsh -File C:\1\course-plan\run\sh\compact_vhdx.ps1
# Requires: no heavy job running inside WSL (openroad / klayout / Vsim), otherwise their work is lost.
$ErrorActionPreference = 'Stop'
$tar   = 'D:\wsl\ubuntu-clean.tar'
$dest  = "$env:LOCALAPPDATA\wsl\Ubuntu"
$vhdx  = "$dest\ext4.vhdx"

function Free($d) { [math]::Round((Get-PSDrive $d).Free / 1GB, 1) }
$before = Free C
$vhdxBefore = [math]::Round((Get-Item $vhdx).Length / 1GB, 1)
Write-Host ("before: C free {0} GB, vhdx {1} GB" -f $before, $vhdxBefore)

$ErrorActionPreference = 'Continue'
$busy = (wsl -d Ubuntu -- bash -c "pgrep -c -f '[o]penroad|[k]layout|[V]sim|[d]o-5_2_route' || true" 2>$null | Select-Object -First 1)
$ErrorActionPreference = 'Stop'
if ($busy -and $busy.Trim() -ne '0') {
    Write-Host "REFUSING: heavy job still running inside WSL ($busy procs)."
    exit 2
}

New-Item -ItemType Directory -Force -Path 'D:\wsl' | Out-Null
if (Test-Path $tar) { Remove-Item $tar -Force }
Write-Host 'step 1/4 export ...'
wsl --export Ubuntu $tar
if ($LASTEXITCODE -ne 0) { Write-Host 'EXPORT FAILED'; exit 3 }
Write-Host ("export done: {0:N1} GB" -f ((Get-Item $tar).Length / 1GB))

Write-Host 'step 2/4 shutdown + unregister ...'
wsl --shutdown
Start-Sleep -Seconds 8
wsl --unregister Ubuntu
if ($LASTEXITCODE -ne 0) { Write-Host 'UNREGISTER FAILED'; exit 4 }

Write-Host 'step 3/4 import ...'
wsl --import Ubuntu $dest $tar --version 2
if ($LASTEXITCODE -ne 0) { Write-Host 'IMPORT FAILED'; exit 5 }

Write-Host 'step 4/4 verify ...'
wsl -d Ubuntu -- bash -c "whoami; ls -l /home/h18/orfs/flow/results/sky130hd/sim/base/6_final.gds | awk '{print \$5}'; df -h / | tail -1"
$vhdxAfter = [math]::Round((Get-Item $vhdx).Length / 1GB, 1)
$after = Free C
Write-Host ("after: C free {0} GB (+{1}), vhdx {2} GB (was {3})" -f $after, [math]::Round($after - $before, 1), $vhdxAfter, $vhdxBefore)
Write-Host "tar kept at $tar ($([math]::Round((Get-Item $tar).Length/1GB,1)) GB) - delete when satisfied"
