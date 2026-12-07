@echo off
rem Scarface decomp portal — server only (remote-split simulation).
rem No browser opens here: the page is opened separately with START_UI.bat.
rem
rem   START_SERVER.bat                — localhost server, default port 8085
rem   set SCARFACE_PORT=8091 ^& START_SERVER.bat
rem                                — same, on a non-standard port
rem   set SCARFACE_HOST=0.0.0.0 ^& START_SERVER.bat
rem                                — answer the whole LAN (trusted network only,
rem                                  close it afterwards; see docs/REMOTE_CLIENT_SPLIT.md)
rem   set SCARFACE_WEB_ORIGINS=http://192.168.0.10:8000 ^& START_SERVER.bat
rem                                — allow a static page on another machine
rem                                  (or a file:// page via "null") to call /api/*
rem                                  and /download/* cross-site.
rem                                  Built in, no env needed: this computer's own
rem                                  client page (START_UI.bat file:// mode as
rem                                  "null", serve mode as http://127.0.0.1:8000).
title Scarface decomp portal (server only)
cd /d "%~dp0"

set "PY="
where py >nul 2>&1 && set "PY=py -3"
if not defined PY where python >nul 2>&1 && set "PY=python"
if not defined PY (
  echo.
  echo  Python 3 is not installed.
  echo  Get it from https://www.python.org/downloads/ and, on the installer's first screen,
  echo  tick "Add python.exe to PATH". Then double-click START_SERVER.bat again.
  echo.
  pause
  exit /b 1
)

rem The compiler: set up by itself the first time, when VCToolkitSetup.exe is in this folder, binaries\,
rem source_archives\ or Downloads. Says nothing when it is already there or the installer isn't.
%PY% portal\scripts\setup_msvc71.py --auto

rem A quick setup check: says only what needs fixing (game files, compiler, port). The full report,
rem with how to fix each thing: python portal\doctor.py
%PY% portal\doctor.py --startup

rem The portal's packages live in portal\.venv, so nothing is installed system-wide and no
rem administrator rights are needed.
set "PYTHONDONTWRITEBYTECODE=1"
if not exist "portal\.venv\Scripts\python.exe" (
  echo  Setting up the portal's Python packages ^(first run only^)...
  %PY% -m venv portal\.venv
  if errorlevel 1 (
    echo.
    echo  Could not create the portal\.venv folder. Reinstall Python from https://www.python.org/downloads/
    echo  with the default options, then try again.
    pause
    exit /b 1
  )
)
rem A set-up that was cut short leaves portal\.venv without pip ("No module named pip"): put pip back,
rem or failing that make the folder again.
"portal\.venv\Scripts\python.exe" -m pip --version >nul 2>&1
if errorlevel 1 (
  echo  Repairing the portal's Python packages folder...
  "portal\.venv\Scripts\python.exe" -m ensurepip --upgrade >nul 2>&1
  "portal\.venv\Scripts\python.exe" -m pip --version >nul 2>&1
  if errorlevel 1 %PY% -m venv --clear portal\.venv
)
echo  Checking the Python packages the portal needs...
rem Exact versions (portal\requirements.txt), as ready-made wheels only: installing runs no package's setup code.
"portal\.venv\Scripts\python.exe" -m pip install --quiet --disable-pip-version-check --only-binary :all: -r portal\requirements.txt
if errorlevel 1 (
  echo.
  echo  Installing packages failed. Check your internet connection and try again.
  echo  If it says no matching distribution, your Python is newer or older than the packages support:
  echo  install Python 3.12 or 3.13 from https://www.python.org/downloads/ and try again.
  pause
  exit /b 1
)

if not defined SCARFACE_HOST set "SCARFACE_HOST=127.0.0.1"
if not defined SCARFACE_PORT set "SCARFACE_PORT=8085"
rem No browser from here: the client page is opened with START_UI.bat.
set "SCARFACE_NO_BROWSER=1"
echo.
echo  Starting the portal server on http://%SCARFACE_HOST%:%SCARFACE_PORT% (no browser will open).
echo  This computer's client page (START_UI.bat) works out of the box: a localhost
echo  server accepts its file:// copy and its serve mode with no extra setup.
if defined SCARFACE_WEB_ORIGINS echo  Allowed web origins: built-in local pages + %SCARFACE_WEB_ORIGINS%
if not defined SCARFACE_WEB_ORIGINS echo  Allowed extra web origins: none (set SCARFACE_WEB_ORIGINS for a page on another machine).
if "%SCARFACE_HOST%"=="0.0.0.0" (
  echo  [!] 0.0.0.0 answers the whole local network. Trusted LAN only, close this window afterwards.
)
echo  Open the client with: START_UI.bat http://%SCARFACE_HOST%:%SCARFACE_PORT%
echo  Keep this window open while you work; close it to stop the portal.
echo.
if /i "%SCARFACE_LEGACY%"=="1" (
  echo  Backend: legacy stdlib server ^(SCARFACE_LEGACY=1; unset it to return to Flask^).
  "portal\.venv\Scripts\python.exe" portal\decomp_portal_server.py
) else (
  echo  Backend: Flask + waitress ^(default; set SCARFACE_LEGACY=1 for the legacy stdlib server^).
  "portal\.venv\Scripts\python.exe" portal\flask_server.py
)
pause
