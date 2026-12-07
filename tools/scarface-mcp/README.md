# scarface-mcp

Local MCP server (stdio) — a wrapper over the Scarface decomp portal
(`http://127.0.0.1:8085`, REST). Localhost only, only the portal API +
`work/`. Does not touch the game (`binaries/`), never goes to the network
(except `gh` for PRs, never auto-merged).

## From scratch

1. **Node.js 20+**: `node --version` (any 20.x or newer works).
2. **This checkout**: `git clone https://github.com/scarface-decomp/scarface_decomp.git`
   (or your existing clone), then `cd tools/scarface-mcp`.
3. **Game files**: put your copies in the checkout's `binaries/` folder
   (see `binaries/README.md`); without them the portal has no queue.
4. **Start the portal**: on Windows double-click **`START_PORTAL.bat`**
   in the checkout root; on macOS/Linux run `sh start_portal.sh`.
   It opens http://localhost:8085. Create a handle there with a PIN
   of at least 8 characters (the portal keeps only the PIN hash).
5. **Build this wrapper**:

   ```sh
   npm ci
   npm run build
   ```
6. **Configure your client** (snippets below) with `SCARFACE_USER`
   (your handle) and `SCARFACE_PIN` (from step 4).

`dist/` is gitignored and never committed — rebuild after every pull
(`npm run build`). Same after editing `src/`.

## Client configs

Replace the paths with your checkout location. The PIN always comes
from the environment, never from a file in the repo.

opencode (`~/.config/opencode/opencode.jsonc`):

```jsonc
{
	"mcp": {
		"scarface": {
			"type": "local",
			"command": [
				"node",
				"F:\\Dev_My\\scarface_decomp\\tools\\scarface-mcp\\dist\\index.js"
			],
			"enabled": true,
			"environment": {
				"SCARFACE_USER": "your-handle",
				"SCARFACE_PIN": "{env:SCARFACE_PIN}"
			}
		}
	}
}
```

Claude Code (project scope, `.mcp.json` in the checkout root):

```json
{
	"mcpServers": {
		"scarface": {
			"command": "node",
			"args": [
				"F:\\Dev_My\\scarface_decomp\\tools\\scarface-mcp\\dist\\index.js"
			],
			"env": {
				"SCARFACE_API_KEY": "${SCARFACE_API_KEY}"
			}
		}
	}
}
```

(Bearer key preferred: one var, no handle, no tokens file. PIN fallback
instead: `"SCARFACE_USER": "your-handle", "SCARFACE_PIN": "${SCARFACE_PIN}"`.)

## Environment variables

| var                       | default                                                  | purpose                                                                                                                 |
| ------------------------- | -------------------------------------------------------- | ----------------------------------------------------------------------------------------------------------------------- |
| `SCARFACE_PORTAL`         | `http://127.0.0.1:8085`                                  | portal address (localhost only, anything else is rejected)                                                              |
| `SCARFACE_API_KEY`        | —                                                        | **preferred**, portal Bearer key (`sfd_...`): full sign-in, wins over PIN                                               |
| `SCARFACE_USER`           | handle from the tokens file (if it's the only one there) | PIN path only: whose name to claim/verify under (**ignored** with `SCARFACE_API_KEY`)                                   |
| `SCARFACE_PIN`            | —                                                        | PIN path only: portal handle PIN (not needed with `SCARFACE_API_KEY`)                                                   |
| `SCARFACE_WORK`           | `<checkout>/work` (resolved from this folder)            | where to put claim/verify/submit files                                                                                  |
| `SCARFACE_TOKENS`         | `<checkout>/portal/private/contributor_tokens.json`      | PIN path only: read at runtime, only to check the handle; never copied anywhere. **Never read with `SCARFACE_API_KEY`** |
| `SCARFACE_RETRY_DELAY_MS` | `30000`                                                  | base delay of jittered retries for reads on timeout/warmup (tests set it to ~10)                                        |
| `SCARFACE_SUBMIT_DRY_RUN` | —                                                        | `1` simulates `submit_to_portal` without `gh` (tests)                                                                   |
| `SCARFACE_FLUSH_MS`       | `15000`                                                  | background outbox flush tick (ms)                                                                                       |
| `SCARFACE_FLUSH_OFF`      | —                                                        | `1` disables the background outbox flusher                                                                              |

Copy `.env.example` to `.env` for local runs (stays gitignored).

**Credentials.** `SCARFACE_API_KEY` (a portal Bearer key) is the preferred
sign-in and has priority: every portal request carries
`Authorization: Bearer <key>`, mutation bodies carry no `user`/`pin`, the
handle comes from the token (server responses), and
`contributor_tokens.json` is never read. Without it the old PIN path
applies unchanged (`SCARFACE_USER` + `SCARFACE_PIN`, handle checked against
the tokens file). 401/403 answers name only the credential state
(`Bearer set/absent`), never the secret itself. Neither credential ever
lands in the outbox file, in logs, or in error text.

**Two sides, same prefix.** The portal server and this wrapper are different
processes with different settings: `SCARFACE_HOST`, `SCARFACE_PORT`,
`SCARFACE_MSVC_BIN` and friends configure the portal (see the checkout's
`README.md`); `SCARFACE_PORTAL`, `SCARFACE_API_KEY`, `SCARFACE_USER`, `SCARFACE_PIN`,
`SCARFACE_WORK`, `SCARFACE_TOKENS`, `SCARFACE_RETRY_DELAY_MS` configure
this MCP client wrapper. Don't mix them: setting `SCARFACE_PORT` here
changes nothing, and the portal never reads `SCARFACE_PIN` from your shell.

`contributor_tokens.json` holds only PIN hashes, so the PIN itself comes
strictly from `SCARFACE_PIN` env (PIN path only). With `SCARFACE_API_KEY`
the tokens file is not consulted at all: the portal names the actor from
the key. Don't commit anything to the repo except code.

## Standards (Q1-Q10)

`standards.json` (canonical copy of `work/STANDARDS_DRAFT.json`, schema
`scarface_standards_v1`) holds the machine-readable quality gates for this
target: plain C++ only (Q1, REFUSE), no hard-coded image addresses (Q2, REFUSE),
CRT import shape (Q3, FLAG), exception frame parity (Q4, FLAG), flags (Q5, FLAG),
call cleanup shape (Q6, FLAG), vtable shape (Q7, FLAG), float discipline
(Q8, FLAG), type widths (Q9, FLAG), English-only submission text (Q10, REFUSE).
`gate_check(candidate_cpp)` runs them locally before every `verify`.

## Tools (JSON in/out)

| tool               | what it does                                                                                                                                                                                                                                                                                                                                                      |
| ------------------ | ----------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------------- |
| `next_task`        | next open task for `tier` (`TIER_1_QUICK`/`TIER_2_MEDIUM`/`TIER_3_LARGE`/`ANY`), `size_min`, smallest first. Returns `fn_id` or `null`. Next: `claim`                                                                                                                                                                                                             |
| `list_queue`       | queue: `lane` (default `PC`), `status` (default `UNCLAIMED`), `size_min/max`, `limit` (default 50). Smallest first; skip noise — 6-byte ones are stubs, `size_min ~20+`                                                                                                                                                                                           |
| `claim`            | claim `fn_id` (+`model_id`, `harness_id`); returns `episode_id` + `lease_expires_at`. Next: `packet`                                                                                                                                                                                                                                                              |
| `packet`           | episode packet: `target_asm`/`target_hex`, starter (`near_miss_starter`), flags, hints, `standards_version`. Legacy alias: `get_asm(id)`. Next: `gate_check`, then `verify`                                                                                                                                                                                       |
| `gate_check`       | local Q1-Q10 check, no portal call. `REFUSE` blocks `verify`; `FLAG` warns                                                                                                                                                                                                                                                                                        |
| `standards`        | Q1-Q10 document + server limits (`batch_min`, live or 100 fallback), machine-readable                                                                                                                                                                                                                                                                             |
| `verify`           | gate first, then portal compile (`candidate_cpp`/`cpp_path` or `blob_id`+`edits`, 120 s timeout); returns `attempt_id`, `blob_id`, `diff_head`/`diff_truncated`, `status`. Full diff saved locally. Next: fix top entries, re-verify; near-miss hints at `giveup`                                                                                                 |
| `verify_batch`     | up to 8 variants for one episode, sequential. Returns `results[]` + `best_blob_id`                                                                                                                                                                                                                                                                                |
| `read_diff_page`   | page a stored blob (`mode` `diff`/`asm`): `lines`, `next_offset`                                                                                                                                                                                                                                                                                                  |
| `submit_prep`      | assembles `work/<id>/SUBMIT.md` (candidate + hypothesis + diff + notes). **Posts nothing anywhere**. Pulls hypothesis/notes from `NOTES.md` when not passed. Non-English text or local paths -> `dirty:true` + `warning`                                                                                                                                          |
| `claim_status`     | my active claims + TTL                                                                                                                                                                                                                                                                                                                                            |
| `release`          | drop the claim (giveup; `cpp_code` — only to record a partial)                                                                                                                                                                                                                                                                                                    |
| `giveup`           | structured giveup (`category`, `tried`, `still_differs`, `suspected_cause`, `best_pct`, `best_blob_id`); saves `giveup.json`, releases the slot                                                                                                                                                                                                                   |
| `describe`         | sets/clears the one-line `what` (max 160 chars) on a **VERIFIED** function. Needs PIN. Never without asking                                                                                                                                                                                                                                                       |
| `lookalikes`       | twin ids for `{id}` (same machine code). Read-only                                                                                                                                                                                                                                                                                                                |
| `submit`           | saves my submission bundle to `work/`. Needs PIN. Then `submit_to_portal`                                                                                                                                                                                                                                                                                         |
| `pack_bundle`      | packs EVERY READY verified episode (batch_min minimum to start a submit — server limit, default 100; no upper limit, no chunking; SUBMIT.md + candidate each) into one `work/bundles/batch-<handle>-<yyyymmdd>-<n>.json` file. Local only, posts nothing (reads batch_min from the portal, 100 when unreachable). Next: one `submit_to_portal` for the whole pack |
| `submit_to_portal` | opens a PR as the GitHub user via local `gh` on branch `submission-<handle>-<bundle>` (idempotent on `bundle:{sha256}`, never auto-merged). Single `episode_id` = one function; `bundle_path` from `pack_bundle` = N functions, still exactly one PR. Requires `human_approval "I APPROVE"` plus PIN                                                              |
| `ensure_claim`     | slot check for `{id}`: free -> `claim` for me (needs PIN); mine -> TTL; someone else's -> whose + TTL, touches nothing; **VERIFIED** -> `already_verified`                                                                                                                                                                                                        |
| `outbox_status`    | local outbox counts (queued/sent/failed). Mutations queue here first, flush in order. Read-only                                                                                                                                                                                                                                                                   |

## Idempotency + outbox (additive, v1.1)

Every mutation is written to a local SQLite outbox first
(`outbox.db` beside `work/`, table `outbox(op,key,payload,status,tries,created_at)`,
cap 1000 rows with rotation: oldest sent, then oldest dead rows drop first;
pending rows are never dropped), then POSTed with its idempotency key in the
body and in `X-Idempotency-Key`. A duplicate answer (200 with `idempotent:true`,
or 409 carrying the existing id) counts as success. Transient failures
(429/503/timeout/refused) park the row with exponential backoff plus jitter;
a background flusher resends due rows in insertion order, and
`portalctl sync --to <url>` flushes manually. Neither the PIN nor the API key
lands in the outbox file: the PIN is attached from `SCARFACE_PIN` at send time
(PIN path), the Bearer key travels only as the `Authorization` header
(key path, bodies carry no `user`/`pin`).

Key formats: attempt `{handle}:{episode_id}:{attempt_no}`, submission
`bundle:{sha256}` (derived from bundle bytes when a bundle file is given),
describe `{handle}:{fn_id}:{rev}`.

`list_queue` runs `ensure_server` first (5 s budget): no answer means the
portal is down — the reply says so, points at `portalctl serve`, and notes
that mutations keep queueing locally.

`portalctl` (`npm run portalctl -- <cmd>`, localhost only):

- `sync --to <url>` — flush the outbox queue to the portal, in order.
- `sync --from <url>` — pull queue + leaderboard into
  `work/.sync_snapshot.json`; `superseded_by` entries merge into
  `work/<id>/near_miss.json` without loss.
- `events --from <url> [--follow]` — follow `/api/v1/events` with
  `Last-Event-ID` resume (cursor in `work/.events_cursor`).
- `serve` — start the local portal server (same checkout).
- `outbox` — local outbox stats.

Env additions: `SCARFACE_FLUSH_MS` (flusher tick, default 15000),
`SCARFACE_FLUSH_OFF=1` (disable the background flusher).

## Batch workflow (one PR for everything ready)

Verify functions one by one (`verify` to 100%), run `submit_prep(id)`
for each, and once batch_min+ are ready call `pack_bundle` with EVERY
ready episode id: it writes a single
`work/bundles/batch-<handle>-<yyyymmdd>-<n>.json` file holding every
draft + candidate — batch_min or 1000, no chunking into smaller packs.
One `submit_to_portal(bundle_path, human_approval "I APPROVE")` then
opens exactly one PR for the whole pack (branch
`submission-<handle>-<batch-...>`), idempotent on `bundle:{sha256}` —
a repeat returns the same PR record, never a second one. batch_min is
the MINIMUM to start a submit, not a pack size; under batch_min
`pack_bundle` refuses and tells you to keep verifying.

batch_min lives on the server (`server_limits`, default 100) and is
read through `GET /api/v1/limits`: `pack_bundle` and `standards` use
the live value, 100 when the portal is unreachable. An admin changes it
with no restart:

```sh
curl -X PATCH http://127.0.0.1:8085/api/admin/limits \
  -H "Authorization: Bearer <admin-token>" \
  -H "Content-Type: application/json" \
  -d '{"batch_min": 25}'
```

(valid range 1..100000; other limits on the same endpoint:
`verify_batch_max`, `diff_page_max`, `claim_ttl_max_minutes`,
`rate_verify_per_min`, `standards_version`).

## Build / check

```sh
npm ci && npm run build   # tsc, must be clean
npm test                  # stub smoke (v1 loop, no portal/game/PIN needed)
npm run admin:reverify-open-prs  # list open PRs, never merges
npm run portalctl -- outbox      # local outbox stats (needs dist built)
```

Verified (0.7.0): `npm run build` clean; `npm test` PASS against the stub
(`test/stub-portal.mjs`, ephemeral localhost port): `standards` Q1-Q10

- server `limits` (batch_min), `gate_check` pass + Q2 refuse,
  `next_task` hit, `claim` episode,
  `packet` bytes, `verify` `claimed_verified` + blob, `verify_batch` 2/2,
  `read_diff_page` lines, `submit_prep` `dirty:false`, `submit_to_portal`
  approval gate + dry-run submit + idempotent repeat,
  `pack_bundle` 102 episodes -> 1 bundle -> 1 dry-run PR + idempotent
  repeat + under-minimum refusal + server `batch_min` override +
  unreachable-portal fallback (100),
  `giveup`, then legacy
  `claim_status`/`lookalikes`/`describe`/`submit`/`release`;
  plus idempotency keys, outbox cap/rotation, 503/409/drop retry,
  SSE `Last-Event-ID` resume, `sync --to/--from` (near-miss, no loss);
  Bearer (`test/bearer.test.mjs`): `claim`->`verify`->`describe`->`submit`->`giveup`
  with `Authorization` on every mutation and no `user`/`pin` in any body,
  handle learned from server responses (`SCARFACE_USER` ignored, tokens file
  unread), approval + `gate_check` gates unchanged under Bearer,
  401/403 mapped without leaking the key, PIN fallback wire-compatible.
