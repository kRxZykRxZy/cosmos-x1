@echo off
setlocal EnableExtensions EnableDelayedExpansion
cd /d "%~dp0.."
python tools\test_engine.py %*
set "RC=%ERRORLEVEL%"
echo.
if not "%RC%"=="0" echo TEST ENGINE FAILED - see evidence\test_engine for logs.
if "%RC%"=="0" echo TEST ENGINE PASSED - see evidence\test_engine for logs.
exit /b %RC%
