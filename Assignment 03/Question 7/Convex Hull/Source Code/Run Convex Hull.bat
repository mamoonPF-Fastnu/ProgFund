@echo off
setlocal
cd /d "%~dp0"

where gcc >nul 2>nul
if errorlevel 1 (
    echo GCC was not found. Install GCC and add it to PATH.
    pause
    exit /b 1
)

if not exist "cords.txt" (
    echo Input file not found: cords.txt
    pause
    exit /b 1
)

gcc -x c "C Program" -o "convex_hull.exe" -lm
if errorlevel 1 (
    echo.
    echo Compilation failed.
    pause
    exit /b 1
)

"convex_hull.exe"
echo.
pause
endlocal
