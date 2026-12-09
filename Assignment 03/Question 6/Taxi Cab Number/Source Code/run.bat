@echo off
setlocal

cd /d "%~dp0"

gcc -x c "C Program" -o "TaxiCabNumber.exe"
if errorlevel 1 (
    echo.
    echo Compilation failed.
    pause
    exit /b 1
)

echo.
"TaxiCabNumber.exe"
echo.
pause
