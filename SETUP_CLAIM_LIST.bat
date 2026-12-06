@echo off
rem Puts the shared claim list online in your Cloudflare account (free) and points the portal at it.
cd /d "%~dp0"
where node >nul 2>nul || (echo Node.js is needed: install the LTS version from https://nodejs.org and run this again. & pause & exit /b 1)
node services\claims\deploy.mjs
pause
