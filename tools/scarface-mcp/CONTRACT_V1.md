# Tool contract v1 (additive)

The portal keeps every existing `/api/*` route unchanged (56 routes).
The v1 tool surface below is additive: new MCP tools plus an optional
HTTP mapping a future portal change can serve without breaking old clients.

## Standards

- `GET /standards.json` serves `tools/scarface-mcp/standards.json`
  (canonical copy of `work/STANDARDS_DRAFT.json`, schema `scarface_standards_v1`).
- MCP: `standards()` returns the same document.
- Gate Q1-Q10: `REFUSE` blocks `verify`; `FLAG` warns and still verifies.
  The portal verdict is final; the gate only saves a wasted compile.

## Episodes

- `POST /api/v1/tools/claim {fn_id, model_id, harness_id}`
  -> `{episode_id, lease_expires_at}` (+ legacy `id/symbol/va/size/flags/hint`).
- MCP `claim(fn_id, model_id, harness_id)` creates the episode locally and
  holds the portal lease; `packet/verify/verify_batch/giveup/submit_to_portal`
  accept `episode_id` (or a plain fn id fallback).
- Episodes live in `work/episodes/<episode_id>.json`; blobs in
  `work/<fn>/blobs/<blob_id>.json` with an index in `work/blobs/index.json`.

## Tools

- `GET /api/v1/tools/packet?episode_id`
  -> `{fn_id, target_asm, flags, hints, near_miss_starter, standards_version}`.
  MCP `packet(episode_id)`.
- `POST /api/v1/tools/verify {episode_id, candidate_cpp | blob_id+edits, hypothesis, diff_analysis, modding_notes, local_pct, compiler_build_id}`
  -> `{attempt_id, blob_id, diff_head, diff_truncated, status}`.
  MCP `verify(...)`: runs `gate_check` first, then the portal compile.
  Status is `claimed_verified` when the portal verifies, else `mismatch`
  (or a gate refusal without any portal call).
- `POST /api/v1/tools/verify_batch {episode_id, variants[<=8]}`
  -> `{results[]}`. MCP `verify_batch(...)` runs variants sequentially.
- `GET /api/v1/tools/diff_page?blob_id&offset&limit&mode=asm|diff`
  -> `{lines, next_offset}`. MCP `read_diff_page(blob_id, offset, limit, mode)`.
- `POST /api/v1/tools/giveup {episode_id, category, tried, still_differs, suspected_cause, best_pct, best_blob_id}`.
  MCP `giveup(...)` saves `giveup.json` and releases the portal lease.
- `POST /api/v1/tools/submit {episode_id|bundle, idempotency_key}`
  -> `{submission_id, state:'submitted'}`.
  MCP `submit_to_portal(...)`: requires `human_approval "I APPROVE"`,
  creates branch `submission-<handle>-<bundle>`, idempotent on
  `bundle:{sha256}`, and never auto-merges (a human merges the PR).
- MCP `pack_bundle(episode_ids)` (local only, posts nothing): packs
  EVERY READY verified episode — batch_min minimum to start a submit
  (server limit, default 100), no upper limit, no chunking — with its
  SUBMIT.md draft + candidate into
  `work/bundles/batch-<handle>-<yyyymmdd>-<n>.json`
  (format `scarface-batch-bundle-v1`); refuses non-VERIFIED,
  draft-less, or under-minimum packs (100 when the portal is
  unreachable). One `submit_to_portal(bundle_path)`
  after it opens exactly one PR for the whole pack.
- `GET /api/v1/limits` -> `{limits:{... batch_min ...}, standards_version}`.
  Public operational tuning; `PATCH /api/admin/limits` changes it with
  no restart (admin Bearer token; batch_min is 1..100000).
- `GET /api/v1/tools/next_task?tier&size_min` -> `{fn_id|null}`.
  MCP `next_task(tier, size_min)`.
- `PATCH /api/admin/tiers/:name`, `PATCH /api/admin/limits`,
  `POST /api/admin/reverify-open-prs` -> `{batch_id}`.
- `POST /api/token {user, pin}` -> `{token, expires_at}`. PIN-checked like
  `/api/login` (same brute-force counter); the raw key is returned once,
  the server keeps only its SHA-256.
  Admin helper: `npm run admin:reverify-open-prs` (gh + local gate;
  calls the portal admin route when present, else reports local results).

## Auth (client half; portal accepts Bearer as a full sign-in)

- `SCARFACE_API_KEY` set: every portal request carries
  `Authorization: Bearer <key>`; `claim`/`verify`/`describe`/`submit`/`cancel`
  bodies carry no `user`/`pin` (the portal names the actor from the token —
  a stale handle in a replayed outbox row is stripped at send time, never
  403-mismatched). The local handle (idempotency keys, branches, filters,
  bundle names) is learned from server responses only
  (`claimed_by`/`what_by`/submission filename, cached in
  `work/.bearer_handle`); before the first success the `bearer` fallback
  keeps keys unique. `contributor_tokens.json` and `SCARFACE_USER` are not
  consulted. 401/403 name only the credential state (`Bearer set/absent`),
  never the secret.
- Key absent: the old `SCARFACE_PIN` + handle path applies unchanged
  (handle validated against `contributor_tokens.json`, PIN attached at send
  time, never stored in the outbox).

## Retry

GET reads retry transient errors (warmup/timeout/429/5xx) with jittered
exponential backoff. Claim retries once on 429/5xx with jitter.
Verify never retries (one call = one compile).

## Idempotency + outbox (additive, v1.1)

Client half; the server half accepts the key on every POST and answers
a duplicate with success + the existing id.

- Keys: attempt `{handle}:{episode_id}:{attempt_no}`, submission
  `bundle:{sha256}`, describe `{handle}:{fn_id}:{rev}`. Sent in the body
  as `idempotency_key` and in the `X-Idempotency-Key` header.
- Outbox: SQLite beside `work/`, table
  `outbox(op,key,payload,status,tries,created_at)` (+ `next_at`,
  `last_error` for backoff bookkeeping), cap 1000 rows with rotation
  (oldest sent, then oldest dead; pending rows are never dropped).
- Flusher: background + `portalctl sync --to`, in-order resend with
  exponential backoff + jitter. 200+`idempotent:true` and 409-with-id
  count as success (ack); 429/503/timeout requeue; other 4xx park
  as dead-letter.
- `ensure_server` before `list_queue` (5 s): on silence, point at
  `portalctl serve` and keep mutations queued.
- SSE `/api/v1/events` with `Last-Event-ID` resume (cursor in
  `work/.events_cursor`); `sync --from` stores `superseded_by` as
  near-miss files, merged without loss.
- The PIN is never stored in the outbox; it is attached at send time.

## Language

All tool-facing text is plain English. No non-English text and no
machine-specific local paths are sent to the portal or returned in tool output.
