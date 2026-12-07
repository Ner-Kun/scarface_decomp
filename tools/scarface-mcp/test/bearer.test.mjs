// Bearer auth tests: SCARFACE_API_KEY priority over the PIN path.
// Needs nothing but node: the portal is a local stub with a bearer policy
// (test/stub-portal.mjs, /__bearer + /__requests hooks).
import { test } from "node:test";
import assert from "node:assert/strict";
import { mkdtempSync, writeFileSync, readFileSync } from "node:fs";
import { tmpdir } from "node:os";
import { join, dirname } from "node:path";
import { fileURLToPath, pathToFileURL } from "node:url";
import { Client } from "@modelcontextprotocol/sdk/client/index.js";
import { StdioClientTransport } from "@modelcontextprotocol/sdk/client/stdio.js";
import { startStub } from "./stub-portal.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const SERVER = join(HERE, "..", "dist", "index.js");
const FN = "pc_0040FF34";
const KEY = "sfd_test_bearer_001";
const HANDLE = "BearerUser";

function bearerEnv(stubUrl, workDir, key = KEY) {
	return {
		SCARFACE_PORTAL: stubUrl,
		SCARFACE_WORK: workDir,
		// Wrong handle + missing tokens file on purpose: Bearer mode must
		// ignore SCARFACE_USER and never read contributor_tokens.json.
		SCARFACE_USER: "WrongName",
		SCARFACE_TOKENS: join(workDir, "no-such-tokens.json"),
		SCARFACE_API_KEY: key,
		SCARFACE_RETRY_DELAY_MS: "10",
		SCARFACE_SUBMIT_DRY_RUN: "1",
		SCARFACE_FLUSH_OFF: "1",
	};
}

async function setBearer(stubUrl, policy) {
	const r = await fetch(`${stubUrl}/__bearer`, {
		method: "POST",
		headers: { "Content-Type": "application/json" },
		body: JSON.stringify(policy),
	});
	assert.equal(r.status, 200);
}

async function requests(stubUrl) {
	const r = await fetch(`${stubUrl}/__requests`);
	return (await r.json()).requests;
}

async function failNext(stubUrl, status, error) {
	const r = await fetch(`${stubUrl}/__fail-next`, {
		method: "POST",
		headers: { "Content-Type": "application/json" },
		body: JSON.stringify({ status, error }),
	});
	assert.equal(r.status, 200);
}

async function withClient(stubUrl, workDir, key, fn) {
	const client = new Client({ name: "bearer", version: "0.0.0" });
	const transport = new StdioClientTransport({
		command: process.execPath,
		args: [SERVER],
		env: bearerEnv(stubUrl, workDir, key),
	});
	await client.connect(transport);
	try {
		const call = async (name, args = {}) => {
			const r = await client.callTool({ name, arguments: args });
			return JSON.parse(r.content[0].text);
		};
		const raw = (name, args = {}) => client.callTool({ name, arguments: args });
		return await fn(call, raw);
	} finally {
		await client.close();
	}
}

test("bearer: claim->verify->describe->submit->giveup with no user/pin in bodies", async () => {
	const stub = await startStub();
	try {
		await setBearer(stub.url, { require: true, key: KEY, handle: HANDLE });
		const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-bearer-"));
		const workDir = join(tmp, "work");

		await withClient(stub.url, workDir, KEY, async (call) => {
			const c = await call("claim", {
				fn_id: FN,
				model_id: "bearer-model",
				harness_id: "bearer-harness",
			});
			assert.equal(c.ok, true);
			assert.match(c.episode_id, /^ep_/);
			const EP = c.episode_id;

			// Handle comes from the server (claimed_by), not SCARFACE_USER.
			const ep = JSON.parse(
				readFileSync(join(workDir, "episodes", `${EP}.json`), "utf-8"),
			);
			assert.equal(ep.user, HANDLE);

			const v = await call("verify", {
				episode_id: EP,
				candidate_cpp: "void sub_0040FF34() {}\n",
				hypothesis: "Returns zero.",
			});
			assert.equal(v.verified, true);
			assert.equal(v.status, "claimed_verified");

			const d = await call("describe", { id: FN, what: "Returns zero." });
			assert.equal(d.ok, true);
			assert.equal(d.what_by, HANDLE);

			const cs = await call("claim_status", {});
			assert.equal(cs.user, HANDLE);
			assert.equal(cs.filtered, true);
			assert.ok(cs.claims.length >= 1);

			const s = await call("submit", {});
			assert.equal(s.ok, true);

			const gv = await call("giveup", {
				episode_id: EP,
				category: "other",
				tried: "bearer try",
				still_differs: "bearer diff",
				suspected_cause: "bearer cause",
			});
			assert.equal(gv.ok, true);

			// Gate + approval behaviour is not weakened under Bearer.
			const denied = await call("submit_to_portal", {
				episode_id: EP,
				idempotency_key: "bearer-key-001",
				human_approval: "no",
			});
			assert.equal(denied.ok, false);
			assert.equal(denied.needs_approval, true);
		});

		const reqs = await requests(stub.url);
		const muts = reqs.filter((r) =>
			[
				"/api/claim",
				"/api/verify",
				"/api/cancel",
				"/api/describe",
				"/api/submit",
			].includes(r.path),
		);
		assert.ok(muts.length >= 5, `expected 5+ mutations, got ${muts.length}`);
		for (const r of muts) {
			assert.equal(r.hasAuth, true, `${r.path} must carry Authorization`);
			assert.equal(r.authOk, true, `${r.path} bearer key must verify`);
			assert.equal(r.hasUser, false, `${r.path} must not carry user`);
			assert.equal(r.hasPin, false, `${r.path} must not carry pin`);
		}
	} finally {
		await stub.close();
	}
});

test("bearer: gate REFUSE blocks verify with no portal call", async () => {
	const stub = await startStub();
	try {
		await setBearer(stub.url, { require: true, key: KEY, handle: HANDLE });
		const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-bearer-gate-"));
		const workDir = join(tmp, "work");

		await withClient(stub.url, workDir, KEY, async (call) => {
			const before = (await requests(stub.url)).length;
			const v = await call("verify", {
				id: FN,
				candidate_cpp: "int f() { return 0x00439DA4; }\n",
			});
			assert.equal(v.ok, false);
			assert.equal(v.gate_refused, true);
			const after = (await requests(stub.url)).length;
			assert.equal(
				after,
				before,
				"refused candidate must not reach the portal",
			);
		});
	} finally {
		await stub.close();
	}
});

test("bearer: 401/403 surface as clear errors without leaking the key", async () => {
	const stub = await startStub();
	try {
		await setBearer(stub.url, { require: true, key: KEY, handle: HANDLE });
		const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-bearer-err-"));
		const workDir = join(tmp, "work");

		// 401: fail the next mutation with the portal's bad-token answer.
		await failNext(stub.url, 401, "Bad token.");
		await withClient(stub.url, workDir, KEY, async (call, raw) => {
			const r = await raw("claim", { fn_id: FN });
			assert.equal(r.isError, true);
			const m = r.content[0].text;
			assert.match(m, /401/);
			assert.match(m, /Bearer set/);
			assert.ok(!m.includes(KEY), "error must not contain the key");
		});

		// 403: fail the next mutation with the portal's mismatch answer.
		await failNext(stub.url, 403, "Handle does not match the Bearer token.");
		await withClient(stub.url, workDir, KEY, async (call, raw) => {
			const r = await raw("claim", { fn_id: FN });
			assert.equal(r.isError, true);
			const m = r.content[0].text;
			assert.match(m, /403/);
			assert.ok(!m.includes(KEY), "error must not contain the key");
			assert.ok(!m.includes("sfd_"), "error must not contain key material");
		});
	} finally {
		await stub.close();
	}
});

test("pin fallback: no key sends user+pin and no Authorization", async () => {
	const stub = await startStub();
	try {
		await setBearer(stub.url, { require: false, key: "", handle: "" });
		const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-pin-"));
		const tokensPath = join(tmp, "tokens.json");
		writeFileSync(tokensPath, JSON.stringify({ PinUser: "deadbeef" }));
		const workDir = join(tmp, "work");

		const client = new Client({ name: "pin", version: "0.0.0" });
		const transport = new StdioClientTransport({
			command: process.execPath,
			args: [SERVER],
			env: {
				SCARFACE_PORTAL: stub.url,
				SCARFACE_WORK: workDir,
				SCARFACE_TOKENS: tokensPath,
				SCARFACE_USER: "PinUser",
				SCARFACE_PIN: "stub-pin-12345",
				SCARFACE_RETRY_DELAY_MS: "10",
				SCARFACE_SUBMIT_DRY_RUN: "1",
				SCARFACE_FLUSH_OFF: "1",
			},
		});
		try {
			await client.connect(transport);
			const call = async (name, args = {}) => {
				const r = await client.callTool({ name, arguments: args });
				return JSON.parse(r.content[0].text);
			};
			const c = await call("claim", { fn_id: FN });
			assert.equal(c.ok, true);
			const cs = await call("claim_status", {});
			assert.equal(cs.user, "PinUser");
		} finally {
			await client.close();
		}

		const reqs = await requests(stub.url);
		const claimReq = reqs.find((r) => r.path === "/api/claim");
		assert.ok(claimReq, "claim must be recorded");
		assert.equal(claimReq.hasAuth, false);
		assert.equal(claimReq.hasUser, true);
		assert.equal(claimReq.hasPin, true);
	} finally {
		await stub.close();
	}
});

test("mutate: bearer strips user/pin and adds the header; pin attaches it", async () => {
	const mod = (name) =>
		import(pathToFileURL(join(HERE, "..", "dist", `${name}.js`)).href);
	const outbox = await mod("outbox");
	const mutate = await mod("mutate");
	const { mkdtempSync: mk } = await import("node:fs");
	const { tmpdir: td } = await import("node:os");
	const { join: j } = await import("node:path");

	const seen = [];
	const captureFetch = async (url, opts) => {
		seen.push({ url, headers: opts.headers, body: JSON.parse(opts.body) });
		return { status: 200, text: async () => JSON.stringify({ ok: true }) };
	};

	// Bearer mode: user/pin stripped, Authorization sent.
	process.env.SCARFACE_API_KEY = "sfd_unit_test_key";
	delete process.env.SCARFACE_PIN;
	{
		const work = mk(j(td(), "scarface-mutate-bearer-"));
		const db = outbox.openOutbox(work);
		try {
			const r = await mutate.postMutation({
				db,
				portal: "http://127.0.0.1:9",
				op: "attempt",
				key: "u:ep_unit_1:1",
				path: "/api/verify",
				body: { user: "stale", pin: "stale", id: "pc_1" },
				fetchImpl: captureFetch,
			});
			assert.equal(r.idempotent, false);
			assert.equal(
				seen.at(-1).headers.Authorization,
				"Bearer sfd_unit_test_key",
			);
			assert.ok(!("user" in seen.at(-1).body), "user must be stripped");
			assert.ok(!("pin" in seen.at(-1).body), "pin must be stripped");
			assert.equal(seen.at(-1).body.id, "pc_1");
		} finally {
			outbox.closeOutbox(db);
		}
	}

	// PIN mode: pin attached at send time, no Authorization header.
	delete process.env.SCARFACE_API_KEY;
	process.env.SCARFACE_PIN = "unit-pin-123";
	{
		seen.length = 0;
		const work = mk(j(td(), "scarface-mutate-pin-"));
		const db = outbox.openOutbox(work);
		try {
			await mutate.postMutation({
				db,
				portal: "http://127.0.0.1:9",
				op: "attempt",
				key: "u:ep_unit_2:1",
				path: "/api/verify",
				body: { user: "u", id: "pc_1" },
				fetchImpl: captureFetch,
			});
			assert.equal(seen.at(-1).body.pin, "unit-pin-123");
			assert.ok(!("Authorization" in seen.at(-1).headers));
		} finally {
			outbox.closeOutbox(db);
			delete process.env.SCARFACE_PIN;
		}
	}
});
