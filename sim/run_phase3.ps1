$ErrorActionPreference = 'Stop'

Write-Host 'Cosmos X1 Phase 3 verification'

if (-not (Get-Command verilator -ErrorAction SilentlyContinue)) {
    Write-Error 'Verilator was not found in PATH. Install Verilator and rerun this script.'
}

New-Item -ItemType Directory -Force -Path 'sim/build' | Out-Null

$macSources = @(
    'rtl/core/cosmos_mac.sv',
    'sim/testbenches/tb_cosmos_mac.sv'
)

verilator --binary --timing -Wall --top-module tb_cosmos_mac --Mdir sim/build/mac $macSources
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

& '.\sim\build\mac\Vtb_cosmos_mac.exe'
if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }

Write-Host 'PHASE3_MAC_PASS'
