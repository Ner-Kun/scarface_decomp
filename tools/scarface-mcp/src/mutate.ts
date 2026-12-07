// Mutation sender + background flusher.
// Every mutation is enqueued in the local outbox first, then POSTed with
// the idempotency key in the body and in the X-Idempotency-Key header.
// A duplicate answer (200 with idempotent:true, or 409 carrying an
// existing id) counts as success and acks the row. Transient failures
// (429/503/timeout/refused) park the row with exponential backoff plus
// jitter; the flusher resends due rows in insertion order.
// All user-facing text is English.
import { jitterDelay, sleep } from "./retry.js";
import {
	backoffMs,
	enqueue,
	listDue,
	markFailed,
	markSent,
	type OutboxDb,
	type OutboxOp,
} from "./outbox.js";

export const FLUSH_INTERVAL_MS = Number(
	process.env.SCARFACE_FLUSH_MS ?? 15_000,
);
export const FLUSH_OFF = (process.env.SCARFACE_FLUSH_OFF ?? "") === "1";

interface RawResp {
	status: number;
	body: unknown;
}

async function readJson(res: Response): Promise<unknown> {
	const text = await res.text().catch(() => "");
	if (!text) return {};
	try {
		return JSON.parse(text);
	} catch {
		return { _raw: text.slice(0, 500) };
	}
}

export async function postRaw(
	portal: string,
	path: string,
	body: unknown,
	extraHeaders: Record<string, string> = {},
	timeoutMs = 15_000,
	fetchImpl: typeof fetch = fetch,
): Promise<RawResp> {
	const ctrl = new AbortController();
	const t = setTimeout(() => ctrl.abort(), timeoutMs);
	try {
		const res = await fetchImpl(`${portal}${path}`, {
			method: "POST",
			headers: {
				"Content-Type": "application/json",
				...extraHeaders,
			},
			body: JSON.stringify(body),
			signal: ctrl.signal,
		});
		return { status: res.status, body: await readJson(res) };
	} finally {
		clearTimeout(t);
	}
}

function asRecord(b: unknown): Record<string, unknown> {
	return b && typeof b === "object" ? (b as Record<string, unknown>) : {};
}

/** True when the response already carries the applied mutation. */
export function isDuplicateSuccess(status: number, body: unknown): boolean {
	const r = asRecord(body);
	if (status === 200 && r["idempotent"] === true) return true;
	if (status === 409) {
		if (r["ok"] === true) return true;
		for (const k of [
			"existing_id",
			"attempt_id",
			"submission_id",
			"episode_id",
		]) {
			if (typeof r[k] === "string" && (r[k] as string).length > 0) return true;
		}
	}
	return false;
}

export function isRetryableStatus(status: number): boolean {
	return status === 408 || status === 429 || (status >= 500 && status <= 599);
}

export interface MutationOpts {
	db: OutboxDb;
	portal: string;
	op: OutboxOp;
	key: string;
	path: string;
	body: Record<string, unknown>;
	timeoutMs?: number;
	fetchImpl?: typeof fetch;
}

export interface MutationResult {
	data: unknown;
	idempotent: boolean;
	deduplicated: boolean;
}

// The PIN lives only in the SCARFACE_PIN env var: outbox payloads never
// store it, it is attached at send time for portal paths that need auth.
// SCARFACE_API_KEY (Bearer) has priority when set: every POST then carries
// `Authorization: Bearer <key>` and bodies carry no user/pin at all —
// the portal derives the actor from the token. The key itself never lands
// in the outbox, in logs, or in error text; only the fact "Bearer set/absent".
export function bearerKey(): string {
	return (process.env.SCARFACE_API_KEY ?? "").trim();
}

export function authHeaders(): Record<string, string> {
	const key = bearerKey();
	return key ? { Authorization: `Bearer ${key}` } : {};
}

function authFacts(): string {
	return `Bearer ${bearerKey() ? "set" : "absent"}`;
}

function withAuth(
	path: string,
	body: Record<string, unknown>,
): Record<string, unknown> {
	if (bearerKey()) {
		// Bearer mode: the token names the actor. Drop any stale user/pin
		// (including rows enqueued by an older PIN session) so a mixed
		// request can never 403 on "handle does not match the Bearer token".
		if ("user" in body || "pin" in body) {
			const { user: _u, pin: _p, ...rest } = body;
			void _u;
			void _p;
			return rest;
		}
		return body;
	}
	if (
		path.startsWith("/api/") &&
		"user" in body &&
		(body["pin"] === undefined || body["pin"] === null)
	) {
		return { ...body, pin: process.env.SCARFACE_PIN ?? "" };
	}
	return body;
}

function nextAtIso(tries: number): string {
	const wait = jitterDelay(backoffMs(tries));
	return new Date(Date.now() + wait).toISOString();
}

/**
 * Enqueue first, then POST. Returns the portal body on success
 * (idempotent:true when the server reported a duplicate).
 * Throws on transient errors (row stays queued for the flusher)
 * and on terminal errors (row parked as dead-letter).
 */
export async function postMutation(
	opts: MutationOpts,
): Promise<MutationResult> {
	const { db, portal, op, key, path } = opts;
	const timeoutMs = opts.timeoutMs ?? 15_000;
	const fetchImpl = opts.fetchImpl ?? fetch;
	const { deduplicated } = enqueue(db, op, key, { path, body: opts.body });
	const payload = withAuth(path, { ...opts.body, idempotency_key: key });
	let resp: RawResp;
	try {
		resp = await postRaw(
			portal,
			path,
			payload,
			{ "X-Idempotency-Key": key, ...authHeaders() },
			timeoutMs,
			fetchImpl,
		);
	} catch (err) {
		const msg = err instanceof Error ? err.message : String(err);
		const row = db.prepare("SELECT tries FROM outbox WHERE key=?").get(key) as
			| { tries: number }
			| undefined;
		markFailed(
			db,
			key,
			`send failed: ${msg}`,
			nextAtIso(Number(row?.tries ?? 0)),
		);
		throw new Error(
			`portal POST ${path} failed (${msg}). Mutation is queued in the local outbox as ${key} and will retry. ` +
				`Flush manually: node scripts/portalctl.mjs sync --to ${portal}`,
		);
	}
	const { status, body } = resp;
	if (status >= 200 && status < 300) {
		markSent(db, key);
		return {
			data: body,
			idempotent: asRecord(body)["idempotent"] === true,
			deduplicated,
		};
	}
	if (isDuplicateSuccess(status, body)) {
		markSent(db, key);
		return { data: body, idempotent: true, deduplicated };
	}
	if (isRetryableStatus(status)) {
		const row = db.prepare("SELECT tries FROM outbox WHERE key=?").get(key) as
			| { tries: number }
			| undefined;
		const msg = `HTTP ${status}: ${JSON.stringify(body).slice(0, 300)}`;
		markFailed(db, key, msg, nextAtIso(Number(row?.tries ?? 0)));
		throw new Error(
			`portal POST ${path} got HTTP ${status}. Mutation is queued in the local outbox as ${key} and will retry. ` +
				`Flush manually: node scripts/portalctl.mjs sync --to ${portal}`,
		);
	}
	// Terminal (other 4xx): park as dead-letter, never auto-retried.
	markFailed(
		db,
		key,
		`HTTP ${status}: ${JSON.stringify(body).slice(0, 500)}`,
		null,
	);
	const r = asRecord(body);
	const authHint =
		status === 401 || status === 403
			? ` (auth failed, ${authFacts()}; check the credential, it is never logged)`
			: "";
	throw new Error(
		`portal POST ${path} refused: HTTP ${status} ${String(r["error"] ?? "")}${authHint}`.trim(),
	);
}

export interface FlushSummary {
	sent: number;
	idempotent: number;
	still_pending: number;
}

/**
 * Resend due outbox rows in insertion order. Used by the background
 * flusher and by `portalctl sync --to`. Never throws: per-row errors
 * are recorded on the row and counted.
 */
export async function flushOutbox(args: {
	db: OutboxDb;
	portal: string;
	timeoutMs?: number;
	limit?: number;
	fetchImpl?: typeof fetch;
	onRow?: (key: string, ok: boolean) => void;
}): Promise<FlushSummary> {
	const timeoutMs = args.timeoutMs ?? 15_000;
	const fetchImpl = args.fetchImpl ?? fetch;
	const due = listDue(args.db, new Date().toISOString(), args.limit ?? 100);
	let sent = 0;
	let idempotent = 0;
	for (const row of due) {
		let parsed: { path: string; body: Record<string, unknown> };
		try {
			parsed = JSON.parse(row.payload) as {
				path: string;
				body: Record<string, unknown>;
			};
			if (!parsed || typeof parsed.path !== "string" || !parsed.body)
				throw new Error("bad payload");
		} catch {
			markFailed(args.db, row.key, "unreadable payload, parked", null);
			args.onRow?.(row.key, false);
			continue;
		}
		// Local-only records (e.g. a gh PR) have no portal path to flush:
		// leave them for their own flow, never POST them anywhere.
		if (!parsed.path.startsWith("/api/")) {
			args.onRow?.(row.key, true);
			continue;
		}
		try {
			const resp = await postRaw(
				args.portal,
				parsed.path,
				withAuth(parsed.path, {
					...parsed.body,
					idempotency_key: row.key,
				}),
				{ "X-Idempotency-Key": row.key, ...authHeaders() },
				timeoutMs,
				fetchImpl,
			);
			if (
				(resp.status >= 200 && resp.status < 300) ||
				isDuplicateSuccess(resp.status, resp.body)
			) {
				markSent(args.db, row.key);
				sent++;
				if (asRecord(resp.body)["idempotent"] === true) idempotent++;
				args.onRow?.(row.key, true);
			} else if (isRetryableStatus(resp.status)) {
				markFailed(
					args.db,
					row.key,
					`HTTP ${resp.status}: ${JSON.stringify(resp.body).slice(0, 300)}`,
					nextAtIso(row.tries),
				);
				args.onRow?.(row.key, false);
			} else {
				markFailed(
					args.db,
					row.key,
					`HTTP ${resp.status}: ${JSON.stringify(resp.body).slice(0, 500)}`,
					null,
				);
				args.onRow?.(row.key, false);
			}
		} catch (err) {
			const msg = err instanceof Error ? err.message : String(err);
			markFailed(args.db, row.key, `send failed: ${msg}`, nextAtIso(row.tries));
			args.onRow?.(row.key, false);
		}
		// Small jittered pause so a long queue does not hammer a sick portal.
		await sleep(jitterDelay(120));
	}
	const left = listDue(args.db, new Date().toISOString(), 10_000).length;
	return { sent, idempotent, still_pending: left };
}

/**
 * Background flusher with exponential backoff + jitter per row
 * (backoff lives on the row; the ticker just wakes up periodically).
 * Returns a stop function. The timer is unref'd so tests and the
 * stdio server can exit cleanly.
 */
export function startFlusher(args: {
	db: OutboxDb;
	portal: string;
	intervalMs?: number;
	timeoutMs?: number;
}): () => void {
	if (FLUSH_OFF) return () => {};
	let stopped = false;
	let timer: ReturnType<typeof setInterval> | null = null;
	const tick = async (): Promise<void> => {
		if (stopped) return;
		try {
			await flushOutbox({
				db: args.db,
				portal: args.portal,
				timeoutMs: args.timeoutMs,
			});
		} catch {
			/* per-row errors never throw; this is belt and suspenders */
		}
	};
	timer = setInterval(() => {
		void tick();
	}, args.intervalMs ?? FLUSH_INTERVAL_MS);
	if (typeof (timer as unknown as { unref?: unknown }).unref === "function") {
		(timer as unknown as { unref: () => void }).unref();
	}
	return () => {
		stopped = true;
		if (timer) clearInterval(timer);
	};
}
