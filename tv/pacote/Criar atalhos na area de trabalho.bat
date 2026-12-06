@echo off
rem Cria um atalho na Area de Trabalho para cada jogo da pasta "Jogos".
powershell -NoProfile -ExecutionPolicy Bypass -File "%~dp0tv-criar-atalhos.ps1"
pause
