@echo off
cd /d "%~dp0"
gcc -std=c11 -Wall -Wextra -Wpedantic -O0 -g main.c helpers.c laberintos.c test.c buscar_caminos.c -o micromouse.exe
if errorlevel 1 exit /b 1
echo Compilacion correcta: micromouse.exe
