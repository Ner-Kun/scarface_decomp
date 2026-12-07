# Portal architecture — the local fork

This fork keeps the portal on Windows and Linux with the same code. These are
the decisions behind it; the upstream files may describe a different setup.

## Server and client

- The server is API-only: `portal/flask_server.py` (Flask + waitress). The old
  stdlib server stays as a fallback; `SCARFACE_LEGACY=1` starts it.
- `START_PORTAL.bat` runs both the server and the local page. `START_SERVER.bat`
  runs only the server; `START_UI.bat` opens only the page, against
  `http://127.0.0.1:8085` by default or an explicit `?server=` address.
- The page reads `window.__SCARFACE_SERVER__`, then `?server=`, then `#server=`.
  In remote mode local-only game-file buttons are disabled and requests use
  `credentials: 'omit'` with a Bearer token from `sessionStorage`.

## Verification

- `POST /api/verify` answers `202 {job_id, status_url}` immediately; compilation
  runs on a worker pool. `GET /api/job/<id>` reports status and pages the diff.
- `?sync=1` keeps the old blocking answer for scripts and older clients.
- `keep_revision` and `only_if_clearer` accept a clearer C++ only when it still
  matches byte for byte and leaves no more raw addresses or placeholders.

## Identity and claims

- PIN sign-in is legacy. A handle and PIN can mint a Bearer token once through
  `POST /api/token`; the UI offers it right after sign-in. The same Bearer
  authorises the API, the machine API and claims.
- Claims live in SQLite (`contributors`, `shared_claims`) through the store's
  single-writer queue. A foreign hold gives `409` with `elsewhere: true`; the
  overlay shows `claimed by <name> (elsewhere)`. There is no second secret file.
- Upstream's Cloudflare Worker/D1 client and MCP server remain in the tree as
  unwired options. This portal does not need an external service: it is the
  worker when federation between machines is needed.

## Progress and queue

- Progress is measured in bytes first, plus `described` and `readable` counts.
  Duplicate verification is refused at the writer with "already verified".
- `queue_exclusions.json` is mirrored into SQLite and applied at load time,
  without rebuilding the queue; a matched function stays visible.
- Starters prefer a twin (same method in another build), then a lookalike;
  synthetic code is only a fallback and never overwrites real code.

## Merging upstream

Take API contracts, data fixes and protocol ideas; do not port the monolith's
HTML/JS or its synchronous assumptions. Their MCP server is a specification for
our own harness, not code to copy. After merging, rerun the Flask, verify-job,
claims, runtime-wave and web-security tests with `portal/.venv/Scripts/python.exe`.
