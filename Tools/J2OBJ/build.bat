@echo off
setlocal

cd /d "%~dp0"

set "APP_NAME=J2OBJ"
set "ENTRY=src\main.py"
set "ICON=j2obj.ico"

if not exist "%ICON%" (
    if exist "src\%ICON%" (
        set "ICON=src\%ICON%"
    ) else if exist "assets\%ICON%" (
        set "ICON=assets\%ICON%"
    )
)

python -m PyInstaller --version >nul 2>&1
if errorlevel 1 (
    echo ERROR: PyInstaller is not installed in the active Python environment.
    echo Install it with: python -m pip install pyinstaller
    exit /b 1
)

set "ICON_ARGS="
if exist "%ICON%" (
    set "ICON_ARGS=--icon "%ICON%" --add-data "%ICON%;.""
) else (
    echo WARNING: %ICON% not found; building without custom icon.
)

python -m PyInstaller --noconfirm --clean --onefile --windowed ^
    --name "%APP_NAME%" ^
    --paths "." ^
    --paths "src" ^
    --hidden-import "juiced2_convert" ^
    %ICON_ARGS% ^
    "%ENTRY%"

if errorlevel 1 (
    echo BUILD FAILED.
    exit /b 1
)

echo.
echo Built: dist\%APP_NAME%.exe
endlocal
