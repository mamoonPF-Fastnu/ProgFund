@echo off
setlocal

cd /d "%~dp0"

set "N=%~1"
if not defined N (
    set /p "N=Enter N: "
)

gcc -x c "C Program" -o "TaxiCabNumber.exe"
if errorlevel 1 (
    echo.
    echo Compilation failed.
    pause
    exit /b 1
)

echo.
"TaxiCabNumber.exe" "%N%"
echo.
pause
