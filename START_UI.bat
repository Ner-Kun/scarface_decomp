@echo off
rem Scarface decomp portal — client only (the page; the server runs separately).
rem The server is START_SERVER.bat on this computer, or another machine on the
rem LAN (there: SCARFACE_HOST=0.0.0.0 + SCARFACE_WEB_ORIGINS).
rem
rem Which server the page talks to, first match wins:
rem   START_UI.bat http://127.0.0.1:8085             — this computer's portal
rem   START_UI.bat http://127.0.0.1:8091             — non-standard port
rem   START_UI.bat http://192.168.0.5:8085           — another machine on the LAN
rem   set SCARFACE_SERVER=http://192.168.0.5:8085 ^& START_UI.bat
rem                                                     — same via environment
rem   START_UI.bat                                    — no argument: first tries
rem                                                     this computer
rem                                                     (http://127.0.0.1:PORT),
rem                                                     then the LAN address
rem   START_UI.bat <server> serve                     — tiny static server instead
rem                                                     of file:// (fallback if the
rem                                                     browser refuses file:// fetch)
rem
rem The address is baked into a standalone copy of the page (file mode), or sent
rem as a real Content-Security-Policy header by the tiny static server (serve
rem mode). The shipped page stays locked down; only the copy/header names the
rem server. Needs on the server side: nothing for this computer (a localhost
rem server accepts this page out of the box); for another machine,
rem SCARFACE_WEB_ORIGINS naming this page's origin ("null" for file mode,
rem http://127.0.0.1:8000 for serve mode), plus the usual handle+PIN sign-in
rem on the page (for scripts: a Bearer token via
rem portal\.venv\Scripts\python.exe portal\portalctl.py mk-token YOUR_HANDLE).
rem Details: docs/REMOTE_CLIENT_SPLIT.md.
title Scarface decomp portal (client)
cd /d "%~dp0"

set "API=%~1"
if /i "%API%"=="serve" set "API="
if not defined API if defined SCARFACE_SERVER set "API=%SCARFACE_SERVER%"
if defined API goto have_api
if not defined SCARFACE_PORT set "SCARFACE_PORT=8085"
rem First this computer: if its portal answers on loopback, use it (needs no setup).
powershell -NoProfile -Command "try { if ((Invoke-WebRequest -UseBasicParsing -TimeoutSec 2 'http://127.0.0.1:%SCARFACE_PORT%/api/health').StatusCode -eq 200) { exit 0 } else { exit 1 } } catch { exit 1 }" >nul 2>&1
if not errorlevel 1 (
  set "API=http://127.0.0.1:%SCARFACE_PORT%"
  goto have_api
)
rem Then the LAN address (a portal on another machine of this network).
set "LAN="
for /f "delims=" %%I in ('powershell -NoProfile -Command "(Get-NetIPAddress -AddressFamily IPv4 | Where-Object { $_.IPAddress -notlike ""127.*"" -and $_.IPAddress -notlike ""169.254.*"" } | Select-Object -First 1 -ExpandProperty IPAddress)" 2^>nul') do set "LAN=%%I"
if defined LAN goto have_lan
set "API=http://127.0.0.1:%SCARFACE_PORT%"
goto have_api
:have_lan
set "API=http://%LAN%:%SCARFACE_PORT%"
:have_api

set "SERVE=%~2"
if /i "%~1"=="serve" set "SERVE=serve"
if /i "%SERVE%"=="serve" goto serve_mode

rem Default: a standalone copy of the page with the server baked in
rem (config + a connect-src naming it), opened straight from disk.
set "PY="
where py >nul 2>&1 && set "PY=py -3"
if not defined PY where python >nul 2>&1 && set "PY=python"
if not defined PY (
  echo  Python 3 is not installed; cannot build the client page.
  pause
  exit /b 1
)
set "PAGEFILE="
for /f "delims=" %%P in ('%PY% portal\tools\remote_ui.py file --api "%API%" 2^>nul') do set "PAGEFILE=%%P"
if not defined PAGEFILE (
  echo  Could not build the client page copy.
  pause
  exit /b 1
)
echo  Opening the client page (file) against the server at %API%
echo  If the browser blocks the file:// request, rerun with: START_UI.bat %API% serve
echo  Sign in on the page with your handle+PIN; for scripts use a Bearer token:
echo    portal\.venv\Scripts\python.exe portal\portalctl.py mk-token YOUR_HANDLE
start "" "file:///%PAGEFILE:\=/%"
goto done

:serve_mode
rem Fallback: a tiny static server on this computer for the page, with a real
rem Content-Security-Policy header naming the server. The page is then
rem http://127.0.0.1:8000/?server=...
set "PY="
where py >nul 2>&1 && set "PY=py -3"
if not defined PY where python >nul 2>&1 && set "PY=python"
if not defined PY (
  echo  Python 3 is not installed; cannot run the tiny static server.
  pause
  exit /b 1
)
echo  Serving portal\website_kit on http://127.0.0.1:8000 against the server at %API%
echo  A localhost server accepts this page out of the box; a server on another
echo  machine needs SCARFACE_WEB_ORIGINS=http://127.0.0.1:8000 over there.
start "Scarface remote UI (static)" %PY% portal\tools\remote_ui.py serve --api "%API%" --port 8000
start "" "http://127.0.0.1:8000/?server=%API%"

:done
