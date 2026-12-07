// Minimal in-memory stub of the portal REST API for smoke tests.
// Localhost only. No game files, no compiler, no real PIN checks.
//
// Test hooks (all localhost-only):
//   POST /api/verify with header X-Test-Fail: 503 -> answers 503 once per call
//   POST /api/verify with header X-Test-Drop     -> destroys the socket
//   repeat of a seen idempotency_key            -> 200 with idempotent:true
//   repeat + header X-Test-409                   -> 409 with the existing ids
//   GET /api/state                               -> progress + leaderboard
//   GET /api/v1/events[?dropAfter=N]             -> SSE stream, honors Last-Event-ID
//   GET /__keys  -> received verify keys in order (for flush-order checks)
//   POST /__reset -> clears recorded keys
import http from "node:http";

const ITEM = {
	id: "pc_0040FF34",
	lane: "PC",
	symbol: "sub_0040FF34",
	va: "0x0040FF34",
	size: 32,
	tier: "S",
	status: "UNCLAIMED",
};

// A verified twin carrying superseded_by: list_queue/next_task filter it
// out (not UNCLAIMED), sync --from picks it up as a near-miss.
const ITEM_SUPERSEDED = {
	...ITEM,
	id: "pc_0040FF35",
	symbol: "sub_0040FF35",
	va: "0x0040FF35",
	status: "VERIFIED",
	superseded_by: { by: "pc_0040FF34", reason: "twin matched" },
};

const TASK = {
	...ITEM,
	flags: "",
	match_substr: "",
	target_hex: "33c0c3",
	disasm_lines: ["xor eax, eax", "ret"],
	starter_cpp: "void sub_0040FF34() {}\n",
	starter_from: "draft",
	neighbours: [],
	lookalike_list: [],
	counterparts: [],
	guide: null,
	server_now: Date.now() / 1000,
	lookalike_group: null,
	lookalikes: 0,
	lookalike_done: 0,
};

const SSE_EVENTS = [
	{ id: "1", type: "queue", data: { total: 2 } },
	{ id: "2", type: "leaderboard", data: { SmokeUser: 1 } },
	{
		id: "3",
		type: "superseded",
		data: { fn_id: "pc_0040FF35", superseded_by: { by: "pc_0040FF34" } },
	},
];

function json(res, obj) {
	const body = JSON.stringify(obj);
	res.writeHead(200, { "Content-Type": "application/json" });
	res.end(body);
}

export function startStub({ batchMin = "100" } = {}) {
	const seenVerifyKeys = new Map(); // idempotency_key -> first response
	const seenDescribeKeys = new Map();
	const receivedVerifyKeys = [];
	let verifyCount = 0;
	// Bearer-mode hooks (additive; default off so old tests are untouched):
	//   POST /__bearer {require, key, handle} -> bearer policy for mutations
	//   POST /__fail-next {status, error}     -> next mutation POST answers it once
	//   GET  /__requests                      -> recorded mutation requests
	//        {path, hasAuth, authOk, hasUser, hasPin, bodyKeys}
	let bearer = { require: false, key: "", handle: "" };
	let failNext = null;
	const requests = [];
	let lastClaimedBy = null;

	const server = http.createServer((req, res) => {
		const u = new URL(req.url ?? "/", "http://127.0.0.1");
		let body = "";
		req.on("data", (c) => {
			body += c;
		});
		req.on("end", () => {
			const payload = body ? JSON.parse(body) : {};
			const isMutation =
				req.method === "POST" &&
				[
					"/api/claim",
					"/api/verify",
					"/api/cancel",
					"/api/describe",
					"/api/submit",
				].includes(u.pathname);
			if (isMutation) {
				const authz = req.headers["authorization"] ?? "";
				requests.push({
					path: u.pathname,
					hasAuth: Boolean(authz),
					authOk:
						bearer.require && authz ? authz === `Bearer ${bearer.key}` : null,
					hasUser: payload.user !== undefined && payload.user !== "",
					hasPin: payload.pin !== undefined,
					bodyKeys: Object.keys(payload),
				});
				if (failNext) {
					const f = failNext;
					failNext = null;
					res.writeHead(f.status);
					res.end(JSON.stringify({ ok: false, error: f.error }));
					return;
				}
				if (bearer.require) {
					if (authz !== `Bearer ${bearer.key}`) {
						res.writeHead(401);
						res.end(JSON.stringify({ ok: false, error: "Bad token." }));
						return;
					}
					if (
						payload.user !== undefined &&
						payload.user !== "" &&
						payload.user !== bearer.handle
					) {
						res.writeHead(403);
						res.end(
							JSON.stringify({
								ok: false,
								error: "Handle does not match the Bearer token.",
							}),
						);
						return;
					}
				}
			}
			if (req.method === "GET" && u.pathname === "/__requests") {
				return json(res, { requests });
			}
			if (req.method === "POST" && u.pathname === "/__bearer") {
				bearer = {
					require: Boolean(payload.require),
					key: String(payload.key ?? ""),
					handle: String(payload.handle ?? ""),
				};
				return json(res, { ok: true, bearer });
			}
			if (req.method === "POST" && u.pathname === "/__fail-next") {
				failNext = {
					status: Number(payload.status ?? 500),
					error: String(payload.error ?? "injected failure"),
				};
				return json(res, { ok: true, failNext });
			}
			if (req.method === "GET" && u.pathname === "/api/queue") {
				if (u.searchParams.get("lane") === "CLAIMED") {
					return json(res, {
						total: 1,
						page: 1,
						limit: 200,
						items: [
							{
								...ITEM,
								status: "CLAIMED",
								claimed_by: lastClaimedBy ?? payload.user ?? "SmokeUser",
								claim_remaining_sec: 3600,
							},
						],
					});
				}
				return json(res, {
					total: 2,
					page: 1,
					limit: 200,
					items: [ITEM, ITEM_SUPERSEDED],
				});
			}
			if (req.method === "GET" && u.pathname === "/api/state") {
				return json(res, {
					ok: true,
					progress: { matched: 1, total: 2 },
					leaderboard: { SmokeUser: 1 },
					audit_log: [],
					sources: {},
				});
			}
			if (req.method === "GET" && u.pathname === "/api/v1/events") {
				const lastId = req.headers["last-event-id"] ?? "0";
				const dropAfter = Number(u.searchParams.get("dropAfter") ?? "0");
				const pending = SSE_EVENTS.filter((e) => e.id > String(lastId));
				res.writeHead(200, {
					"Content-Type": "text/event-stream",
					"Cache-Control": "no-cache",
					Connection: "keep-alive",
				});
				let n = 0;
				for (const ev of pending) {
					res.write(
						`id: ${ev.id}\nevent: ${ev.type}\ndata: ${JSON.stringify(ev.data)}\n\n`,
					);
					n++;
					if (dropAfter > 0 && n >= dropAfter) {
						// Tear the connection after giving the kernel
						// a moment to flush: the client keeps the frames
						// it already received, then sees a drop.
						setTimeout(() => req.socket.destroy(), 50);
						return;
					}
				}
				res.end();
				return;
			}
			if (req.method === "GET" && u.pathname === "/api/v1/limits") {
				return json(res, {
					ok: true,
					limits: {
						verify_batch_max: "8",
						diff_page_max: "200",
						claim_ttl_max_minutes: "240",
						rate_verify_per_min: "60",
						standards_version: "1",
						batch_min: String(batchMin),
					},
					standards_version: "1",
				});
			}
			if (req.method === "GET" && u.pathname === "/__keys") {
				return json(res, { verifyKeys: receivedVerifyKeys });
			}
			if (req.method === "POST" && u.pathname === "/__reset") {
				seenVerifyKeys.clear();
				seenDescribeKeys.clear();
				receivedVerifyKeys.length = 0;
				requests.length = 0;
				failNext = null;
				return json(res, { ok: true });
			}
			if (req.method === "GET" && u.pathname === "/api/task") {
				if (u.searchParams.get("id") !== ITEM.id)
					return json(res, { ok: false, error: "not found" });
				return json(res, { ok: true, task: TASK });
			}
			if (req.method === "GET" && u.pathname === "/api/lookalikes") {
				return json(res, {
					ok: true,
					matched_ids: [],
					running: 0,
					total: 0,
					tried: 0,
				});
			}
			if (req.method === "POST" && u.pathname === "/api/claim") {
				const owner = bearer.require
					? bearer.handle
					: (payload.user ?? "SmokeUser");
				lastClaimedBy = owner;
				return json(res, {
					ok: true,
					task: {
						id: ITEM.id,
						symbol: ITEM.symbol,
						va: ITEM.va,
						size: ITEM.size,
						lease_minutes: 60,
						claim_remaining_sec: 3600,
						claimed_by: owner,
						flags: "",
						hint: "stub",
					},
				});
			}
			if (req.method === "POST" && u.pathname === "/api/verify") {
				if (req.headers["x-test-drop"]) {
					req.socket.destroy();
					return;
				}
				if (req.headers["x-test-fail"]) {
					res.writeHead(Number(req.headers["x-test-fail"]));
					res.end(JSON.stringify({ ok: false, error: "injected failure" }));
					return;
				}
				const key = payload.idempotency_key ?? "";
				if (key) receivedVerifyKeys.push(key);
				if (key && seenVerifyKeys.has(key)) {
					const prev = seenVerifyKeys.get(key);
					if (req.headers["x-test-409"]) {
						res.writeHead(409);
						res.end(JSON.stringify({ ok: false, error: "duplicate", ...prev }));
						return;
					}
					return json(res, { ...prev, idempotent: true });
				}
				verifyCount++;
				const resp = {
					ok: true,
					verified: true,
					match_percent: 100,
					matched_bytes: 32,
					total_bytes: 32,
					flags: "",
					diff_details: [],
					newly_promoted: false,
					attempt_id: `a_test_${verifyCount}`,
					blob_id: `b_test_${verifyCount}`,
				};
				if (key) seenVerifyKeys.set(key, resp);
				return json(res, resp);
			}
			if (req.method === "POST" && u.pathname === "/api/cancel") {
				return json(res, { ok: true, task: { status: "UNCLAIMED" } });
			}
			if (req.method === "POST" && u.pathname === "/api/describe") {
				const key = payload.idempotency_key ?? "";
				const who = bearer.require ? bearer.handle : (payload.user ?? "");
				if (key && seenDescribeKeys.has(key)) {
					return json(res, {
						ok: true,
						idempotent: true,
						task: {
							id: ITEM.id,
							symbol: ITEM.symbol,
							what: payload.what ?? "",
							what_by: who,
						},
						pending: 0,
					});
				}
				if (key) seenDescribeKeys.set(key, true);
				return json(res, {
					ok: true,
					task: {
						id: ITEM.id,
						symbol: ITEM.symbol,
						what: payload.what ?? "",
						what_by: who,
					},
					pending: 0,
				});
			}
			if (req.method === "POST" && u.pathname === "/api/submit") {
				return json(res, {
					ok: true,
					mode: "none",
					pending: 0,
					message: "nothing to submit",
				});
			}
			res.writeHead(404);
			res.end("nope");
		});
	});
	return new Promise((resolve) => {
		server.listen(0, "127.0.0.1", () => {
			const addr = server.address();
			const url = `http://127.0.0.1:${addr.port}`;
			resolve({
				url,
				close: () => new Promise((r) => server.close(() => r())),
			});
		});
	});
}
