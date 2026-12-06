# Cria na Área de Trabalho um atalho para cada jogo da pasta "Jogos".
$pasta   = Split-Path -Parent $MyInvocation.MyCommand.Path
$exe     = Join-Path $pasta 'snes9x-x64.exe'
$jogos   = Join-Path $pasta 'Jogos'
$desktop = [Environment]::GetFolderPath('Desktop')
$shell   = New-Object -ComObject WScript.Shell

if (-not (Test-Path $exe)) { Write-Host "Não achei o snes9x-x64.exe nesta pasta."; exit 1 }

$arquivos = Get-ChildItem -Path $jogos -File | Where-Object { $_.Extension -match '^\.(sfc|smc|swc|fig|zip|7z|jma)$' }
if (-not $arquivos) { Write-Host "Nenhum jogo encontrado na pasta Jogos."; exit 0 }

foreach ($j in $arquivos) {
    $nome = [IO.Path]::GetFileNameWithoutExtension($j.Name)
    # tira marcações tipo (USA), [!] do nome do atalho
    $nome = ($nome -replace '\s*[\(\[][^\)\]]*[\)\]]', '').Trim()
    $lnk = $shell.CreateShortcut((Join-Path $desktop "$nome.lnk"))
    $lnk.TargetPath       = $exe
    $lnk.Arguments        = '"' + $j.FullName + '"'
    $lnk.WorkingDirectory = $pasta
    $lnk.IconLocation     = "$exe,0"
    $lnk.Description      = "Jogar $nome"
    $lnk.Save()
    Write-Host "Atalho criado: $nome"
}
Write-Host ""
Write-Host "Pronto! Os atalhos estão na Área de Trabalho."
