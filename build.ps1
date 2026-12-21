$ErrorActionPreference = 'Stop'
Push-Location $PSScriptRoot
try {
    New-Item -ItemType Directory -Force build,output | Out-Null
    $sources = Get-ChildItem src -Filter *.cpp -File | ForEach-Object { "src/" + $_.Name }
    & g++ -std=c++14 -Wall -Wextra -g -Iinclude @sources -o build/schedule.exe
    if ($LASTEXITCODE -ne 0) { exit $LASTEXITCODE }
} finally { Pop-Location }
