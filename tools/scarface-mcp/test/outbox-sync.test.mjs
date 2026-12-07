// Outbox + idempotency + sync tests against the stub portal.
// Needs nothing but node: dist/ must be built (npm run build).
import { test } from "node:test";
import assert from "node:assert/strict";
import { execFile } from "node:child_process";
import { mkdtempSync, readFileSync, existsSync, mkdirSync } from "node:fs";
import { tmpdir } from "node:os";
import { join, dirname } from "node:path";
import { fileURLToPath, pathToFileURL } from "node:url";
import { startStub } from "./stub-portal.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const DIST = join(HERE, "..", "dist");
const PORTALCTL = join(HERE, "..", "scripts", "portalctl.mjs");
const mod = (name) => import(pathToFileURL(join(DIST, name)).href);

process.env.SCARFACE_PIN = "stub-pin-12345";

const idem = await mod("idempotency.js");
const outbox = await mod("outbox.js");
const mutate = await mod("mutate.js");
const ensureMod = await mod("ensure_server.js");
const eventsMod = await mod("events.js");

function tmpWork() {
	const d = mkdtempSync(join(tmpdir(), "scarface-outbox-"));
	const w = join(d, "work");
	mkdirSync(w, { recursive: true });
	return w;
}

test("keys: attempt/submission/describe formats round-trip", () => {
	const a = idem.buildAttemptKey("zhenya", "ep_pc_0040FF34_abc", 3);
	assert.equal(a, "zhenya:ep_pc_0040FF34_abc:3");
	assert.deepEqual(idem.parseAttemptKey(a), {
		handle: "zhenya",
		episodeId: "ep_pc_0040FF34_abc",
		attemptNo: 3,
	});
	assert.equal(idem.parseAttemptKey("nope"), null);
	assert.equal(idem.parseAttemptKey("h:e:0"), null);

	const s = idem.submissionKeyForBytes("bundle-bytes");
	assert.match(s, /^bundle:[0-9a-f]{64}$/);
	assert.deepEqual(idem.parseSubmissionKey(s), { sha256: s.slice(7) });
	assert.equal(idem.parseSubmissionKey("bundle:xyz"), null);
	assert.equal(idem.parseSubmissionKey("smoke-key-001"), null);

	const d = idem.buildDescribeKey("zhenya", "pc_0040FF34", 2);
	assert.equal(d, "zhenya:pc_0040FF34:2");
	assert.deepEqual(idem.parseDescribeKey(d), {
		handle: "zhenya",
		fnId: "pc_0040FF34",
		rev: 2,
	});
	assert.equal(idem.parseDescribeKey("h:fn:0"), null);

	assert.throws(() => idem.buildAttemptKey("bad handle!", "ep", 1));
	assert.throws(() => idem.buildSubmissionKey("zzz"));
	assert.throws(() => idem.buildDescribeKey("h", "fn", 0));
});

test("outbox: enqueue dedupes, cap keeps pending rows", () => {
	const work = tmpWork();
	const db = outbox.openOutbox(work);
	try {
		const first = outbox.enqueue(db, "attempt", "h:ep:1", { a: 1 });
		assert.equal(first.deduplicated, false);
		const second = outbox.enqueue(db, "attempt", "h:ep:1", { a: 2 });
		assert.equal(second.deduplicated, true);
		assert.equal(second.row.id, first.row.id);

		// Fill to the cap with pending rows, park some as sent.
		for (let i = 0; i < 999; i++) outbox.enqueue(db, "attempt", `k${i}`, { i });
		for (let i = 0; i < 50; i++) outbox.markSent(db, `k${i}`);
		for (let i = 1000; i < 1030; i++)
			outbox.enqueue(db, "attempt", `k${i}`, { i });
		const st = outbox.stats(db);
		assert.equal(st.total, 1000);
		// All 980 pending originals + 30 new ones survive; sent took the hit.
		const pending = new Set(outbox.listPending(db, 2000).map((r) => r.key));
		for (let i = 50; i < 999; i++)
			assert.ok(pending.has(`k${i}`), `kept k${i}`);
		for (let i = 1000; i < 1030; i++)
			assert.ok(pending.has(`k${i}`), `kept k${i}`);
		assert.equal(st.sent, 20);
	} finally {
		outbox.closeOutbox(db);
	}
});

test("flusher: 503 parks the row, retry sends in order", async () => {
	const stub = await startStub();
	const work = tmpWork();
	const db = outbox.openOutbox(work);
	try {
		await fetch(`${stub.url}/__reset`, { method: "POST" });
		const failFetch = (url, opts) =>
			fetch(url, {
				...opts,
				headers: { ...(opts.headers ?? {}), "X-Test-Fail": "503" },
			});
		await assert.rejects(
			mutate.postMutation({
				db,
				portal: stub.url,
				op: "attempt",
				key: "SmokeUser:ep_x:1",
				path: "/api/verify",
				body: {
					user: "SmokeUser",
					id: "pc_0040FF34",
					cpp_code: "void f(){}\n",
				},
				fetchImpl: failFetch,
			}),
			/503/,
		);
		// Row is queued for retry, not lost.
		assert.equal(outbox.stats(db).pending, 0);
		db.prepare("UPDATE outbox SET next_at=? WHERE key=?").run(
			new Date(Date.now() - 1000).toISOString(),
			"SmokeUser:ep_x:1",
		);
		const sum = await mutate.flushOutbox({ db, portal: stub.url });
		assert.equal(sum.sent, 1);
		assert.equal(sum.still_pending, 0);
		const keys = await (await fetch(`${stub.url}/__keys`)).json();
		assert.deepEqual(keys.verifyKeys, ["SmokeUser:ep_x:1"]);

		// Order: three rows flush in insertion order.
		await fetch(`${stub.url}/__reset`, { method: "POST" });
		outbox.enqueue(db, "attempt", "order-a", {
			path: "/api/verify",
			body: { user: "SmokeUser" },
		});
		outbox.enqueue(db, "attempt", "order-b", {
			path: "/api/verify",
			body: { user: "SmokeUser" },
		});
		outbox.enqueue(db, "attempt", "order-c", {
			path: "/api/verify",
			body: { user: "SmokeUser" },
		});
		await mutate.flushOutbox({ db, portal: stub.url });
		const keys2 = await (await fetch(`${stub.url}/__keys`)).json();
		assert.deepEqual(keys2.verifyKeys, ["order-a", "order-b", "order-c"]);
	} finally {
		outbox.closeOutbox(db);
		await stub.close();
	}
});

test("duplicates: 409 with existing id counts as success", async () => {
	const stub = await startStub();
	const work = tmpWork();
	const db = outbox.openOutbox(work);
	try {
		await fetch(`${stub.url}/__reset`, { method: "POST" });
		const first = await mutate.postMutation({
			db,
			portal: stub.url,
			op: "attempt",
			key: "SmokeUser:ep_dup:1",
			path: "/api/verify",
			body: { user: "SmokeUser", id: "pc_0040FF34", cpp_code: "void f(){}\n" },
		});
		assert.equal(first.idempotent, false);
		const dupFetch = (url, opts) =>
			fetch(url, {
				...opts,
				headers: { ...(opts.headers ?? {}), "X-Test-409": "1" },
			});
		const second = await mutate.postMutation({
			db,
			portal: stub.url,
			op: "attempt",
			key: "SmokeUser:ep_dup:1",
			path: "/api/verify",
			body: { user: "SmokeUser", id: "pc_0040FF34", cpp_code: "void f(){}\n" },
			fetchImpl: dupFetch,
		});
		assert.equal(second.idempotent, true);
		assert.equal(second.deduplicated, true);
		assert.equal(outbox.stats(db).sent, 1);
	} finally {
		outbox.closeOutbox(db);
		await stub.close();
	}
});

test("drop: torn connection stays queued, resume sends it", async () => {
	const stub = await startStub();
	const work = tmpWork();
	const db = outbox.openOutbox(work);
	try {
		const dropFetch = (url, opts) =>
			fetch(url, {
				...opts,
				headers: { ...(opts.headers ?? {}), "X-Test-Drop": "1" },
			});
		await assert.rejects(
			mutate.postMutation({
				db,
				portal: stub.url,
				op: "attempt",
				key: "SmokeUser:ep_drop:1",
				path: "/api/verify",
				body: {
					user: "SmokeUser",
					id: "pc_0040FF34",
					cpp_code: "void f(){}\n",
				},
				fetchImpl: dropFetch,
			}),
			/queued in the local outbox/,
		);
		db.prepare("UPDATE outbox SET next_at=? WHERE key=?").run(
			new Date(Date.now() - 1000).toISOString(),
			"SmokeUser:ep_drop:1",
		);
		const sum = await mutate.flushOutbox({ db, portal: stub.url });
		assert.equal(sum.sent, 1);
	} finally {
		outbox.closeOutbox(db);
		await stub.close();
	}
});

test("ensure_server: offline portal points at portalctl serve", async () => {
	await assert.rejects(
		ensureMod.ensureServer("http://127.0.0.1:9", 500),
		/portalctl.*serve/,
	);
});

test("events: drop resumes from Last-Event-ID, cursor persists", async () => {
	const stub = await startStub();
	const work = tmpWork();
	try {
		const seen = [];
		const ctrl = new AbortController();
		const done = eventsMod.subscribePortalEvents({
			portal: stub.url,
			work,
			path: "/api/v1/events?dropAfter=2",
			onEvent: (ev) => {
				seen.push(ev.id);
				if (seen.length >= 3) ctrl.abort();
			},
			signal: ctrl.signal,
			timeoutMs: 5000,
		});
		const res = await done;
		assert.deepEqual(seen, ["1", "2", "3"]);
		assert.equal(res.lastEventId, "3");
		assert.ok(res.reconnects >= 1);
		const cursor = readFileSync(join(work, ".events_cursor"), "utf-8").trim();
		assert.equal(cursor, "3");
	} finally {
		await stub.close();
	}
});

function runPortalctl(args, env = {}) {
	return new Promise((resolvePromise, reject) => {
		execFile(
			process.execPath,
			[PORTALCTL, ...args],
			{ env: { ...process.env, ...env } },
			(err, stdout, stderr) => {
				if (err)
					reject(new Error(`portalctl failed: ${err.message}\n${stderr}`));
				else resolvePromise({ stdout, stderr });
			},
		);
	});
}

test("portalctl sync --to flushes outbox in order", async () => {
	const stub = await startStub();
	const work = tmpWork();
	const db = outbox.openOutbox(work);
	try {
		await fetch(`${stub.url}/__reset`, { method: "POST" });
		outbox.enqueue(db, "attempt", "ctl-a", {
			path: "/api/verify",
			body: { user: "SmokeUser" },
		});
		outbox.enqueue(db, "attempt", "ctl-b", {
			path: "/api/verify",
			body: { user: "SmokeUser" },
		});
		outbox.closeOutbox(db);
		const { stdout } = await runPortalctl([
			"sync",
			"--to",
			stub.url,
			"--work",
			work,
		]);
		const sum = JSON.parse(stdout);
		assert.equal(sum.ok, true);
		assert.equal(sum.sent, 2);
		assert.equal(sum.still_pending, 0);
		const keys = await (await fetch(`${stub.url}/__keys`)).json();
		assert.deepEqual(keys.verifyKeys, ["ctl-a", "ctl-b"]);
	} finally {
		await stub.close();
	}
});

test("portalctl sync --from pulls queue and stores superseded as near-miss", async () => {
	const stub = await startStub();
	const work = tmpWork();
	try {
		const { stdout } = await runPortalctl([
			"sync",
			"--from",
			stub.url,
			"--work",
			work,
		]);
		const sum = JSON.parse(stdout);
		assert.equal(sum.ok, true);
		assert.equal(sum.queue_total, 2);
		assert.ok(existsSync(join(work, ".sync_snapshot.json")));
		const snap = JSON.parse(
			readFileSync(join(work, ".sync_snapshot.json"), "utf-8"),
		);
		assert.equal(snap.leaderboard.SmokeUser, 1);
		const nearMissPath = join(work, "pc_0040FF35", "near_miss.json");
		assert.ok(existsSync(nearMissPath));
		const nm = JSON.parse(readFileSync(nearMissPath, "utf-8"));
		assert.equal(nm.entries.length, 1);
		assert.deepEqual(nm.entries[0].superseded_by, {
			by: "pc_0040FF34",
			reason: "twin matched",
		});
		// Second run merges without loss or duplicates.
		await runPortalctl(["sync", "--from", stub.url, "--work", work]);
		const nm2 = JSON.parse(readFileSync(nearMissPath, "utf-8"));
		assert.equal(nm2.entries.length, 1);
		assert.equal(sum.near_miss_written.length, 1);
	} finally {
		await stub.close();
	}
});
