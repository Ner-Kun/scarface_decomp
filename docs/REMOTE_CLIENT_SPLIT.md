# Client split: page + portal API (server slice is `decomp_portal_server.py`)

`portal/website_kit/index.html` is one file with two ways to serve it.

## Which launcher when

| You want                                | Run                | What happens                                                                                                                                                                                                                                                                       |
| --------------------------------------- | ------------------ | ---------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| Local, one click, nothing to configure  | `START_PORTAL.bat` | Server + page, same origin (`http://localhost:PORT`). The page's server address is empty, `IS_LOCAL` is true.                                                                                                                                                                      |
| Server only (this computer)             | `START_SERVER.bat` | Server on `http://127.0.0.1:PORT` (or `SCARFACE_HOST`/`SCARFACE_PORT`), no browser opens.                                                                                                                                                                                          |
| Client page only (this computer or LAN) | `START_UI.bat`     | Opens the page against a server. No argument: first tries this computer (`http://127.0.0.1:PORT`, probed via `/api/health`), then the LAN address. An explicit address (or `SCARFACE_SERVER`) wins. `... serve` serves the page over `http://127.0.0.1:8000` instead of `file://`. |

`START_PORTAL` = everything at once, local, same-origin default.
`START_SERVER` = only the server. `START_UI` = only the client page.

## How the page finds its server

First match wins: `window.__SCARFACE_SERVER__` (injected config script),
the `?server=` query parameter, the `#server=` hash parameter (a spare:
some browsers/starters drop the query string when opening a `file://`
page — the hash survives), and, when the file itself was double-clicked
from disk (`file://`) with no address at all, the local default
`http://127.0.0.1:8085`. `START_UI.bat` always passes both `?server=` and
`#server=`.

The header says which copy this is: **Local portal** (served by the portal
itself) or **Remote client** (static copy, hover shows the server address).
Error texts name the window to check and the address: the local copy says
the `START_PORTAL` window; a split copy says the `START_SERVER` window plus
its server address. No bare `START_PORTAL` in split-mode texts.

## CORS out of the box (localhost)

A server listening on localhost accepts its own client's pages with no env:

| Page                                  | Origin                                              | Works by default                                                                                                                                          |
| ------------------------------------- | --------------------------------------------------- | --------------------------------------------------------------------------------------------------------------------------------------------------------- |
| `START_PORTAL` (served by the portal) | same-origin                                         | yes                                                                                                                                                       |
| `START_UI.bat` file mode              | `null`                                              | yes (localhost server only)                                                                                                                               |
| `START_UI.bat` serve mode             | `http://127.0.0.1:8000` (+ `http://localhost:8000`) | yes (localhost server only)                                                                                                                               |
| Page on another machine               | `http://<lan-ip>:<port>`                            | only via explicit `SCARFACE_WEB_ORIGINS` (trusted LAN only; the server prints `[!] foreign page origins allowed` while set — take it back off afterwards) |

Reads (`GET /api/*`) and writes (`POST/PATCH /api/*`, `/download/*`)
share the same allowlist; preflight (`OPTIONS`) answers the allowed ones
with `Access-Control-Allow-Private-Network`. Anything else stays refused
(same as before). The file's own fallback policy (`<meta>` `connect-src`)
already covers loopback (`http://127.0.0.1:*`, `http://localhost:*`), so a
`file://` or `http://127.0.0.1:8000` copy needs no policy from anywhere; a
page on another machine still needs a real `Content-Security-Policy` header
from its static host with `connect-src` covering the API origin.

## Logs: where to look

- **Server:** `portal/private/portal.log` — JSON lines (`timestamp, level,
  message, service, version, request_id, user, fn_id, episode_id,
  latency_ms`). Rotated by size (2 MiB × 5) plus a midnight-rotated
  `portal-daily.log` (14 days); `docs/ops/log-backup.sh` copies only closed
  rotations, never the live files. Every request carries `X-Request-ID`
  (reused when the caller sends one); the audit trail beside it is
  `reports/decomp_audit_log.json`.
- **Client (page):** the browser console, plus a **Download error log**
  button on the startup screen (failed requests, errors, each with the
  `request_id` the server answered when it did). On a localhost page a boot
  failure also POSTs the buffer to `/api/client-log` (same-origin only,
  never cross-site), so both halves meet in `portal.log` — look the client's
  `request_id` up there.
- **Rule of thumb:** page says it can't reach the portal → server log shows
  whether the request arrived at all (no line = browser/CORS never let it
  out; `403 Requests from other websites` = origin not allowed; `429` =
  verify pool full, `Retry-After` tells how long).

## What changes in the page when split (`IS_LOCAL === false`)

- `const SERVER_URL = window.__SCARFACE_SERVER__ || ...` — every portal call
  goes through `apiUrl('/api/...')` / `apiUrl('/download/...')`, with
  `withApiBase()` as a central guard (already-prefixed URLs are not
  prefixed twice; `/fonts/`, decomp.me URLs are never rewritten).
- `apiFetch()` centralises credentials: local keeps `same-origin`,
  split uses `credentials: 'omit'` + `authHeaders()` (Bearer from
  `sessionStorage`, insertion point for a future login form).
- Local-only features are disabled with a hint instead of failing on the
  network: the whole **Game files** view (versions, copy, textures,
  Blender exports incl. the city, movies, every **Open the folder** /
  **Open in Blender** button) and the sidebar **Game files** entry.
  Guards live in `applyRemoteMode()` (static buttons + banner),
  `loadGameFiles()`, `openGameFolder()`, `gfOpenInBlender()`,
  `startGameFiles()`, `startGfCity()`, `startGfTextures()`,
  `gfShowMovie()`/`gfTogglePreview()` (movie Watch), plus the per-file
  **Open in Blender** buttons.
- The decomp.me bookmarklet (`dmeBookmarklet()`) points back at
  `SERVER_URL || location.origin`, so bridge jobs still reach the portal.

## Checks after editing the page

- Extract the `<script>` body and run `node --check` on it.
- `grep -n "apiFetchJson('/api/\|postJson('/api/"` must show nothing
  (only the decomp.me bookmarklet internals still contain a bare
  `fetch('/api/scratch'`, and those run on decomp.me's own origin;
  the error-log POST is a bare same-origin `fetch('/api/client-log'`,
  localhost only, and must stay out of `apiFetchJson` so a failing
  logger cannot recurse).
- No absolute URLs to your own server may remain
  (`localhost`, `127.0.0.1`, `:8770`, hard-coded origin) outside the
  `defaultServerGuess()` fallback.
- `grep -n "START_PORTAL" portal/website_kit/index.html` must show no line
  that a split-mode user can see (only the local-mode window hint, the
  gamefiles explanation, and code comments may name it).
- `portal/tests/test_function_guide.py` still passes (reads the file only).
