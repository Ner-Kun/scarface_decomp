#!/usr/bin/env node
// scarface-mcp: local-only MCP wrapper over the Scarface decomp portal.
// Only talks to localhost, only reads/writes via the portal REST API and
// work/. Never touches binaries/, never goes to the network (except gh for PRs).
import { McpServer } from "@modelcontextprotocol/sdk/server/mcp.js";
import { StdioServerTransport } from "@modelcontextprotocol/sdk/server/stdio.js";
import { z } from "zod";
import { execFile } from "node:child_process";
import {
	readFile,
	writeFile,
	mkdir,
	rm,
	stat,
	realpath,
} from "node:fs/promises";
import { join, resolve, sep, dirname } from "node:path";
import { fileURLToPath } from "node:url";
import { gateCheck, loadStandardsVersion } from "./standards.js";
import { jitterDelay, sleep, isRetryableError } from "./retry.js";
import {
	buildAttemptKey,
	buildDescribeKey,
	buildSubmissionKey,
	sha256Hex,
} from "./idempotency.js";
import {
	openOutbox,
	enqueue,
	markSent,
	markFailed,
	stats as outboxStats,
	outboxPathForWork,
	type OutboxDb,
	type OutboxOp,
} from "./outbox.js";
import {
	postMutation,
	startFlusher,
	bearerKey,
	authHeaders,
} from "./mutate.js";
import { ensureServer, ENSURE_TIMEOUT_MS } from "./ensure_server.js";
import {
	newEpisodeId,
	saveEpisode,
	loadEpisode,
	blobIdFor,
	saveBlob,
	loadBlob,
	assertFnId as assertFnIdEp,
} from "./episodes.js";
import {
	ghAvailable,
	submissionBranch,
	loadSubmissionRecord,
	saveSubmissionRecord,
	prForBranch,
	createSubmissionPr,
} from "./gh.js";
import { packBundle, BUNDLE_ID_RE, MAX_BUNDLE_BYTES } from "./bundles.js";
import { loadBatchMin } from "./limits.js";

// Defaults resolve from this checkout (tools/scarface-mcp -> repo root),
// so a fresh clone works with no env except the PIN. Env overrides when the
// layout differs, e.g.
//   Linux: SCARFACE_WORK=$HOME/scarface_decomp/work
//   macOS: SCARFACE_TOKENS=$HOME/scarface_decomp/portal/private/contributor_tokens.json
const HERE = dirname(fileURLToPath(import.meta.url));
const REPO_ROOT = resolve(join(HERE, "..", "..", ".."));
const PORTAL = process.env.SCARFACE_PORTAL ?? "http://127.0.0.1:8085";
const WORK = process.env.SCARFACE_WORK ?? join(REPO_ROOT, "work");
const TOKENS =
	process.env.SCARFACE_TOKENS ??
	join(REPO_ROOT, "portal", "private", "contributor_tokens.json");

// Timeouts: the portal compiles locally (cl.exe), so verify may take a while;
// plain reads must never hang the stdio session.
const API_TIMEOUT_MS = 15_000;
const VERIFY_TIMEOUT_MS = 120_000;
const MAX_PAGES = 25;
const MAX_DIFF_SHOWN = 50;
const MAX_CAND_BYTES = 1_000_000;
const FN_ID_RE = /^[A-Za-z0-9_:-]+$/;
const EPISODE_RE = /^[A-Za-z0-9_-]+$/;
const fnIdSchema = () =>
	z.string().regex(FN_ID_RE, "bad fn id, want e.g. pc_0041EA20");
const episodeSchema = () => z.string().regex(EPISODE_RE, "bad episode id");

function assertLocal(url: string): void {
	const h = new URL(url).hostname.toLowerCase();
	if (!["127.0.0.1", "localhost", "::1"].includes(h)) {
		throw new Error(`refusing non-localhost portal: ${h}`);
	}
}
assertLocal(PORTAL);

// PIN lives only in env / local files, read at runtime, never copied anywhere.
async function readTokenHandles(): Promise<string[]> {
	let raw: string;
	try {
		raw = await readFile(TOKENS, "utf-8");
	} catch (err) {
		throw new Error(
			`cannot read tokens file ${TOKENS}: ${(err as Error).message}`,
		);
	}
	let parsed: unknown;
	try {
		parsed = JSON.parse(raw);
	} catch {
		throw new Error(`tokens file is not valid JSON: ${TOKENS}`);
	}
	if (!parsed || typeof parsed !== "object")
		throw new Error(`tokens file has no handles: ${TOKENS}`);
	return Object.keys(parsed);
}

async function auth(): Promise<{ user: string; pin: string }> {
	// Bearer first: SCARFACE_API_KEY is a full sign-in. The portal derives
	// the actor from the token, so bodies carry no user/pin, the tokens
	// file is never read, and SCARFACE_USER is ignored for auth. The local
	// handle (idempotency keys, branches, filters) comes from server
	// responses only — see rememberBearerHandle — and is "" until the
	// first successful mutation learns it.
	if (bearerKey()) {
		return { user: (await cachedBearerHandle()) ?? "", pin: "" };
	}
	const pin = (process.env.SCARFACE_PIN ?? "").trim();
	if (!pin)
		throw new Error(
			"set SCARFACE_API_KEY env (Bearer key, preferred) or SCARFACE_PIN env (portal handle PIN)",
		);
	const handles = await readTokenHandles();
	let user = (process.env.SCARFACE_USER ?? "").trim();
	if (!user) {
		if (handles.length !== 1)
			throw new Error("set SCARFACE_USER env (several handles in tokens file)");
		user = handles[0];
	}
	// validate handle exists in the portal's own tokens file (runtime read only)
	if (!handles.some((k) => k.toLowerCase() === user.toLowerCase())) {
		throw new Error(
			`unknown handle '${user}' (not in contributor_tokens.json)`,
		);
	}
	return { user, pin };
}

// Bearer handle cache: learned ONLY from authenticated server responses
// (claim task.claimed_by, describe task.what_by, submit filename slug).
// Never from SCARFACE_USER or the tokens file. Memory first, then a small
// file beside work/ so a restart keeps idempotency keys stable.
let bearerHandleMem: string | null = null;

function bearerHandleFile(): string {
	return join(resolve(WORK), ".bearer_handle");
}

async function cachedBearerHandle(): Promise<string | null> {
	if (bearerHandleMem) return bearerHandleMem;
	try {
		const raw = await readFile(bearerHandleFile(), "utf-8");
		const h = String(JSON.parse(raw)?.handle ?? "").trim();
		if (/^[A-Za-z0-9_-]{1,64}$/.test(h)) {
			bearerHandleMem = h;
			return h;
		}
	} catch {
		/* no cache yet */
	}
	return null;
}

async function rememberBearerHandle(data: unknown): Promise<string | null> {
	let h = "";
	const rec = data as Record<string, unknown> | null;
	const task = rec?.["task"] as Record<string, unknown> | undefined;
	const cand =
		(typeof task?.["claimed_by"] === "string" && task["claimed_by"]) ||
		(typeof task?.["what_by"] === "string" && task["what_by"]) ||
		"";
	if (typeof cand === "string" && /^[A-Za-z0-9_-]{1,64}$/.test(cand.trim())) {
		h = cand.trim();
	} else if (typeof rec?.["filename"] === "string") {
		// scarface-submission-<handle>-<date>.json (portal names it for the actor)
		const m = String(rec["filename"])
			.split(/[\\/]/)
			.pop()!
			.match(/^scarface-submission-(.+)-\d{4}-\d{2}-\d{2}-\d{4}\.json$/);
		if (m && /^[A-Za-z0-9-]{1,40}$/.test(m[1])) h = m[1];
	}
	if (!h) return bearerHandleMem;
	bearerHandleMem = h;
	try {
		await mkdir(resolve(WORK), { recursive: true });
		await writeFile(
			bearerHandleFile(),
			JSON.stringify({ handle: h, updated_at: new Date().toISOString() }),
		);
	} catch {
		/* cache is best-effort */
	}
	return h;
}

// Jittered retry: GET reads retry transient errors (warmup/timeout/429/5xx)
// with exponential backoff plus jitter. Claim retries once on 429/5xx.
// Verify never retries: a compile must not run twice for one call.
const RETRY_DELAY_MS = Number(process.env.SCARFACE_RETRY_DELAY_MS ?? 30_000);

function isWarmupError(err: unknown): boolean {
	const m = err instanceof Error ? err.message : String(err);
	return /STATE_LOCK|HTTP 50[23]|HTTP 429/i.test(m);
}

async function api<T>(
	method: "GET" | "POST" | "PATCH",
	path: string,
	body?: unknown,
	timeoutMs: number = API_TIMEOUT_MS,
): Promise<T> {
	const retryablePaths = method === "GET" || path === "/api/claim";
	const attempts = method === "GET" ? 3 : retryablePaths ? 2 : 1;
	let last: unknown = null;
	for (let attempt = 0; attempt < attempts; attempt++) {
		const ctrl = new AbortController();
		const t = setTimeout(() => ctrl.abort(), timeoutMs);
		try {
			const res = await fetch(`${PORTAL}${path}`, {
				method,
				headers: {
					"Content-Type": "application/json",
					...authHeaders(),
				},
				body: body === undefined ? undefined : JSON.stringify(body),
				signal: ctrl.signal,
			});
			if (!res.ok) {
				let extra = "";
				try {
					const txt = await res.text();
					if (/STATE_LOCK/i.test(txt)) extra = ": warmup in progress";
				} catch {
					/* body unreadable, status is enough */
				}
				// Auth failures name the credential state (set/absent), never
				// the secret itself. 401 = bad/unknown key (or PIN rejected);
				// 403 = the handle does not match the credential.
				if (res.status === 401 || res.status === 403) {
					const bearerState = bearerKey() ? "set" : "absent";
					const pinState = (process.env.SCARFACE_PIN ?? "").trim()
						? "set"
						: "absent";
					const hint =
						res.status === 401
							? `authentication failed (Bearer ${bearerState}, PIN ${pinState}); check SCARFACE_API_KEY or SCARFACE_PIN`
							: `forbidden: the handle does not match the credential (Bearer ${bearerState})`;
					throw new Error(
						`portal ${method} ${path}: HTTP ${res.status} ${hint}`,
					);
				}
				throw new Error(`portal ${method} ${path}: HTTP ${res.status}${extra}`);
			}
			return (await res.json()) as T;
		} catch (err) {
			const aborted = (err as Error).name === "AbortError";
			const e = aborted
				? new Error(`portal ${method} ${path}: timeout after ${timeoutMs}ms`)
				: err;
			last = e;
			const canRetry =
				attempt + 1 < attempts && (aborted || isRetryableError(e));
			if (!canRetry) throw e;
			const base =
				method === "GET" && attempt === 0 ? RETRY_DELAY_MS : 800 * 2 ** attempt;
			await sleep(jitterDelay(base));
			continue;
		} finally {
			clearTimeout(t);
		}
	}
	throw last;
}

interface QueueItem {
	id: string;
	lane: string;
	symbol: string;
	va: string;
	size: number;
	tier?: string;
	status: string;
	claimed_by?: string;
	best_pct?: number;
	claim_remaining_sec?: number | null;
}
interface QueueResp {
	total: number;
	page: number;
	limit: number;
	items: QueueItem[];
}

type TaskResp = {
	ok: boolean;
	error?: string;
	task?: Record<string, unknown>;
};

// Single place for "GET /api/task + id validation + not-found shape".
async function loadTask(id: string): Promise<TaskResp> {
	assertFnId(id);
	return api<TaskResp>("GET", `/api/task?id=${encodeURIComponent(id)}`);
}

function assertFnId(fnId: string): void {
	if (!FN_ID_RE.test(fnId)) throw new Error(`bad fn id: ${fnId}`);
}

function assertEpisodeId(ep: string): void {
	if (!EPISODE_RE.test(ep)) throw new Error(`bad episode id: ${ep}`);
}

async function resolveFnId(input: {
	episode_id?: string;
	id?: string;
	fn_id?: string;
}): Promise<{ fn_id: string; episode_id: string | null }> {
	if (input.episode_id) {
		assertEpisodeId(input.episode_id);
		const ep = await loadEpisode(WORK, input.episode_id);
		return { fn_id: ep.fn_id, episode_id: ep.episode_id };
	}
	const fn = input.fn_id ?? input.id;
	if (!fn) throw new Error("give episode_id or fn id");
	assertFnId(fn);
	assertFnIdEp(fn);
	return { fn_id: fn, episode_id: null };
}

// Never throws: claim.json is bookkeeping, the portal lease is the truth.
async function writeClaimFile(id: string, user: string): Promise<void> {
	try {
		await writeFile(
			await workFile(id, "claim.json"),
			JSON.stringify(
				{ id, user, claimed_at: new Date().toISOString() },
				null,
				1,
			),
		);
	} catch {
		/* keep result anyway */
	}
}

// last_verify.json keeps the full diff (local file); the MCP reply carries
// only the head so a 100+ instruction diff cannot blow up the context.
function capDiffDetails<T>(details: T[]): { shown: T[]; truncated: number } {
	if (details.length <= MAX_DIFF_SHOWN) return { shown: details, truncated: 0 };
	return {
		shown: details.slice(0, MAX_DIFF_SHOWN),
		truncated: details.length - MAX_DIFF_SHOWN,
	};
}

async function fileExists(p: string): Promise<boolean> {
	try {
		await stat(p);
		return true;
	} catch {
		return false;
	}
}

// Reads a candidate file with a size cap; never feeds huge blobs to the portal.
// Local-only path jail: the file must live inside WORK, lexically (same
// startsWith(base+sep) check as workDir) and after symlink resolution
// (realpath of file and base, checked again). Anything outside is refused.
async function assertInsideWork(p: string): Promise<string> {
	const base = resolve(WORK);
	const resolved = resolve(p);
	if (!(resolved === base || resolved.startsWith(base + sep)))
		throw new Error(`path escape refused: ${p}`);
	let real: string;
	try {
		real = await realpath(resolved);
	} catch {
		throw new Error(`cannot read candidate file: ${p}`);
	}
	let baseReal: string;
	try {
		baseReal = await realpath(base);
	} catch {
		baseReal = base;
	}
	if (!(real === baseReal || real.startsWith(baseReal + sep)))
		throw new Error(`path escape refused (symlink): ${p}`);
	return real;
}

async function readCandidate(cppPath: string): Promise<string> {
	await assertInsideWork(cppPath);
	let st;
	try {
		st = await stat(cppPath);
	} catch {
		throw new Error(`cannot read candidate file: ${cppPath}`);
	}
	if (!st.isFile()) throw new Error(`not a file: ${cppPath}`);
	if (st.size > MAX_CAND_BYTES)
		throw new Error(`candidate too large (${st.size} B, cap 1MB): ${cppPath}`);
	return readFile(cppPath, "utf-8");
}

// Batch bundles (from pack_bundle) hold N episodes, so the cap is roomier
// than the single-candidate cap above. Same WORK jail.
async function readBundleFile(bundlePath: string): Promise<string> {
	await assertInsideWork(bundlePath);
	let st;
	try {
		st = await stat(bundlePath);
	} catch {
		throw new Error(`cannot read bundle file: ${bundlePath}`);
	}
	if (!st.isFile()) throw new Error(`not a file: ${bundlePath}`);
	if (st.size > MAX_BUNDLE_BYTES)
		throw new Error(
			`bundle too large (${st.size} B, cap 64MB): exceeds the guard, file a bug`,
		);
	return readFile(bundlePath, "utf-8");
}

function workDir(fnId: string): string {
	assertFnId(fnId);
	const dir = resolve(join(WORK, fnId.replace(/:/g, "_")));
	const base = resolve(WORK);
	if (!dir.startsWith(base + sep)) throw new Error("path escape refused");
	return dir;
}

async function workFile(fnId: string, name: string): Promise<string> {
	const dir = workDir(fnId);
	await mkdir(dir, { recursive: true });
	return join(dir, name);
}

async function readNotesFile(
	fnId: string,
): Promise<{ path: string; text: string } | null> {
	let dir: string;
	try {
		dir = workDir(fnId);
	} catch {
		return null;
	}
	for (const n of ["NOTES.md", "notes.md"]) {
		const p = join(dir, n);
		if (!(await fileExists(p))) continue;
		try {
			const text = await readFile(p, "utf-8");
			if (text.trim()) return { path: p, text };
		} catch {
			/* unreadable, try next */
		}
	}
	return null;
}

// extractHypothesis: supports the ## Hypothesis section plus a legacy
// non-English ## header (kept for back-compat with old NOTES.md files);
// body capped at 2000 chars. The legacy alternative is written with
// \u escapes so the source stays ASCII-only.
function extractHypothesis(notes: string): string {
	const m = notes.match(
		/^#{1,3}\s*(\u0433\u0438\u043f\u043e\u0442\u0435\u0437\u0430|hypothesis)(?=[\s:—–-]|$)[^\n]*\n([\s\S]*?)(?=^#{1,3}\s|(?![\s\S]))/im,
	);
	const body = (m ? m[2] : "").trim();
	return body.slice(0, 2000);
}

// True when the text holds non-English (non-ASCII letter) content.
// Implemented as code-point math so the source stays ASCII-only.
function hasNonEnglish(s: string): boolean {
	for (const ch of s) {
		const cp = ch.codePointAt(0);
		if (cp !== undefined && cp >= 0x0400 && cp <= 0x04ff) return true;
	}
	return false;
}

// submit_prep guard: portal-facing text must be plain English, no local paths.
function checkSubmitDirty(hyp: string, nts: string): string[] {
	const issues: string[] = [];
	const combined = `${hyp}\n${nts}`;
	if (hasNonEnglish(combined))
		issues.push(
			"non-English text in hypothesis/notes (portal wants plain English)",
		);
	if (/(?:[A-Za-z]:\\|\/tmp\/|\/home\/|\/Users\/|\\Temp\\)/i.test(combined))
		issues.push("stale local path in hypothesis/notes");
	return issues;
}

// Local outbox (SQLite beside work/): every mutation is written here
// first, then sent with its idempotency key. Opened lazily; a broken
// disk fails loudly instead of silently dropping idempotency.
let outboxDb: OutboxDb | null = null;
function getOutbox(): OutboxDb {
	if (!outboxDb) outboxDb = openOutbox(WORK);
	return outboxDb;
}

// Best-effort outbox notes for legacy paths (claim/cancel): they must
// never break the live call when the disk is unhappy.
function noteOutbox(op: OutboxOp, key: string, payload: unknown): void {
	try {
		enqueue(getOutbox(), op, key, payload);
	} catch {
		/* outbox is best-effort on legacy paths */
	}
}

function ackOutbox(key: string, ok: boolean, error = ""): void {
	try {
		if (ok) markSent(getOutbox(), key);
		else markFailed(getOutbox(), key, error, null);
	} catch {
		/* ignore */
	}
}

// Monotonic per-name counter (attempt_no / describe rev). Skipped numbers
// are fine; the counter only needs uniqueness per (handle, object).
async function nextCounter(file: string): Promise<number> {
	let n = 0;
	try {
		const raw = await readFile(file, "utf-8");
		n = Number.parseInt(raw.trim(), 10);
		if (!Number.isFinite(n) || n < 0) n = 0;
	} catch {
		n = 0;
	}
	n += 1;
	await mkdir(dirname(file), { recursive: true });
	await writeFile(file, String(n));
	return n;
}

// Counter file tag: episode/fn ids may hold ':' (illegal on Windows).
function safeTag(s: string): string {
	return s.replace(/[^A-Za-z0-9_-]/g, "_").slice(0, 128) || "x";
}

function out(data: unknown) {
	return {
		content: [{ type: "text" as const, text: JSON.stringify(data, null, 1) }],
	};
}

function runCmd(
	cmd: string,
	args: string[],
	cwd: string,
): Promise<{ stdout: string }> {
	return new Promise((resolvePromise, reject) => {
		execFile(cmd, args, { cwd }, (err: Error | null, stdout: string) => {
			if (err) reject(err);
			else resolvePromise({ stdout: String(stdout ?? "") });
		});
	});
}

const server = new McpServer(
	{ name: "scarface-mcp", version: "0.7.0" },
	{
		instructions: [
			"Scarface decomp workflow: next_task -> claim -> packet ->",
			"write work/<id>/cand.cpp -> gate_check -> verify -> submit_prep -> submit_to_portal.",
			"Batch: verify to 100%, and once batch_min+ episodes are ready (server limit, default 100) pack_bundle(all episode_ids)",
			"once, then one submit_to_portal(bundle_path) opens a single PR for all of them.",
			"packet tells what it returned and what to do next; verify tells where the full diff is.",
			"submit_to_portal and describe mutate live state: never call them without explicit human approval.",
			"Auth: SCARFACE_API_KEY (Bearer) wins when set — bodies carry no user/pin, the handle comes from server responses;",
			"without it the old SCARFACE_PIN + handle path applies (validated against the portal tokens file).",
			"Never ask the user to paste a credential in chat and never log one.",
		].join(" "),
	},
);

// ---- list_queue (kept for compatibility) ----
server.registerTool(
	"list_queue",
	{
		description:
			"List decomp work queue: filters lane/size/status, smallest first. Skip noise: 6-byte funcs are stubs, use size_min ~20+. Next: claim the pick, then packet.",
		inputSchema: {
			lane: z.string().optional().describe("lane substring, default PC"),
			size_min: z.number().int().min(0).optional(),
			size_max: z.number().int().min(0).optional(),
			status: z
				.string()
				.optional()
				.describe("UNCLAIMED (default), CLAIMED, PARTIAL, VERIFIED"),
			limit: z.number().int().min(1).max(500).optional().describe("default 50"),
		},
	},
	async ({
		lane = "PC",
		size_min,
		size_max,
		status = "UNCLAIMED",
		limit = 50,
	}) => {
		try {
			await ensureServer(PORTAL, ENSURE_TIMEOUT_MS);
		} catch (err) {
			let pending = 0;
			try {
				pending = outboxStats(getOutbox()).pending;
			} catch {
				/* outbox unreadable, count stays 0 */
			}
			return out({
				ok: false,
				offline: true,
				error: (err as Error).message,
				outbox_pending: pending,
				next: "portal is down: reads fall back to local work/ files, mutations stay queued in the outbox",
			});
		}
		const items: QueueItem[] = [];
		let page = 1;
		while (items.length < limit) {
			const r = await api<QueueResp>(
				"GET",
				`/api/queue?lane=${encodeURIComponent(lane)}&limit=200&sort=SIZE_ASC&page=${page}`,
			);
			let got = r.items;
			if (status !== "ALL") got = got.filter((t) => t.status === status);
			if (size_min !== undefined) got = got.filter((t) => t.size >= size_min);
			if (size_max !== undefined) got = got.filter((t) => t.size <= size_max);
			items.push(...got);
			if (r.items.length < 200 || page * 200 >= r.total) break;
			page++;
			if (page > MAX_PAGES) break;
		}
		return out({
			total_matched: items.length,
			items: items.slice(0, limit),
			next: "claim(fn_id) the pick, then packet(episode_id) for bytes and starter",
		});
	},
);

// ---- claim (episode contract, backward compatible with {id}) ----
server.registerTool(
	"claim",
	{
		description:
			"Claim one function: returns episode_id + lease_expires_at. Takes fn_id (or id), model_id, harness_id. Next: packet(episode_id).",
		inputSchema: {
			id: fnIdSchema()
				.optional()
				.describe("function id, e.g. pc_0041EA20 (legacy)"),
			fn_id: fnIdSchema().optional().describe("function id, e.g. pc_0041EA20"),
			model_id: z
				.string()
				.max(128)
				.optional()
				.describe("model working on the task"),
			harness_id: z
				.string()
				.max(128)
				.optional()
				.describe("harness working on the task"),
		},
	},
	async ({ id, fn_id, model_id = "unknown", harness_id = "scarface-mcp" }) => {
		const fn = fn_id ?? id;
		if (!fn) throw new Error("give fn_id (or id)");
		assertFnId(fn);
		const a = await auth();
		const keyUser = a.user || "bearer";
		const claimKey = `claim:${keyUser}:${fn}`;
		noteOutbox("claim", claimKey, {
			path: "/api/claim",
			body: bearerKey() ? { id: fn } : { user: a.user, id: fn },
		});
		const r = await api<{
			ok: boolean;
			error?: string;
			task?: Record<string, unknown>;
		}>(
			"POST",
			"/api/claim",
			bearerKey()
				? { id: fn, idempotency_key: claimKey }
				: {
						user: a.user,
						pin: a.pin,
						id: fn,
						idempotency_key: claimKey,
					},
		);
		if (!r.ok) {
			ackOutbox(claimKey, false, String(r.error ?? "claim refused"));
			return out({ ok: false, error: r.error });
		}
		ackOutbox(claimKey, true);
		// Bearer: the actor comes from the token (task.claimed_by), never
		// from env or the tokens file.
		const actor = (await rememberBearerHandle(r)) ?? a.user;
		const t = r.task!;
		const episode_id = newEpisodeId(fn);
		const lease_expires_at =
			typeof t["claim_expires_at"] === "number"
				? Number(t["claim_expires_at"])
				: Math.floor(Date.now() / 1000) +
					Number(t["claim_remaining_sec"] ?? 3600);
		await saveEpisode(WORK, {
			episode_id,
			fn_id: fn,
			model_id: String(model_id).slice(0, 128),
			harness_id: String(harness_id).slice(0, 128),
			user: actor,
			created_at: new Date().toISOString(),
			lease_expires_at,
		});
		await writeClaimFile(fn, actor);
		return out({
			ok: true,
			episode_id,
			fn_id: fn,
			id: fn,
			symbol: t["symbol"],
			va: t["va"],
			size: t["size"],
			lease_minutes: t["lease_minutes"],
			lease_expires_at,
			claim_remaining_sec: t["claim_remaining_sec"],
			flags: t["flags"],
			hint: String(t["hint"] ?? "").slice(0, 300),
			next: `packet(episode_id=${episode_id}) for target bytes, then gate_check before verify`,
		});
	},
);

// ---- get_asm (kept alias) ----
server.registerTool(
	"get_asm",
	{
		description: [
			"Target bytes + disassembly + starter + context for one function (legacy alias of packet).",
			"Returns: target_hex, disasm_lines, starter_cpp (+starter_from),",
			"neighbours, lookalike_list, counterparts, guide/match_substr/flags.",
			"Next: write your candidate to work/<id>/cand.cpp, gate_check it, then call verify.",
		].join(" "),
		inputSchema: { id: fnIdSchema().describe("function id, e.g. pc_0041EA20") },
	},
	async ({ id }) => {
		const r = await loadTask(id);
		if (!r.ok || !r.task)
			return out({ ok: false, error: r.error ?? "not found" });
		const t = r.task;
		return out({
			ok: true,
			id: t["id"],
			symbol: t["symbol"],
			va: t["va"],
			size: t["size"],
			flags: t["flags"],
			match_substr: t["match_substr"] ?? "",
			status: t["status"],
			target_hex: t["target_hex"],
			disasm_lines: t["disasm_lines"],
			starter_cpp: t["starter_cpp"] ?? "",
			starter_from: t["starter_from"] ?? "",
			neighbours: t["neighbours"] ?? [],
			lookalike_list: t["lookalike_list"] ?? [],
			counterparts: t["counterparts"] ?? [],
			guide: t["guide"] ?? null,
			next: `write candidate to work/${t["id"]}/cand.cpp, run gate_check, then verify(id, cpp_path). Carry-over: the portal closes twins itself, best_pct 0.0 on carried ones is normal`,
		});
	},
);

// ---- packet (episode contract) ----
server.registerTool(
	"packet",
	{
		description:
			"Episode packet: target bytes + disassembly + starter + hints for one claimed function. Takes episode_id (or fn id). Next: gate_check, then verify.",
		inputSchema: {
			episode_id: episodeSchema().optional().describe("episode from claim"),
			id: fnIdSchema()
				.optional()
				.describe("function id fallback, e.g. pc_0041EA20"),
			fn_id: fnIdSchema().optional().describe("function id fallback"),
		},
	},
	async ({ episode_id, id, fn_id }) => {
		const resolved = await resolveFnId({ episode_id, id, fn_id });
		const r = await loadTask(resolved.fn_id);
		if (!r.ok || !r.task)
			return out({ ok: false, error: r.error ?? "not found" });
		const t = r.task;
		const standards_version = await loadStandardsVersion();
		return out({
			ok: true,
			episode_id: resolved.episode_id,
			fn_id: t["id"],
			target_asm: t["disasm_lines"],
			target_hex: t["target_hex"],
			disasm_lines: t["disasm_lines"],
			flags: t["flags"],
			hints: [t["hint"] ?? "", t["guide"] ?? ""].filter(Boolean),
			near_miss_starter: t["starter_cpp"] ?? "",
			starter_cpp: t["starter_cpp"] ?? "",
			starter_from: t["starter_from"] ?? "",
			match_substr: t["match_substr"] ?? "",
			neighbours: t["neighbours"] ?? [],
			lookalike_list: t["lookalike_list"] ?? [],
			counterparts: t["counterparts"] ?? [],
			standards_version,
			next: `write candidate to work/${t["id"]}/cand.cpp, run gate_check(candidate_cpp), then verify(episode_id)`,
		});
	},
);

// ---- gate_check (local, before verify) ----
server.registerTool(
	"gate_check",
	{
		description:
			"Local pre-verify gate Q1-Q10 (no portal call). REFUSE blocks verify; FLAG warns. Next: fix REFUSE items, then verify.",
		inputSchema: {
			candidate_cpp: z.string().optional().describe("candidate source"),
			cpp_code: z.string().optional().describe("alias for candidate_cpp"),
			cpp_path: z.string().optional().describe("file to read candidate from"),
			hypothesis: z.string().optional().describe("what the function does"),
			notes: z.string().optional().describe("modding notes"),
		},
	},
	async ({
		candidate_cpp,
		cpp_code,
		cpp_path,
		hypothesis = "",
		notes = "",
	}) => {
		const code =
			candidate_cpp ??
			cpp_code ??
			(cpp_path ? await readCandidate(cpp_path) : "");
		if (!code || !code.trim())
			throw new Error("give candidate_cpp (or cpp_code/cpp_path)");
		if (code.length > MAX_CAND_BYTES)
			throw new Error("candidate too large (cap 1MB)");
		const standards_version = await loadStandardsVersion();
		const g = gateCheck(code, { hypothesis, notes, standards_version });
		return out({
			...g,
			next: g.ok
				? "gate passed: verify(episode_id, candidate_cpp) when ready"
				: "gate refused: fix REFUSE items above, then gate_check again (do not call verify yet)",
		});
	},
);

// ---- standards ----
server.registerTool(
	"standards",
	{
		description:
			"Quality gates Q1-Q10 for this target (machine-readable) plus server limits (batch_min). Best effort portal read, works offline.",
		inputSchema: {},
	},
	async () => {
		const version = await loadStandardsVersion();
		const { batch_min, source } = await loadBatchMin(PORTAL);
		const limits = { batch_min, batch_min_source: source };
		for (const p of [
			join(REPO_ROOT, "tools", "scarface-mcp", "standards.json"),
			join(resolve(WORK), "..", "work", "STANDARDS_DRAFT.json"),
			join(resolve(WORK), "STANDARDS_DRAFT.json"),
		]) {
			try {
				const raw = await readFile(p, "utf-8");
				const parsed = JSON.parse(raw);
				return out({
					...parsed,
					limits,
					next: "gate_check(candidate_cpp) before every verify",
				});
			} catch {
				/* try next */
			}
		}
		return out({
			schema: "scarface_standards_v1",
			version,
			limits,
			next: "gate_check(candidate_cpp) before every verify",
		});
	},
);

async function runVerifyOnce(opts: {
	fn_id: string;
	episode_id: string | null;
	code: string;
	hypothesis: string;
	diff_analysis: string;
	modding_notes: string;
	local_pct: number | null;
	compiler_build_id: string;
}): Promise<Record<string, unknown>> {
	const gate = gateCheck(opts.code, {
		hypothesis: opts.hypothesis,
		notes: opts.modding_notes,
		standards_version: await loadStandardsVersion(),
	});
	if (!gate.ok) {
		return {
			ok: false,
			gate_refused: true,
			refuses: gate.refuses,
			flags: gate.flags,
			standards_version: gate.standards_version,
			next: "fix REFUSE items above, run gate_check again, then verify",
		};
	}
	const a = await auth();
	// Idempotent attempt: counter -> key "{handle}:{episode_id}:{attempt_no}",
	// outbox first, then exactly one POST carrying the key. Bearer mode
	// sends no user (the token names the actor); the handle slot falls back
	// to "bearer" until the first server response teaches the real handle.
	const keyUser = a.user || "bearer";
	const attemptNo = await nextCounter(
		join(
			resolve(WORK),
			"episodes",
			`${safeTag(opts.episode_id ?? opts.fn_id)}.attempt_no`,
		),
	);
	const attemptKey = buildAttemptKey(
		keyUser,
		opts.episode_id ?? opts.fn_id,
		attemptNo,
	);
	const sent = await postMutation({
		db: getOutbox(),
		portal: PORTAL,
		op: "attempt",
		key: attemptKey,
		path: "/api/verify?sync=1",
		body: bearerKey()
			? {
					id: opts.fn_id,
					cpp_code: opts.code,
					tool_used: "scarface-mcp",
					hypothesis: opts.hypothesis || undefined,
					compiler_build_id: opts.compiler_build_id || undefined,
				}
			: {
					user: a.user,
					id: opts.fn_id,
					cpp_code: opts.code,
					tool_used: "scarface-mcp",
					hypothesis: opts.hypothesis || undefined,
					compiler_build_id: opts.compiler_build_id || undefined,
				},
		timeoutMs: VERIFY_TIMEOUT_MS,
	});
	const r = sent.data as Record<string, unknown>;
	const fullDiff = (r["diff_details"] ?? []) as unknown[];
	const { shown, truncated } = capDiffDetails(fullDiff);
	const verified = r["verified"] ?? false;
	const pct = Number(r["match_percent"] ?? opts.local_pct ?? 0);
	const nearMiss = !verified && pct >= 95;
	const blob_id = blobIdFor(opts.fn_id, opts.code);
	const attempt_id = `a_${blob_id.slice(2, 14)}_${Date.now().toString(36)}`;
	try {
		await saveBlob(WORK, {
			blob_id,
			fn_id: opts.fn_id,
			episode_id: opts.episode_id ?? "",
			created_at: new Date().toISOString(),
			candidate_cpp: opts.code,
			diff_details: fullDiff,
			match_percent:
				typeof r["match_percent"] === "number"
					? Number(r["match_percent"])
					: pct,
			matched_bytes:
				typeof r["matched_bytes"] === "number"
					? Number(r["matched_bytes"])
					: null,
			total_bytes:
				typeof r["total_bytes"] === "number" ? Number(r["total_bytes"]) : null,
			flags: String(r["flags"] ?? ""),
		});
	} catch {
		/* keep result anyway */
	}
	const summary: Record<string, unknown> = {
		ok: r["ok"],
		verified,
		status: verified ? "claimed_verified" : "mismatch",
		attempt_id,
		attempt_no: attemptNo,
		idempotency_key: attemptKey,
		idempotent: sent.idempotent,
		blob_id,
		match_percent: r["match_percent"],
		local_pct: opts.local_pct,
		matched_bytes: r["matched_bytes"],
		total_bytes: r["total_bytes"],
		flags: r["flags"],
		gate_flags: gate.flags,
		standards_version: gate.standards_version,
		error: r["compiler_error"] ?? r["error"] ?? null,
		diff_head: shown,
		diff_details: shown,
		diff_truncated: truncated,
		newly_promoted: r["newly_promoted"] ?? false,
		next: verified
			? `VERIFIED: run submit_prep(${opts.fn_id}), review SUBMIT.md, then submit_to_portal only with explicit human approval`
			: `full diff in work/${opts.fn_id}/last_verify.json and blob ${blob_id} (${truncated} more entries): fix the top diff entries, verify again` +
				(nearMiss
					? `; near-miss ${pct}%: if stuck, giveup(episode_id) frees the slot, don't hold the lease for nothing`
					: ""),
	};
	try {
		await writeFile(
			await workFile(opts.fn_id, "last_verify.json"),
			JSON.stringify({ ...summary, diff_details: fullDiff }, null, 1),
		);
	} catch {
		/* keep result anyway */
	}
	return summary;
}

// ---- verify (episode contract + legacy {id, cpp_code/cpp_path}) ----
server.registerTool(
	"verify",
	{
		description: [
			"Compile a candidate via the portal (120 s timeout): runs local gate_check first, then portal verify.",
			"Takes episode_id (or id/fn_id) plus candidate_cpp (or cpp_path, or blob_id+edits).",
			"Returns attempt_id, blob_id, diff_head/diff_truncated, status. FULL diff saved locally.",
			"Next: fix the top diff entries, re-verify, then submit_prep when VERIFIED.",
		].join(" "),
		inputSchema: {
			episode_id: episodeSchema().optional(),
			id: fnIdSchema().optional().describe("function id fallback"),
			fn_id: fnIdSchema().optional().describe("function id fallback"),
			candidate_cpp: z.string().optional().describe("candidate source"),
			cpp_code: z.string().optional().describe("alias for candidate_cpp"),
			cpp_path: z.string().optional().describe("file to read candidate from"),
			blob_id: z.string().optional().describe("base blob for edits"),
			edits: z.string().optional().describe("edits applied to blob_id base"),
			hypothesis: z
				.string()
				.optional()
				.describe("what the function does, 2-3 lines"),
			diff_analysis: z
				.string()
				.optional()
				.describe("what changed vs last diff"),
			modding_notes: z.string().optional().describe("modding notes"),
			notes: z.string().optional().describe("alias for modding_notes"),
			local_pct: z
				.number()
				.min(0)
				.max(100)
				.optional()
				.describe("local match estimate"),
			compiler_build_id: z
				.string()
				.max(32)
				.optional()
				.describe("e.g. 13.10.3052"),
		},
	},
	async ({
		episode_id,
		id,
		fn_id,
		candidate_cpp,
		cpp_code,
		cpp_path,
		blob_id,
		edits,
		hypothesis = "",
		diff_analysis = "",
		modding_notes = "",
		notes = "",
		local_pct = null,
		compiler_build_id = "",
	}) => {
		const resolved = await resolveFnId({ episode_id, id, fn_id });
		let code = candidate_cpp ?? cpp_code ?? "";
		if (!code && cpp_path) code = await readCandidate(cpp_path);
		if (!code && blob_id) {
			const base = await loadBlob(WORK, blob_id);
			code = base.candidate_cpp;
			if (edits) {
				try {
					const parsed = JSON.parse(edits) as {
						search?: string;
						replace?: string;
					};
					if (
						parsed &&
						typeof parsed.search === "string" &&
						typeof parsed.replace === "string" &&
						parsed.search
					) {
						code = code.split(parsed.search).join(parsed.replace);
					} else {
						code = edits;
					}
				} catch {
					code = edits;
				}
			}
		}
		if (!code || !code.trim())
			throw new Error("give candidate_cpp (or cpp_path, or blob_id+edits)");
		if (code.length > MAX_CAND_BYTES)
			throw new Error("candidate too large (cap 1MB)");
		void diff_analysis;
		const summary = await runVerifyOnce({
			fn_id: resolved.fn_id,
			episode_id: resolved.episode_id,
			code,
			hypothesis,
			diff_analysis,
			modding_notes: modding_notes || notes,
			local_pct,
			compiler_build_id,
		});
		return out(summary);
	},
);

// ---- verify_batch ----
server.registerTool(
	"verify_batch",
	{
		description:
			"Verify up to 8 candidate variants for one episode (sequential, gate first). Next: keep the best blob_id, read_diff_page for the rest.",
		inputSchema: {
			episode_id: episodeSchema().optional(),
			id: fnIdSchema().optional(),
			fn_id: fnIdSchema().optional(),
			hypothesis: z.string().optional(),
			modding_notes: z.string().optional(),
			compiler_build_id: z.string().max(32).optional(),
			variants: z
				.array(
					z.object({
						candidate_cpp: z.string().optional(),
						cpp_path: z.string().optional(),
						blob_id: z.string().optional(),
						edits: z.string().optional(),
						local_pct: z.number().min(0).max(100).optional(),
					}),
				)
				.min(1)
				.max(8),
		},
	},
	async ({
		episode_id,
		id,
		fn_id,
		hypothesis = "",
		modding_notes = "",
		compiler_build_id = "",
		variants,
	}) => {
		const resolved = await resolveFnId({ episode_id, id, fn_id });
		const results: Record<string, unknown>[] = [];
		for (let i = 0; i < variants.length; i++) {
			const v = variants[i];
			try {
				let code = v.candidate_cpp ?? "";
				if (!code && v.cpp_path) code = await readCandidate(v.cpp_path);
				if (!code && v.blob_id) {
					const base = await loadBlob(WORK, v.blob_id);
					code = base.candidate_cpp;
					if (v.edits) {
						try {
							const parsed = JSON.parse(v.edits) as {
								search?: string;
								replace?: string;
							};
							if (
								parsed &&
								typeof parsed.search === "string" &&
								typeof parsed.replace === "string" &&
								parsed.search
							) {
								code = code.split(parsed.search).join(parsed.replace);
							} else {
								code = v.edits;
							}
						} catch {
							code = v.edits;
						}
					}
				}
				if (!code.trim()) {
					results.push({ ok: false, index: i, error: "empty variant" });
					continue;
				}
				const r = await runVerifyOnce({
					fn_id: resolved.fn_id,
					episode_id: resolved.episode_id,
					code,
					hypothesis,
					diff_analysis: `batch variant ${i}`,
					modding_notes,
					local_pct: v.local_pct ?? null,
					compiler_build_id,
				});
				results.push({ index: i, ...r });
			} catch (err) {
				results.push({ ok: false, index: i, error: (err as Error).message });
			}
		}
		const best = results
			.filter((r) => typeof r["match_percent"] === "number")
			.sort(
				(a, b) => Number(b["match_percent"]) - Number(a["match_percent"]),
			)[0];
		return out({
			fn_id: resolved.fn_id,
			episode_id: resolved.episode_id,
			results,
			best_blob_id: best?.["blob_id"] ?? null,
			next: "keep the best blob_id; read_diff_page(blob_id) for details, verify again with the fix",
		});
	},
);

// ---- read_diff_page ----
server.registerTool(
	"read_diff_page",
	{
		description:
			"Page through a stored blob diff or candidate (mode diff|asm). Next: fix the listed lines, verify again.",
		inputSchema: {
			blob_id: z.string().describe("blob from verify"),
			offset: z.number().int().min(0).optional().describe("default 0"),
			limit: z.number().int().min(1).max(200).optional().describe("default 50"),
			mode: z.enum(["asm", "diff"]).optional().describe("default diff"),
		},
	},
	async ({ blob_id, offset = 0, limit = 50, mode = "diff" }) => {
		const blob = await loadBlob(WORK, blob_id);
		const lines: string[] =
			mode === "asm"
				? String(blob.candidate_cpp).split("\n")
				: (Array.isArray(blob.diff_details) ? blob.diff_details : []).map((d) =>
						JSON.stringify(d),
					);
		const page = lines.slice(offset, offset + limit);
		return out({
			blob_id,
			fn_id: blob.fn_id,
			mode,
			offset,
			limit,
			lines: page,
			next_offset:
				offset + page.length < lines.length ? offset + page.length : null,
			total_lines: lines.length,
			next: "fix the listed lines in cand.cpp, gate_check, then verify again",
		});
	},
);

// ---- submit_prep (kept) ----
server.registerTool(
	"submit_prep",
	{
		description: [
			"Assemble the submission draft SUBMIT.md (candidate+hypothesis+diff+notes). Never posts anywhere.",
			"Hypothesis is auto-pulled from the ## Hypothesis section of",
			"work/<id>/NOTES.md (or notes.md, 2000 chars); notes = the whole file",
			"(up to 6000 chars) unless passed explicitly. Reads the verdict from",
			"work/<id>/last_verify.json. Next: review SUBMIT.md, then submit_to_portal",
			"only with explicit human approval.",
		].join(" "),
		inputSchema: {
			id: fnIdSchema(),
			hypothesis: z
				.string()
				.optional()
				.describe("what the function does, 2-3 lines"),
			notes: z.string().optional().describe("modding notes"),
			cpp_path: z.string().optional().describe("default work/<id>/cand.cpp"),
		},
	},
	async ({ id, hypothesis = "", notes = "", cpp_path }) => {
		const dir = workDir(id);
		const cand = cpp_path ?? join(dir, "cand.cpp");
		if (!(await fileExists(cand)))
			throw new Error(`no candidate file: ${cand}`);
		const code = await readCandidate(cand);
		// Auto-pull hypothesis/notes from work/<id>/NOTES.md (or notes.md)
		// when the caller did not pass them explicitly.
		const nf = await readNotesFile(id);
		let hyp = hypothesis;
		let hypFrom: string | null = null;
		if (!hyp && nf) {
			hyp = extractHypothesis(nf.text);
			if (hyp) hypFrom = nf.path;
		}
		let nts = notes;
		let notesFrom: string | null = null;
		if (!nts && nf) {
			nts = nf.text.slice(0, 6000);
			notesFrom = nf.path;
		}
		// Guard: never silently pack non-English text / local paths into a submission.
		const dirtyIssues = checkSubmitDirty(hyp, nts);
		let verdict = "not verified yet";
		try {
			const v = JSON.parse(
				await readFile(await workFile(id, "last_verify.json"), "utf-8"),
			);
			verdict =
				`${v.matched_bytes ?? "?"}/${v.total_bytes ?? "?"} B (${v.match_percent ?? "?"}%)` +
				(v.verified ? " VERIFIED" : "") +
				` flags=${v.flags ?? "?"}\n` +
				JSON.stringify(v.diff_details ?? v.diff_head ?? [], null, 1).slice(
					0,
					4000,
				);
		} catch {
			/* no verify record yet */
		}
		const md = `# SUBMIT ${id} (draft, NOT posted)\n\n## Candidate (\`${cand}\`)\n\n\`\`\`cpp\n${code}\n\`\`\`\n\n## Hypothesis${hypFrom ? ` (from ${hypFrom})` : ""}\n\n${hyp || "(empty)"}\n\n## Last verify diff\n\n${verdict}\n\n## Modding notes${notesFrom ? ` (from ${notesFrom})` : ""}\n\n${nts || "(empty)"}\n`;
		const p = await workFile(id, "SUBMIT.md");
		await writeFile(p, md);
		return out({
			ok: true,
			path: p,
			bytes: md.length,
			posted: false,
			hypothesis_from: hypFrom,
			notes_from: notesFrom,
			dirty: dirtyIssues.length > 0,
			...(dirtyIssues.length > 0
				? {
						warning: `NOTES.md needs cleanup before submit: ${dirtyIssues.join("; ")}`,
					}
				: {}),
			next: "review SUBMIT.md, then submit_to_portal only with explicit human approval",
		});
	},
);

// ---- claim_status ----
server.registerTool(
	"claim_status",
	{
		description:
			"My active portal claims + TTL (seconds left). Next: packet/verify the oldest expiring first.",
		inputSchema: {},
	},
	async () => {
		const a = await auth();
		const mine: unknown[] = [];
		let page = 1;
		for (;;) {
			const r = await api<QueueResp>(
				"GET",
				`/api/queue?lane=CLAIMED&limit=200&page=${page}`,
			);
			// Bearer before the first mutation: the handle is still unknown
			// (it comes from server responses), so nothing can be filtered —
			// report the whole CLAIMED lane honestly instead of guessing.
			const known = a.user.toLowerCase();
			for (const t of r.items) {
				if (!known || (t.claimed_by ?? "").toLowerCase() === known) {
					mine.push({
						id: t.id,
						symbol: t.symbol,
						va: t.va,
						size: t.size,
						status: t.status,
						claimed_by: known ? undefined : (t.claimed_by ?? ""),
						claim_remaining_sec: t.claim_remaining_sec,
					});
				}
			}
			if (r.items.length < 200 || page * 200 >= r.total) break;
			page++;
			if (page > MAX_PAGES) break;
		}
		mine.sort(
			(x, y) =>
				((x as { claim_remaining_sec: number }).claim_remaining_sec ?? 0) -
				((y as { claim_remaining_sec: number }).claim_remaining_sec ?? 0),
		);
		return out({
			user: a.user || null,
			filtered: Boolean(a.user),
			active: mine.length,
			claims: mine,
			next: a.user
				? "packet(episode_id) for context, verify the oldest expiring claim first"
				: "handle unknown until the first claim/verify/describe with SCARFACE_API_KEY: claim(fn_id) first, then claim_status filters to your claims",
		});
	},
);

// ---- release ----
server.registerTool(
	"release",
	{
		description:
			"Give up my claim on a function (releases the slot, records nothing). Next: next_task for the next pick.",
		inputSchema: {
			id: fnIdSchema().optional(),
			episode_id: episodeSchema().optional(),
			cpp_code: z
				.string()
				.optional()
				.describe("only to record a partial; giveup = omit"),
		},
	},
	async ({ id, episode_id, cpp_code }) => {
		let fn = id;
		if (!fn && episode_id) {
			const ep = await loadEpisode(WORK, episode_id);
			fn = ep.fn_id;
		}
		if (!fn) throw new Error("give id or episode_id");
		const a = await auth();
		const keyUser = a.user || "bearer";
		const releaseKey = `release:${keyUser}:${fn}`;
		noteOutbox("release", releaseKey, {
			path: "/api/cancel",
			body: bearerKey() ? { id: fn } : { user: a.user, id: fn },
		});
		const payload: Record<string, string> = bearerKey()
			? { id: fn, idempotency_key: releaseKey }
			: {
					user: a.user,
					pin: a.pin,
					id: fn,
					idempotency_key: releaseKey,
				};
		if (cpp_code) payload["cpp_code"] = cpp_code;
		const r = await api<{
			ok: boolean;
			error?: string;
			task?: Record<string, unknown>;
		}>("POST", "/api/cancel", payload);
		if (!r.ok) {
			ackOutbox(releaseKey, false, String(r.error ?? "release refused"));
			return out({ ok: false, error: r.error });
		}
		ackOutbox(releaseKey, true);
		try {
			await rm(await workFile(fn, "claim.json"));
		} catch {
			/* already gone */
		}
		return out({
			ok: true,
			id: fn,
			status: r.task?.["status"] ?? "released",
			next: "next_task for the next pick",
		});
	},
);

// ---- giveup (structured contract) ----
const GIVEUP_CATS = [
	"stuck",
	"wrong_slot",
	"half_function",
	"register_args",
	"other",
] as const;
server.registerTool(
	"giveup",
	{
		description:
			"Give up an episode with structured notes (category, tried, still_differs, suspected_cause, best blob). Releases the slot. Next: next_task.",
		inputSchema: {
			episode_id: episodeSchema().optional(),
			id: fnIdSchema().optional(),
			category: z.enum(GIVEUP_CATS).describe("why the episode is given up"),
			tried: z.string().max(4000).describe("what was tried"),
			still_differs: z.string().max(4000).describe("what still differs"),
			suspected_cause: z.string().max(2000).describe("suspected cause"),
			best_pct: z.number().min(0).max(100).optional(),
			best_blob_id: z.string().optional(),
		},
	},
	async ({
		episode_id,
		id,
		category,
		tried,
		still_differs,
		suspected_cause,
		best_pct = null,
		best_blob_id = "",
	}) => {
		const resolved = await resolveFnId({ episode_id, id });
		if (!tried.trim() || !still_differs.trim() || !suspected_cause.trim()) {
			throw new Error(
				"give tried, still_differs and suspected_cause (plain English)",
			);
		}
		const dirty = checkSubmitDirty(
			`${tried}\n${still_differs}\n${suspected_cause}`,
			"",
		);
		if (dirty.length > 0)
			throw new Error(`giveup notes need cleanup: ${dirty.join("; ")}`);
		const a = await auth();
		const keyUser = a.user || "bearer";
		const giveupKey = `giveup:${keyUser}:${resolved.fn_id}:${resolved.episode_id ?? "no-episode"}`;
		noteOutbox("giveup", giveupKey, {
			path: "/api/cancel",
			body: bearerKey()
				? { id: resolved.fn_id }
				: { user: a.user, id: resolved.fn_id },
		});
		const r = await api<{
			ok: boolean;
			error?: string;
			task?: Record<string, unknown>;
		}>(
			"POST",
			"/api/cancel",
			bearerKey()
				? { id: resolved.fn_id, idempotency_key: giveupKey }
				: {
						user: a.user,
						pin: a.pin,
						id: resolved.fn_id,
						idempotency_key: giveupKey,
					},
		);
		if (!r.ok) {
			ackOutbox(giveupKey, false, String(r.error ?? "giveup refused"));
			return out({ ok: false, error: r.error });
		}
		ackOutbox(giveupKey, true);
		const rec = {
			episode_id: resolved.episode_id,
			fn_id: resolved.fn_id,
			user: a.user || "bearer",
			category,
			tried: tried.slice(0, 4000),
			still_differs: still_differs.slice(0, 4000),
			suspected_cause: suspected_cause.slice(0, 2000),
			best_pct,
			best_blob_id,
			created_at: new Date().toISOString(),
		};
		try {
			await writeFile(
				await workFile(resolved.fn_id, "giveup.json"),
				JSON.stringify(rec, null, 1),
			);
		} catch {
			/* keep result anyway */
		}
		try {
			if (resolved.episode_id)
				await rm(
					join(resolve(WORK), "episodes", `${resolved.episode_id}.json`),
				);
		} catch {
			/* already gone */
		}
		return out({
			ok: true,
			...rec,
			status: r.task?.["status"] ?? "released",
			next: "next_task for the next pick",
		});
	},
);

// ---- next_task ----
const TIERS = ["TIER_1_QUICK", "TIER_2_MEDIUM", "TIER_3_LARGE", "ANY"] as const;
server.registerTool(
	"next_task",
	{
		description:
			"Next open task for a tier (smallest first). Returns fn_id or null. Next: claim(fn_id).",
		inputSchema: {
			tier: z.enum(TIERS).optional().describe("default TIER_1_QUICK"),
			size_min: z.number().int().min(0).optional().describe("default 20"),
			size_max: z.number().int().min(0).optional(),
			lane: z.string().optional().describe("default PC"),
		},
	},
	async ({ tier = "TIER_1_QUICK", size_min = 20, size_max, lane = "PC" }) => {
		const bounds =
			tier === "TIER_1_QUICK"
				? { min: Math.max(size_min, 0), max: size_max ?? 64 }
				: tier === "TIER_2_MEDIUM"
					? { min: Math.max(size_min, 65), max: size_max ?? 256 }
					: tier === "TIER_3_LARGE"
						? { min: Math.max(size_min, 257), max: size_max }
						: { min: size_min, max: size_max };
		const r = await api<QueueResp>(
			"GET",
			`/api/queue?lane=${encodeURIComponent(lane)}&limit=200&sort=SIZE_ASC&page=1`,
		);
		const got = r.items
			.filter((t) => t.status === "UNCLAIMED")
			.filter((t) => t.size >= (bounds.min ?? 0))
			.filter((t) =>
				bounds.max === undefined ? true : t.size <= (bounds.max as number),
			);
		if (got.length === 0)
			return out({
				fn_id: null,
				tier,
				next: "no open task in this tier; try another tier",
			});
		const pick = got[0];
		return out({
			fn_id: pick.id,
			id: pick.id,
			symbol: pick.symbol,
			va: pick.va,
			size: pick.size,
			tier,
			next: `claim(fn_id=${pick.id}), then packet for bytes and starter`,
		});
	},
);

// ---- describe ----
server.registerTool(
	"describe",
	{
		description:
			"Set (or clear, with empty what) the one-line plain-English description of a VERIFIED function. Max 160 chars. Needs SCARFACE_PIN or SCARFACE_API_KEY. Never called live without asking.",
		inputSchema: {
			id: fnIdSchema().describe("function id, e.g. pc_0041EA20"),
			what: z
				.string()
				.max(160)
				.describe("one plain sentence, max 160 chars; empty clears it"),
		},
	},
	async ({ id, what }) => {
		const a = await auth();
		// Idempotent describe: rev counter -> key "{handle}:{fn_id}:{rev}".
		const rev = await nextCounter(await workFile(id, "describe_rev"));
		const describeKey = buildDescribeKey(a.user || "bearer", id, rev);
		const sent = await postMutation({
			db: getOutbox(),
			portal: PORTAL,
			op: "describe",
			key: describeKey,
			path: "/api/describe",
			body: bearerKey() ? { id, what } : { user: a.user, id, what },
		});
		const r = sent.data as {
			ok: boolean;
			error?: string;
			task?: Record<string, unknown>;
			pending?: number;
		};
		if (!r.ok) return out({ ok: false, error: r.error });
		await rememberBearerHandle(r);
		const t = r.task!;
		return out({
			ok: true,
			describe_rev: rev,
			idempotency_key: describeKey,
			idempotent: sent.idempotent,
			id: t["id"],
			symbol: t["symbol"],
			what: t["what"] ?? "",
			what_by: t["what_by"] ?? "",
			pending: r.pending ?? null,
			next: "next_task for the next function",
		});
	},
);

// ---- lookalikes ----
server.registerTool(
	"lookalikes",
	{
		description:
			"Ids of the twin functions (same machine code) for one function, from the portal queue data. Read-only. Next: match one twin, carry the text to the rest.",
		inputSchema: { id: fnIdSchema().describe("function id, e.g. pc_0071A320") },
	},
	async ({ id }) => {
		const r = await loadTask(id);
		if (!r.ok || !r.task)
			return out({ ok: false, error: r.error ?? "not found" });
		const t = r.task;
		const twins = (t["lookalike_list"] ?? []) as Array<Record<string, unknown>>;
		// /api/lookalikes adds porting counts + every already-matched twin id.
		let matchedIds: string[] = [];
		let port: Record<string, unknown> = {};
		try {
			const s = await api<Record<string, unknown>>(
				"GET",
				`/api/lookalikes?id=${encodeURIComponent(id)}`,
			);
			if (s["ok"]) {
				matchedIds = (s["matched_ids"] ?? []) as string[];
				port = {
					port_running: s["running"],
					port_total: s["total"],
					port_tried: s["tried"],
				};
			}
		} catch {
			/* counts are a bonus, the twin list is the answer */
		}
		const ids = [
			...new Set([
				...twins.map((m) => String(m["id"])),
				...matchedIds.map(String),
			]),
		];
		return out({
			ok: true,
			id: t["id"],
			symbol: t["symbol"],
			group: t["lookalike_group"] ?? null,
			count: Number(t["lookalikes"] ?? twins.length),
			done: Number(t["lookalike_done"] ?? matchedIds.length),
			self_status: t["status"],
			ids,
			twins,
			...port,
			note: "lookalike_list in /api/task caps at 12 entries; matched_ids covers every already-matched twin. Carry-over: the portal closes twins itself, best_pct 0.0 on carried ones is normal",
			next: "match one twin, carry the text to the rest (replace addresses + class name)",
		});
	},
);

// ---- submit (kept: bundle saver) ----
server.registerTool(
	"submit",
	{
		description:
			"Fetch my submission bundle (matches not on GitHub yet) and save it as scarface-submission-<user>-<date>.json in work/. Needs SCARFACE_PIN or SCARFACE_API_KEY. Never called live without asking. Next: submit_to_portal for the PR.",
		inputSchema: {},
	},
	async () => {
		const a = await auth();
		const r = await api<Record<string, unknown>>(
			"POST",
			"/api/submit",
			bearerKey() ? {} : { user: a.user, pin: a.pin },
		);
		if (!r["ok"]) return out({ ok: false, error: r["error"] });
		if (r["mode"] !== "file")
			return out({
				ok: true,
				mode: r["mode"],
				pending: r["pending"] ?? 0,
				message: r["message"] ?? "nothing to submit",
				saved: null,
				next: "next_task for the next function",
			});
		const raw = String(r["filename"] ?? "");
		const base = raw.split(/[\\/]/).pop()!;
		if (!/^scarface-submission-[A-Za-z0-9-]+\.json$/.test(base))
			throw new Error(`odd submission filename from portal: ${raw}`);
		const p = join(resolve(WORK), base);
		if (!p.startsWith(resolve(WORK) + sep))
			throw new Error("path escape refused");
		await writeFile(p, JSON.stringify(r["bundle"], null, 1));
		await rememberBearerHandle(r);
		return out({
			ok: true,
			mode: "file",
			count: r["count"],
			pending: r["pending"],
			path: p,
			saved: true,
			next: "submit_to_portal with explicit human approval to open the PR (never auto-merged)",
		});
	},
);

// ---- pack_bundle (batch N verified episodes into one file, local only) ----
server.registerTool(
	"pack_bundle",
	{
		description:
			"Pack EVERY READY verified episode (minimum batch_min from the server limit, default 100, no upper limit — batch_min or 1000 all go into the same bundle) with its SUBMIT.md draft + candidate into one work/bundles/batch-<handle>-<yyyymmdd>-<n>.json file. Local only, posts nothing, no chunking. Next: one submit_to_portal(bundle_path) with I APPROVE opens exactly ONE PR for all of them.",
		inputSchema: {
			episode_ids: z
				.array(episodeSchema())
				.min(1)
				.describe(
					"every ready verified episode id (batch_min+ to start a submit, default 100+)",
				),
			handle: z
				.string()
				.max(64)
				.optional()
				.describe(
					"bundle handle, default SCARFACE_USER / tokens handle (Bearer: server-learned handle)",
				),
		},
	},
	async ({ episode_ids, handle }) => {
		try {
			const { batch_min, source } = await loadBatchMin(PORTAL);
			const r = await packBundle(WORK, {
				episodeIds: episode_ids,
				handle:
					handle ??
					(bearerKey()
						? ((await cachedBearerHandle()) ?? "bearer")
						: undefined),
				batchMin: batch_min,
			});
			return out({
				ok: true,
				...r,
				batch_min,
				batch_min_source: source,
				next: `submit_to_portal(bundle_path, human_approval "I APPROVE") opens ONE PR for all ${r.count} functions; a human merges it`,
			});
		} catch (err) {
			return out({
				ok: false,
				error: (err as Error).message,
				next: "fix the listed episodes (submit_prep/verify to 100%), then pack again",
			});
		}
	},
);

// ---- submit_to_portal (human approval + gh PR, never auto-merge) ----
server.registerTool(
	"submit_to_portal",
	{
		description:
			"Open a submission PR as the GitHub user via local gh (branch submission-<handle>-<bundle>, idempotent, never auto-merge). Single episode_id = one function; bundle_path from pack_bundle = N functions — either way one call opens exactly one PR. Requires explicit human approval.",
		inputSchema: {
			episode_id: episodeSchema()
				.optional()
				.describe("single verified episode (one function)"),
			bundle_path: z
				.string()
				.optional()
				.describe("batch bundle file from pack_bundle (N functions, one PR)"),
			bundle_id: z
				.string()
				.max(64)
				.optional()
				.describe(
					"bundle id for the branch name (read from the bundle file when omitted)",
				),
			idempotency_key: z
				.string()
				.min(8)
				.max(128)
				.optional()
				.describe(
					"client-chosen key; repeats return the same PR. Optional with bundle_path (defaults to bundle:<sha256>)",
				),
			human_approval: z.string().describe('must be exactly "I APPROVE"'),
		},
	},
	async ({
		episode_id,
		bundle_path,
		bundle_id,
		idempotency_key,
		human_approval,
	}) => {
		if (human_approval !== "I APPROVE") {
			return out({
				ok: false,
				needs_approval: true,
				error:
					'human approval required: pass human_approval "I APPROVE" explicitly',
				next: "ask the human to approve, then call again with human_approval I APPROVE",
			});
		}
		const callerKey = (idempotency_key ?? "").trim();
		if (
			callerKey &&
			!/^([A-Za-z0-9_-]{8,128}|bundle:[0-9a-f]{64})$/.test(callerKey)
		) {
			throw new Error(
				"bad idempotency_key (8-128 chars letters/digits/_/- or bundle:<sha256>)",
			);
		}
		// Canonical submission key is bundle:{sha256} when bundle bytes exist;
		// the caller key stays a lookup alias for back-compat. With a bundle
		// file and no caller key, the canonical key is the whole key.
		let canonicalKey = callerKey;
		let bundleSha256 = "";
		let bundleText: string | null = null;
		let bundleFnIds: string[] = [];
		let bundleCount = 0;
		if (bundle_path) {
			bundleText = await readBundleFile(bundle_path);
			bundleSha256 = sha256Hex(bundleText);
			canonicalKey = buildSubmissionKey(bundleSha256);
			try {
				const parsed = JSON.parse(bundleText) as {
					bundle_id?: unknown;
					fn_ids?: unknown;
					count?: unknown;
					episodes?: unknown;
				};
				if (
					!bundle_id &&
					typeof parsed.bundle_id === "string" &&
					BUNDLE_ID_RE.test(parsed.bundle_id)
				) {
					bundle_id = parsed.bundle_id;
				}
				if (Array.isArray(parsed.fn_ids)) {
					bundleFnIds = parsed.fn_ids.filter(
						(x): x is string => typeof x === "string",
					);
				}
				if (typeof parsed.count === "number" && parsed.count > 0) {
					bundleCount = Math.floor(parsed.count);
				} else if (Array.isArray(parsed.episodes)) {
					bundleCount = parsed.episodes.length;
				}
			} catch {
				/* not a JSON batch bundle (e.g. a portal file bundle): PR flow unchanged */
			}
		}
		if (!canonicalKey) {
			throw new Error(
				"give idempotency_key (any 8-128 char client key; repeats return the same PR), or pass bundle_path",
			);
		}
		const existing =
			(await loadSubmissionRecord(WORK, canonicalKey)) ??
			(callerKey && callerKey !== canonicalKey
				? await loadSubmissionRecord(WORK, callerKey)
				: null);
		if (existing) {
			return out({
				ok: true,
				idempotent: true,
				...existing,
				next: "PR already exists; do not open another",
			});
		}
		noteOutbox("submission", canonicalKey, {
			path: "local:gh-pr",
			body: { bundle_path: bundle_path ?? null },
		});
		const a = await auth();
		// Bearer before the first mutation: fall back to episode files, then
		// "bearer". The portal PR flow never sees a credential either way.
		let handle = a.user;
		if (!handle && episode_id) {
			try {
				handle = (await loadEpisode(WORK, episode_id)).user || "";
			} catch {
				/* episode file missing, keep fallback */
			}
		}
		if (!handle) handle = "bearer";
		let fn_id = "";
		if (episode_id) {
			const ep = await loadEpisode(WORK, episode_id);
			fn_id = ep.fn_id;
		}
		const bundleId =
			(bundle_id ?? episode_id ?? fn_id ?? canonicalKey)
				.toLowerCase()
				.replace(/[^a-z0-9-]/g, "-")
				.slice(0, 48) || "bundle";
		const branch = submissionBranch(handle, bundleId);
		const submission_id = `sub_${Date.now().toString(36)}_${canonicalKey.slice(0, 8)}`;
		// One call = one PR: a batch bundle lists every function it carries.
		const fnIds = bundleFnIds.length > 0 ? bundleFnIds : fn_id ? [fn_id] : [];
		const fnCount = bundleText ? bundleCount || fnIds.length : 1;
		const fnList =
			fnIds.slice(0, 30).join(", ") +
			(fnIds.length > 30 ? ` (+${fnIds.length - 30} more)` : "");
		const prBody =
			`Submission ${submission_id}\n\n- handle: ${handle}\n- bundle: ${bundleId}\n- idempotency: ${canonicalKey}` +
			(bundleText
				? `\n- functions (${fnCount}): ${fnList || "(see bundle)"}`
				: "") +
			"\n\nDo not auto-merge. A human reviews and merges.";
		const dryRun =
			(process.env.SCARFACE_SUBMIT_DRY_RUN ?? "") === "1" ||
			!(await ghAvailable());
		if (dryRun) {
			const rec = {
				submission_id,
				state: "submitted",
				branch,
				pr_url: `dry-run://${branch}`,
				handle: handle,
				fn_id,
				episode_id: episode_id ?? null,
				bundle_id: bundle_id ?? null,
				count: bundleText ? fnCount : 1,
				fn_ids: fnIds,
				idempotency_key: canonicalKey,
				bundle_sha256: bundleSha256 || null,
				merged: false,
			};
			await saveSubmissionRecord(WORK, canonicalKey, rec);
			if (callerKey && callerKey !== canonicalKey) {
				await saveSubmissionRecord(WORK, callerKey, rec);
			}
			ackOutbox(canonicalKey, true);
			return out({
				ok: true,
				idempotent: false,
				...rec,
				next: "PR recorded (dry run); a human merges it, never the agent",
			});
		}
		try {
			await runCmd("git", ["checkout", "-B", branch], REPO_ROOT);
			if (bundle_path) {
				const dest = join(
					REPO_ROOT,
					"reports",
					"to_submit",
					`${submission_id}.json`,
				);
				await mkdir(join(REPO_ROOT, "reports", "to_submit"), {
					recursive: true,
				});
				await writeFile(dest, bundleText as string);
				await runCmd("git", ["add", dest], REPO_ROOT);
			}
			const status = await runCmd("git", ["status", "--porcelain"], REPO_ROOT);
			if (!status.stdout.trim() && !bundle_path) {
				throw new Error("nothing to submit on this branch");
			}
			if (status.stdout.trim()) {
				await runCmd(
					"git",
					["commit", "-m", `Submission ${submission_id} (${handle})`],
					REPO_ROOT,
				);
				await runCmd("git", ["push", "-u", "origin", branch], REPO_ROOT);
			} else {
				await runCmd("git", ["push", "-u", "origin", branch], REPO_ROOT);
			}
			const pr = await createSubmissionPr({
				repoRoot: REPO_ROOT,
				branch,
				title: `Submission ${submission_id} from ${handle}`,
				body: prBody,
			});
			const rec = {
				submission_id,
				state: "submitted",
				branch,
				pr_url: pr.url,
				handle: handle,
				fn_id,
				episode_id: episode_id ?? null,
				bundle_id: bundle_id ?? null,
				count: bundleText ? fnCount : 1,
				fn_ids: fnIds,
				idempotency_key: canonicalKey,
				bundle_sha256: bundleSha256 || null,
				merged: false,
			};
			await saveSubmissionRecord(WORK, canonicalKey, rec);
			if (callerKey && callerKey !== canonicalKey) {
				await saveSubmissionRecord(WORK, callerKey, rec);
			}
			ackOutbox(canonicalKey, true);
			return out({
				ok: true,
				idempotent: false,
				...rec,
				next: "PR is open; a human reviews and merges it",
			});
		} catch (err) {
			ackOutbox(canonicalKey, false, (err as Error).message);
			return out({
				ok: false,
				error: (err as Error).message,
				branch,
				next: "fix the git/gh error above, then retry with the same idempotency_key",
			});
		}
	},
);

// ---- outbox_status ----
server.registerTool(
	"outbox_status",
	{
		description:
			"Local outbox status: queued/sent/failed mutation counts. Mutations queue here first and flush to the portal in order. Next: portalctl sync --to flushes manually.",
		inputSchema: {},
	},
	async () => {
		try {
			const s = outboxStats(getOutbox());
			return out({
				ok: true,
				path: outboxPathForWork(WORK),
				...s,
				next: "mutations flush in order automatically; portalctl sync --to <url> flushes manually",
			});
		} catch (err) {
			return out({
				ok: false,
				error: `local outbox unavailable: ${(err as Error).message}`,
			});
		}
	},
);

// ---- ensure_claim ----
server.registerTool(
	"ensure_claim",
	{
		description:
			"Check who holds the claim on a function: free slot -> claim it for me (needs SCARFACE_PIN or SCARFACE_API_KEY); mine -> TTL; someone else's active lease -> whose + TTL, touch nothing. Next: packet on a free/mine slot.",
		inputSchema: { id: fnIdSchema().describe("function id, e.g. pc_0041EA20") },
	},
	async ({ id }) => {
		const r = await loadTask(id);
		if (!r.ok || !r.task)
			return out({ ok: false, error: r.error ?? "not found" });
		const t = r.task;
		const now = Number(t["server_now"] ?? Date.now() / 1000);
		const status = String(t["status"] ?? "");
		const holder = String(t["claimed_by"] ?? "");
		if (status === "VERIFIED")
			return out({
				ok: true,
				action: "already_verified",
				id,
				status,
				touched: false,
				note: "Already verified is normal: no claim needed. Next: verify to 100%, then submit_prep; no lease/claim required for VERIFIED.",
			});
		const ttl =
			status === "CLAIMED"
				? Math.max(0, Number(t["claim_expires_at"] ?? 0) - now)
				: null;
		const slotFree = status !== "CLAIMED" || !holder || ttl === 0;
		let me: string | null = null;
		let credential: "bearer" | "pin" | null = null;
		try {
			const a = await auth();
			me = a.user || null;
			credential = bearerKey() ? "bearer" : "pin";
		} catch {
			/* no credential: read-only answer */
		}
		if (!slotFree) {
			if (me && holder.toLowerCase() === me.toLowerCase())
				return out({
					ok: true,
					action: "already_mine",
					id,
					status,
					claim_remaining_sec: Math.round(ttl!),
					next: "packet(id) for bytes and starter",
				});
			return out({
				ok: true,
				action: "held_by_other",
				id,
				status,
				claimed_by: holder,
				claim_remaining_sec: Math.round(ttl!),
				touched: false,
				next: "slot is busy; next_task for another pick",
			});
		}
		if (!credential) {
			return out({
				ok: true,
				action: "slot_free",
				id,
				status,
				note: "slot looks free, set SCARFACE_PIN or SCARFACE_API_KEY to claim it",
				touched: false,
				next: "set the credential, then claim(fn_id)",
			});
		}
		// Bearer with an as-yet-unknown handle still claims: the portal
		// learns the actor from the token and the response teaches us.
		const keyUser = me || "bearer";
		const ensureKey = `claim:${keyUser}:${id}`;
		noteOutbox("claim", ensureKey, {
			path: "/api/claim",
			body: bearerKey() ? { id } : { user: me, id },
		});
		const c = await api<{
			ok: boolean;
			error?: string;
			task?: Record<string, unknown>;
		}>(
			"POST",
			"/api/claim",
			bearerKey()
				? { id, idempotency_key: ensureKey }
				: {
						user: me,
						pin: (process.env.SCARFACE_PIN ?? "").trim(),
						id,
						idempotency_key: ensureKey,
					},
		);
		if (!c.ok) {
			ackOutbox(ensureKey, false, String(c.error ?? "claim refused"));
		} else {
			ackOutbox(ensureKey, true);
		}
		if (!c.ok)
			return out({ ok: false, action: "claim_failed", error: c.error });
		const actor = (await rememberBearerHandle(c)) ?? me ?? "bearer";
		await writeClaimFile(id, actor);
		const episode_id = newEpisodeId(id);
		await saveEpisode(WORK, {
			episode_id,
			fn_id: id,
			model_id: "unknown",
			harness_id: "scarface-mcp",
			user: actor,
			created_at: new Date().toISOString(),
			lease_expires_at:
				Math.floor(Date.now() / 1000) +
				Number(c.task?.["claim_remaining_sec"] ?? 3600),
		});
		return out({
			ok: true,
			action: "claimed",
			episode_id,
			id,
			status: c.task?.["status"],
			claim_remaining_sec: c.task?.["claim_remaining_sec"],
			next: `packet(episode_id=${episode_id}) for bytes and starter`,
		});
	},
);

process.on("unhandledRejection", (reason: unknown) => {
	console.error("scarface-mcp unhandled rejection:", reason);
});

// Background flusher: resends queued outbox rows in order with
// exponential backoff + jitter. Unref'd, best-effort, never blocks tools.
try {
	startFlusher({ db: getOutbox(), portal: PORTAL });
} catch (err) {
	console.error(
		`scarface-mcp: background flusher off: ${(err as Error).message}`,
	);
}

const transport = new StdioServerTransport();
await server.connect(transport);
