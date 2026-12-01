@echo off
cd /d "%~dp0"
if not exist "fft.exe" (
    echo Executable not found: fft.exe
    pause
    exit /b 1
)
if not exist "inputsample.txt" (
    echo Input file not found: inputsample.txt
    pause
    exit /b 1
)
fft.exe
echo.
pause
