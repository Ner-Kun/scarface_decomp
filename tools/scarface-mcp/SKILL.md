---

name: scarface-mcp
description: Local MCP wrapper over the Scarface decomp portal (localhost only). Use for the next_task -> claim -> packet -> gate_check -> verify -> submit_to_portal workflow.
---

# scarface-mcp

Local MCP server (stdio) over the Scarface decomp portal
(`http://127.0.0.1:8085`). Localhost only, only the portal API +
`work/`. Does not touch the game, never goes to the network
(except `gh` for PRs, never auto-merged).

## Workflow

1. `next_task(tier, size_min)` — next open task, smallest first.
   Skip noise: 6-byte ones are stubs, `size_min ~20+`.
   Or `list_queue` for the raw queue view.
2. `claim(fn_id, model_id, harness_id)` — returns `episode_id` +
   `lease_expires_at`. `ensure_claim(id)` is the read-only slot check:
   free -> claims it; mine -> TTL; someone else's -> whose + TTL,
   touches nothing; **VERIFIED** -> `already_verified`.
3. `packet(episode_id)` — target bytes (`target_hex`), disassembly
   (`target_asm`), starter (`near_miss_starter`), flags, hints,
   `standards_version`. `get_asm(id)` is the legacy alias.
   Next: write the candidate to `work/<id>/cand.cpp`.
4. `gate_check(candidate_cpp)` — local Q1-Q10 pre-check, no portal call.
   `REFUSE` blocks `verify`; `FLAG` warns. Next: fix REFUSE, then verify.
5. `verify(episode_id, candidate_cpp|cpp_path|blob_id+edits, ...)` —
   portal compile (120 s timeout). Returns `attempt_id`, `blob_id`,
   `diff_head` + `diff_truncated`, `status`. **Full diff — in
   `work/<id>/last_verify.json` and the blob store.** `verify_batch`
   checks up to 8 variants; `read_diff_page(blob_id, offset, limit, mode)`
   pages a stored diff. Near-miss (>=95%) hints at `giveup`.
6. `submit_prep(id)` — assembles `work/<id>/SUBMIT.md` (candidate +
   hypothesis + diff + notes). **Posts nothing anywhere.** Hypothesis
   (`## Hypothesis`, up to 2000 chars) and notes (whole file, up to
   6000 chars) come from `work/<id>/NOTES.md` when not passed explicitly.
   Non-English text or local paths -> `dirty:true` + `warning`.
7. Batch (the normal way at scale): `verify` to 100%, run
   `submit_prep(id)` for each, and once batch_min+ are ready (server
   limit, default 100 — `standards` shows the live value) call
   `pack_bundle(all episode_ids)` once — it packs EVERYTHING ready
   (batch_min or 1000, no chunking) into a single
   `work/bundles/batch-<handle>-<yyyymmdd>-<n>.json`. Then ONE
   `submit_to_portal(bundle_path, human_approval "I APPROVE")` — one
   call opens exactly one PR for the whole pack, idempotent on
   `bundle:{sha256}`. batch_min is the MINIMUM to start a submit, not a
   pack size (100 when the portal is unreachable). Single
   `submit_to_portal(episode_id, ...)` still works for a one-off. A
   human merges every PR, never the agent.

Intermediate: `claim_status` (my claims + TTL), `release` (drop the claim),
`giveup(episode_id, category, tried, still_differs, suspected_cause, ...)`
(structured giveup + release), `lookalikes(id)` (twins, read-only),
`standards()` (Q1-Q10 document), `describe(id, what)` (one-line text on a
VERIFIED function), `submit()` (bundle saver, then `submit_to_portal`),
`outbox_status` (local queue counts, read-only).

Every mutation is queued in the local SQLite outbox first (beside `work/`,
cap 1000 with rotation), then sent with an idempotency key
(`attempt` = `{handle}:{episode_id}:{attempt_no}`, `submission` =
`bundle:{sha256}`, `describe` = `{handle}:{fn_id}:{rev}`). Duplicates
ack as success; transient failures retry with backoff. Offline: reads
fall back to `work/`, writes queue up. `portalctl sync --to/--from`
flushes the queue / pulls queue + leaderboard (`superseded_by` lands
as near-miss, nothing lost).

Reads retry transient errors with jittered backoff; `verify` never retries
(one call = one compile).

## Approval-gated tools — only on explicit request

- `submit_to_portal` — opens a PR. Needs `human_approval "I APPROVE"` plus a credential.
- `describe(id, what)` — sets/clears the one-line `what` (max 160 chars)
  on a **VERIFIED** function. Needs a credential.
- `submit` — saves the bundle file. Needs a credential.
- `claim` / `verify` / `release` / `giveup` also write to the portal
  (leases, compilations, giveups) — call deliberately, but that is the
  normal work cycle, not "approval-gated".

## Credentials

Preferred: `SCARFACE_API_KEY` (portal Bearer key) — full sign-in, priority
over PIN. Every portal request carries `Authorization: Bearer <key>`,
mutation bodies carry no `user`/`pin`, the handle comes from server
responses, `SCARFACE_USER` is ignored and `contributor_tokens.json` is never
read. Fallback (old clients, unchanged): `SCARFACE_PIN` + `SCARFACE_USER`
(handle checked against the handles in
`portal/private/contributor_tokens.json`, which holds only hashes).
Never ask for a credential in chat, never print one to logs, never commit
one to the repo (except code). Without any credential only `list_queue` /
`packet` / `get_asm` / `lookalikes`, `standards`, `gate_check`, `next_task`
and read-only `ensure_claim` work.

## Build / check

```sh
cd F:\Dev_My\scarface_decomp\tools\scarface-mcp
npm ci && npm run build   # tsc, must be clean
npm test                  # stub smoke, no portal needed
```

Live (needs the portal up via `F:\Dev_My\scarface_decomp\START_PORTAL.bat`):
`next_task` -> `claim` -> `packet` -> `lookalikes` -> read-only `ensure_claim`.
`claim`/`verify`/`describe`/`submit_to_portal` — only with `SCARFACE_API_KEY`
or `SCARFACE_PIN` and deliberately.
Admin: `npm run admin:reverify-open-prs` lists open PRs (never merges).
