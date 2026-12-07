#!/usr/bin/env node
// portalctl: local companion CLI for the scarface-mcp outbox.
//   sync --to <url>     flush the local outbox queue to the portal, in order
//   sync --from <url>   pull queue + leaderboard snapshot; superseded_by
//                       entries are stored as near-miss files, never dropped
//   events --from <url> follow /api/v1/events with Last-Event-ID resume
//   serve               start the local portal server (same checkout)
//   outbox              show local outbox stats
// Localhost only for --to/--from/events. All output is English JSON.
import { spawn, spawnSync } from "node:child_process";
import { mkdirSync, readFileSync, writeFileSync } from "node:fs";
import { dirname, join, resolve } from "node:path";
import { fileURLToPath } from "node:url";

const HERE = dirname(fileURLToPath(import.meta.url));
const MCP_ROOT = resolve(join(HERE, ".."));
const REPO_ROOT = resolve(join(HERE, "..", "..", ".."));

function usage() {
	console.log(
		JSON.stringify(
			{
				ok: false,
				error:
					"usage: portalctl sync --to <url> | sync --from <url> | events --from <url> [--follow] | serve | outbox [--work <dir>]",
			},
			null,
			1,
		),
	);
	process.exit(2);
}

const argv = process.argv.slice(2);
const command = argv[0];
if (!command) usage();

function flag(name) {
	const i = argv.indexOf(name);
	if (i < 0 || i + 1 >= argv.length) return null;
	return argv[i + 1];
}
function has(name) {
	return argv.includes(name);
}

const workDefault = process.env.SCARFACE_WORK ?? join(REPO_ROOT, "work");
const WORK = resolve(flag("--work") ?? workDefault);

function localhostOnly(url) {
	const h = new URL(url).hostname.toLowerCase();
	if (!["127.0.0.1", "localhost", "::1"].includes(h)) {
		console.error(
			JSON.stringify({ ok: false, error: `refusing non-localhost url: ${h}` }),
		);
		process.exit(2);
	}
}

async function loadDist() {
	try {
		const [outbox, mutate, events] = await Promise.all([
			import("../dist/outbox.js"),
			import("../dist/mutate.js"),
			import("../dist/events.js"),
		]);
		return { outbox, mutate, events };
	} catch (err) {
		console.error(
			JSON.stringify({
				ok: false,
				error: `dist/ is missing, run: npm run build. ${err.message}`,
			}),
		);
		process.exit(1);
	}
}

async function fetchJson(url, opts = {}, timeoutMs = 15000) {
	const ctrl = new AbortController();
	const t = setTimeout(() => ctrl.abort(), timeoutMs);
	try {
		const res = await fetch(url, { ...opts, signal: ctrl.signal });
		const text = await res.text();
		let body = {};
		try {
			body = text ? JSON.parse(text) : {};
		} catch {
			body = { _raw: text.slice(0, 500) };
		}
		return { status: res.status, body };
	} finally {
		clearTimeout(t);
	}
}

async function cmdSyncTo(to) {
	localhostOnly(to);
	const { outbox, mutate } = await loadDist();
	const db = outbox.openOutbox(WORK);
	try {
		const summary = await mutate.flushOutbox({ db, portal: to });
		console.log(
			JSON.stringify(
				{
					ok: true,
					command: "sync --to",
					to,
					...summary,
					outbox: outbox.stats(db),
				},
				null,
				1,
			),
		);
	} finally {
		outbox.closeOutbox(db);
	}
}

function fnDir(work, fnId) {
	const safe = String(fnId).replace(/:/g, "_");
	const dir = resolve(join(resolve(work), safe));
	if (!dir.startsWith(resolve(work))) throw new Error("path escape refused");
	return dir;
}

// Merge a superseded_by entry into work/<fn>/near_miss.json without loss:
// existing entries are kept, the new one is appended once.
function storeNearMiss(work, fnId, entry, fetchedAt) {
	const dir = fnDir(work, fnId);
	mkdirSync(dir, { recursive: true });
	const p = join(dir, "near_miss.json");
	let current = { fn_id: fnId, entries: [] };
	try {
		const raw = JSON.parse(readFileSync(p, "utf-8"));
		if (Array.isArray(raw)) current = { fn_id: fnId, entries: raw };
		else if (raw && Array.isArray(raw.entries)) current = raw;
		else if (raw && typeof raw === "object")
			current = { fn_id: fnId, entries: [raw] };
	} catch {
		/* no file yet */
	}
	const record = { fetched_at: fetchedAt, superseded_by: entry };
	const seen = new Set(
		current.entries.map((e) => JSON.stringify(e.superseded_by ?? e)),
	);
	if (!seen.has(JSON.stringify(entry))) current.entries.push(record);
	writeFileSync(p, JSON.stringify(current, null, 1));
	return p;
}

async function cmdSyncFrom(from) {
	localhostOnly(from);
	const fetchedAt = new Date().toISOString();
	const items = [];
	let page = 1;
	for (;;) {
		const { status, body } = await fetchJson(
			`${from}/api/queue?lane=PC&limit=200&sort=SIZE_ASC&page=${page}`,
		);
		if (status !== 200 || !Array.isArray(body.items)) {
			console.error(
				JSON.stringify({
					ok: false,
					error: `queue fetch failed: HTTP ${status}`,
				}),
			);
			process.exit(1);
		}
		items.push(...body.items);
		if (body.items.length < 200 || page * 200 >= (body.total ?? 0)) break;
		page++;
		if (page > 25) break;
	}
	let leaderboard = null;
	let progress = null;
	try {
		const st = await fetchJson(`${from}/api/state`);
		if (st.status === 200) {
			leaderboard = st.body.leaderboard ?? null;
			progress = st.body.progress ?? null;
		}
	} catch {
		/* state is a bonus, the queue is the answer */
	}
	mkdirSync(resolve(WORK), { recursive: true });
	const snapshotPath = join(resolve(WORK), ".sync_snapshot.json");
	writeFileSync(
		snapshotPath,
		JSON.stringify(
			{
				fetched_at: fetchedAt,
				from,
				queue_total: items.length,
				items,
				leaderboard,
				progress,
			},
			null,
			1,
		),
	);
	const nearMiss = [];
	for (const t of items) {
		if (t && typeof t === "object" && t.superseded_by && t.id) {
			try {
				const p = storeNearMiss(WORK, String(t.id), t.superseded_by, fetchedAt);
				nearMiss.push({ id: String(t.id), path: p });
			} catch (err) {
				console.error(
					JSON.stringify({
						ok: false,
						error: `near-miss store failed for ${t.id}: ${err.message}`,
					}),
				);
				process.exit(1);
			}
		}
	}
	console.log(
		JSON.stringify(
			{
				ok: true,
				command: "sync --from",
				from,
				queue_total: items.length,
				snapshot_path: snapshotPath,
				near_miss_written: nearMiss,
				leaderboard_present: leaderboard !== null,
			},
			null,
			1,
		),
	);
}

function findPython() {
	for (const cmd of ["python", "py", "python3"]) {
		try {
			const r = spawnSync(cmd, ["--version"], { stdio: "ignore" });
			if (r.status === 0) return cmd;
		} catch {
			/* try next */
		}
	}
	return null;
}

async function cmdServe() {
	const server = join(REPO_ROOT, "portal", "decomp_portal_server.py");
	try {
		readFileSync(server);
	} catch {
		console.error(
			JSON.stringify({
				ok: false,
				error: `portal server not found: ${server}`,
			}),
		);
		process.exit(1);
	}
	const py = findPython();
	if (!py) {
		console.error(
			JSON.stringify({
				ok: false,
				error: "no python found (tried python, py, python3)",
			}),
		);
		process.exit(1);
	}
	console.error(
		JSON.stringify({
			ok: true,
			starting: `${py} portal/decomp_portal_server.py`,
			cwd: REPO_ROOT,
		}),
	);
	const child = spawn(py, ["portal/decomp_portal_server.py"], {
		cwd: REPO_ROOT,
		stdio: "inherit",
	});
	child.on("exit", (code) => process.exit(code ?? 0));
}

async function cmdOutbox() {
	const { outbox } = await loadDist();
	const db = outbox.openOutbox(WORK);
	try {
		console.log(
			JSON.stringify(
				{ ok: true, path: outbox.outboxPathForWork(WORK), ...outbox.stats(db) },
				null,
				1,
			),
		);
	} finally {
		outbox.closeOutbox(db);
	}
}

async function cmdEvents(from) {
	localhostOnly(from);
	const { events } = await loadDist();
	const follow = has("--follow");
	const timeoutMs = Number(flag("--timeout-ms") ?? (follow ? 120000 : 30000));
	const ctrl = new AbortController();
	const timer = setTimeout(() => ctrl.abort(), timeoutMs);
	const seen = [];
	try {
		const res = await events.subscribePortalEvents({
			portal: from,
			work: WORK,
			onEvent: (ev) => {
				seen.push(ev.id);
				console.log(JSON.stringify(ev));
			},
			signal: ctrl.signal,
			timeoutMs: Math.min(timeoutMs, 60000),
		});
		console.error(
			JSON.stringify({
				done: true,
				events: seen.length,
				lastEventId: res.lastEventId,
				reconnects: res.reconnects,
			}),
		);
	} finally {
		clearTimeout(timer);
	}
}

const cmd = command;
if (cmd === "sync") {
	const to = flag("--to");
	const from = flag("--from");
	if ((to && from) || (!to && !from)) usage();
	if (to) await cmdSyncTo(to);
	else await cmdSyncFrom(from);
} else if (cmd === "serve") {
	await cmdServe();
} else if (cmd === "outbox") {
	await cmdOutbox();
} else if (cmd === "events") {
	const from = flag("--from");
	if (!from) usage();
	await cmdEvents(from);
} else {
	usage();
}
