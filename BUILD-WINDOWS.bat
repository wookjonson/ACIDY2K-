@echo off
cd /d "%~dp0"
cmake -S . -B build -A x64 || goto fail
cmake --build build --config Release --parallel 2 || goto fail
explorer "%~dp0build\AcidY2K_artefacts\Release"
pause
exit /b 0
:fail
echo Build failed. Send the error output to the developer.
pause
exit /b 1
