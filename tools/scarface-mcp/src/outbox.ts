// Local outbox: every portal mutation is written here first, then sent.
// SQLite lives beside work/ (not inside it): <parent-of-work>/outbox.db.
// Table: outbox(op, key, payload, status, tries, created_at) plus two
// operational columns (next_at, last_error) for backoff bookkeeping.
// status is pending | sent | failed. Cap: 1000 rows with rotation
// (oldest sent first, then oldest dead failed; pending rows are never
// dropped). All user-facing text is English.
import { mkdirSync } from "node:fs";
import { DatabaseSync } from "node:sqlite";
import { dirname, join, resolve } from "node:path";

export const OUTBOX_MAX = 1000;

export type OutboxOp =
	| "attempt"
	| "submission"
	| "describe"
	| "claim"
	| "giveup"
	| "release";
export type OutboxStatus = "pending" | "sent" | "failed";

export interface OutboxRow {
	id: number;
	op: OutboxOp;
	key: string;
	payload: string;
	status: OutboxStatus;
	tries: number;
	created_at: string;
	next_at: string | null;
	last_error: string | null;
}

export type OutboxDb = DatabaseSync;

/** SQLite path for a given work dir: beside work/, never inside it. */
export function outboxPathForWork(work: string): string {
	const dir = dirname(resolve(work));
	return join(dir, "outbox.db");
}

export function openOutbox(work: string): OutboxDb {
	const file = outboxPathForWork(work);
	try {
		mkdirSync(dirname(file), { recursive: true });
	} catch {
		/* keep going, sqlite reports the real error */
	}
	const db = new DatabaseSync(file);
	db.exec(`
CREATE TABLE IF NOT EXISTS outbox(
  id INTEGER PRIMARY KEY AUTOINCREMENT,
  op TEXT NOT NULL,
  key TEXT NOT NULL UNIQUE,
  payload TEXT NOT NULL,
  status TEXT NOT NULL DEFAULT 'pending',
  tries INTEGER NOT NULL DEFAULT 0,
  created_at TEXT NOT NULL,
  next_at TEXT,
  last_error TEXT
);
CREATE INDEX IF NOT EXISTS idx_outbox_status_id ON outbox(status, id);
`);
	return db;
}

export function closeOutbox(db: OutboxDb): void {
	try {
		db.close();
	} catch {
		/* already closed */
	}
}

function toRow(r: Record<string, unknown>): OutboxRow {
	return {
		id: Number(r["id"]),
		op: String(r["op"]) as OutboxOp,
		key: String(r["key"]),
		payload: String(r["payload"]),
		status: String(r["status"]) as OutboxStatus,
		tries: Number(r["tries"]),
		created_at: String(r["created_at"]),
		next_at:
			r["next_at"] === null || r["next_at"] === undefined
				? null
				: String(r["next_at"]),
		last_error:
			r["last_error"] === null || r["last_error"] === undefined
				? null
				: String(r["last_error"]),
	};
}

/**
 * Enqueue a mutation. Same key twice returns the existing row
 * (deduplicated:true) — retries of one mutation never double-send.
 */
export function enqueue(
	db: OutboxDb,
	op: OutboxOp,
	key: string,
	payload: unknown,
): { row: OutboxRow; deduplicated: boolean } {
	if (!key) throw new Error("outbox key is empty");
	const existing = db.prepare("SELECT * FROM outbox WHERE key=?").get(key) as
		| Record<string, unknown>
		| undefined;
	if (existing) return { row: toRow(existing), deduplicated: true };
	const now = new Date().toISOString();
	db.prepare(
		"INSERT INTO outbox(op,key,payload,status,tries,created_at) VALUES(?,?,?,'pending',0,?)",
	).run(op, key, JSON.stringify(payload), now);
	rotate(db);
	const row = db.prepare("SELECT * FROM outbox WHERE key=?").get(key) as Record<
		string,
		unknown
	>;
	return { row: toRow(row), deduplicated: false };
}

/** Rows due for sending, oldest first (insertion order). */
export function listDue(
	db: OutboxDb,
	nowIso: string,
	limit = 100,
): OutboxRow[] {
	const rows = db
		.prepare(
			`SELECT * FROM outbox WHERE status='pending'
         OR (status='failed' AND (next_at IS NULL OR next_at <= ?))
       ORDER BY id ASC LIMIT ?`,
		)
		.all(nowIso, limit) as Record<string, unknown>[];
	// next_at NULL on a failed row means dead-letter: never retry.
	return rows
		.map(toRow)
		.filter((r) => r.status === "pending" || r.next_at !== null);
}

export function listPending(db: OutboxDb, limit = 500): OutboxRow[] {
	const rows = db
		.prepare(
			"SELECT * FROM outbox WHERE status='pending' ORDER BY id ASC LIMIT ?",
		)
		.all(limit) as Record<string, unknown>[];
	return rows.map(toRow);
}

/** Ack: the portal accepted the mutation (or reported the duplicate). */
export function markSent(db: OutboxDb, key: string): void {
	db.prepare("UPDATE outbox SET status='sent',last_error=NULL WHERE key=?").run(
		key,
	);
}

/**
 * Record a failed send. retryable=true schedules the next attempt with
 * exponential backoff (caller computes nextAt); retryable=false parks
 * the row as a dead-letter (kept for audit, never auto-retried).
 */
export function markFailed(
	db: OutboxDb,
	key: string,
	error: string,
	nextAt: string | null,
): void {
	db.prepare(
		"UPDATE outbox SET status='failed',tries=tries+1,last_error=?,next_at=? WHERE key=?",
	).run(error.slice(0, 2000), nextAt, key);
}

/** Next attempt time: base 1s * 2^tries, cap 60s (caller adds jitter). */
export function backoffMs(tries: number): number {
	const capped = Math.min(tries, 6);
	return Math.min(60_000, 1000 * 2 ** capped);
}

function count(db: OutboxDb): number {
	const r = db.prepare("SELECT COUNT(*) AS n FROM outbox").get() as Record<
		string,
		unknown
	>;
	return Number(r["n"]);
}

/**
 * Keep the table at OUTBOX_MAX rows. Drops oldest sent first, then
 * oldest dead (failed, no retry scheduled) rows. Pending rows and
 * retry-scheduled failed rows are never dropped.
 */
export function rotate(db: OutboxDb): { dropped: number } {
	let dropped = 0;
	while (count(db) > OUTBOX_MAX) {
		const sent = db
			.prepare(
				"SELECT id FROM outbox WHERE status='sent' ORDER BY id ASC LIMIT 1",
			)
			.get() as Record<string, unknown> | undefined;
		const victim =
			sent ??
			(db
				.prepare(
					"SELECT id FROM outbox WHERE status='failed' AND next_at IS NULL ORDER BY id ASC LIMIT 1",
				)
				.get() as Record<string, unknown> | undefined);
		if (!victim) break; // only pending/retryable rows left: keep them all
		db.prepare("DELETE FROM outbox WHERE id=?").run(Number(victim["id"]));
		dropped++;
	}
	return { dropped };
}

export interface OutboxStats {
	total: number;
	pending: number;
	sent: number;
	failed: number;
	due: number;
}

export function stats(db: OutboxDb): OutboxStats {
	const get = (s: string): number => {
		const r = db
			.prepare("SELECT COUNT(*) AS n FROM outbox WHERE status=?")
			.get(s) as Record<string, unknown>;
		return Number(r["n"]);
	};
	const due = listDue(db, new Date().toISOString(), OUTBOX_MAX).length;
	return {
		total: count(db),
		pending: get("pending"),
		sent: get("sent"),
		failed: get("failed"),
		due,
	};
}
