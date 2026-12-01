@echo off
cd /d "%~dp0"
where gcc >nul 2>nul
if errorlevel 1 (
    echo GCC was not found. Install GCC and add it to PATH.
    pause
    exit /b 1
)
gcc -x c "C program" -o "graphics_engine.exe" -lm
if errorlevel 1 (
    echo.
    echo Compilation failed.
    pause
    exit /b 1
)
graphics_engine.exe
echo.
pause
