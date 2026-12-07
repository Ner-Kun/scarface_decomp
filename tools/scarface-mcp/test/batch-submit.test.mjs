// Batch submit test: pack 102 verified episodes -> 1 bundle ->
// dry-run submit_to_portal -> 1 PR record, repeat is idempotent.
// Under batch_min (server limit, default 100) the pack is refused
// (the minimum to start a submit, not a pack size — no chunking).
// Needs nothing but node: no game files, no compiler, no real PIN;
// the portal is a local stub (pack_bundle itself is local-only, but it
// reads batch_min from the portal with a local fallback).
import { test } from "node:test";
import assert from "node:assert/strict";
import {
	mkdtempSync,
	writeFileSync,
	mkdirSync,
	readFileSync,
	readdirSync,
} from "node:fs";
import { tmpdir } from "node:os";
import { join, dirname } from "node:path";
import { fileURLToPath } from "node:url";
import { Client } from "@modelcontextprotocol/sdk/client/index.js";
import { StdioClientTransport } from "@modelcontextprotocol/sdk/client/stdio.js";
import { startStub } from "./stub-portal.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const SERVER = join(HERE, "..", "dist", "index.js");
const HANDLE = "BatchUser";
const N = 102;

function makeEpisode(workDir, episode_id, fn_id) {
	mkdirSync(join(workDir, "episodes"), { recursive: true });
	writeFileSync(
		join(workDir, "episodes", `${episode_id}.json`),
		JSON.stringify({
			episode_id,
			fn_id,
			model_id: "batch-model",
			harness_id: "batch-harness",
			user: HANDLE,
			created_at: new Date().toISOString(),
			lease_expires_at: Math.floor(Date.now() / 1000) + 3600,
		}),
	);
	const dir = join(workDir, fn_id);
	mkdirSync(dir, { recursive: true });
	writeFileSync(join(dir, "cand.cpp"), `void ${fn_id}() {}\n`);
	writeFileSync(
		join(dir, "SUBMIT.md"),
		`# SUBMIT ${fn_id} (draft, NOT posted)\n\nStub draft.\n`,
	);
	writeFileSync(
		join(dir, "last_verify.json"),
		JSON.stringify({
			verified: true,
			match_percent: 100,
			matched_bytes: 32,
			total_bytes: 32,
			blob_id: `b_${fn_id}_deadbeef01`,
		}),
	);
}

test("batch: pack 102 verified -> 1 bundle -> 1 dry-run PR, repeat idempotent, <100 refused", async () => {
	const stub = await startStub();
	const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-batch-"));
	const tokensPath = join(tmp, "tokens.json");
	writeFileSync(tokensPath, JSON.stringify({ [HANDLE]: "deadbeef" }));
	const workDir = join(tmp, "work");

	const pad = (i) => String(i).padStart(3, "0");
	const fns = Array.from({ length: N }, (_, i) => `pc_00BAT${pad(i + 1)}`);
	const eps = Array.from({ length: N }, (_, i) => `ep_batch_t${pad(i + 1)}`);
	fns.forEach((fn, i) => makeEpisode(workDir, eps[i], fn));

	const transport = new StdioClientTransport({
		command: process.execPath,
		args: [SERVER],
		env: {
			SCARFACE_PORTAL: stub.url,
			SCARFACE_WORK: workDir,
			SCARFACE_TOKENS: tokensPath,
			SCARFACE_USER: HANDLE,
			SCARFACE_PIN: "stub-pin-12345",
			SCARFACE_RETRY_DELAY_MS: "10",
			SCARFACE_SUBMIT_DRY_RUN: "1",
			SCARFACE_FLUSH_OFF: "1",
		},
	});
	const client = new Client({ name: "batch", version: "0.0.0" });
	try {
		await client.connect(transport);
		const call = async (name, args = {}) => {
			const r = await client.callTool({ name, arguments: args });
			return JSON.parse(r.content[0].text);
		};

		// Everything ready goes into ONE bundle: 102 episodes, no chunking.
		const pack = await call("pack_bundle", { episode_ids: eps });
		assert.equal(pack.ok, true);
		assert.equal(pack.count, N);
		assert.deepEqual(pack.fn_ids, fns);
		assert.match(pack.bundle_id, /^batch-batchuser-\d{8}-1$/);
		assert.match(pack.idempotency_key, /^bundle:[0-9a-f]{64}$/);
		assert.ok(pack.bundle_path.startsWith(workDir));

		const stored = JSON.parse(readFileSync(pack.bundle_path, "utf-8"));
		assert.equal(stored.format, "scarface-batch-bundle-v1");
		assert.equal(stored.bundle_id, pack.bundle_id);
		assert.equal(stored.episodes.length, N);
		assert.ok(stored.episodes.every((e) => e.verified === true));
		assert.ok(stored.episodes.every((e) => e.submit_md.includes("SUBMIT")));

		// One call, no caller key: canonical bundle:{sha256} key, one PR.
		const sub = await call("submit_to_portal", {
			bundle_path: pack.bundle_path,
			human_approval: "I APPROVE",
		});
		assert.equal(sub.ok, true);
		assert.equal(sub.idempotent, false);
		assert.equal(sub.state, "submitted");
		assert.equal(sub.count, N);
		assert.deepEqual(sub.fn_ids, fns);
		assert.equal(sub.idempotency_key, pack.idempotency_key);
		assert.ok(sub.branch.includes("batch-batchuser-"));
		assert.ok(sub.submission_id);

		const sub2 = await call("submit_to_portal", {
			bundle_path: pack.bundle_path,
			human_approval: "I APPROVE",
		});
		assert.equal(sub2.idempotent, true);
		assert.equal(sub2.submission_id, sub.submission_id);
		assert.equal(sub2.pr_url, sub.pr_url);

		// Exactly one submission record file (canonical key only).
		const recs = readdirSync(join(workDir, "submissions"));
		assert.equal(recs.length, 1);

		// Same-day second pack gets the next n.
		const pack2 = await call("pack_bundle", { episode_ids: eps });
		assert.equal(pack2.ok, true);
		assert.match(pack2.bundle_id, /^batch-batchuser-\d{8}-2$/);

		// Under 100: refused, keep verifying.
		const few = await call("pack_bundle", { episode_ids: eps.slice(0, 3) });
		assert.equal(few.ok, false);
		assert.match(few.error, /at least 100/);

		// Unverified episode in a 100-pack refuses the whole pack.
		writeFileSync(
			join(workDir, fns[N - 1], "last_verify.json"),
			JSON.stringify({ verified: false, match_percent: 87.5 }),
		);
		const bad = await call("pack_bundle", { episode_ids: eps.slice(2) });
		assert.equal(bad.ok, false);
		assert.match(bad.error, /not VERIFIED/i);

		// Missing SUBMIT.md refuses with a submit_prep hint.
		writeFileSync(join(workDir, fns[0], "SUBMIT.md"), "");
		const noDraft = await call("pack_bundle", {
			episode_ids: eps.slice(0, 100),
		});
		assert.equal(noDraft.ok, false);
		assert.match(noDraft.error, /submit_prep/);
	} finally {
		await client.close();
		await stub.close();
	}
});

test("batch_min: server limit wins, unreachable portal falls back to 100", async () => {
	const serve = async (portalUrl) => {
		const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-batchmin-"));
		const tokensPath = join(tmp, "tokens.json");
		writeFileSync(tokensPath, JSON.stringify({ [HANDLE]: "deadbeef" }));
		const workDir = join(tmp, "work");
		const fns = ["pc_00BMN1", "pc_00BMN2", "pc_00BMN3", "pc_00BMN4"];
		const eps = ["ep_bmn_1", "ep_bmn_2", "ep_bmn_3", "ep_bmn_4"];
		fns.forEach((fn, i) => makeEpisode(workDir, eps[i], fn));
		const transport = new StdioClientTransport({
			command: process.execPath,
			args: [SERVER],
			env: {
				SCARFACE_PORTAL: portalUrl,
				SCARFACE_WORK: workDir,
				SCARFACE_TOKENS: tokensPath,
				SCARFACE_USER: HANDLE,
				SCARFACE_PIN: "stub-pin-12345",
				SCARFACE_RETRY_DELAY_MS: "10",
				SCARFACE_SUBMIT_DRY_RUN: "1",
				SCARFACE_FLUSH_OFF: "1",
			},
		});
		const client = new Client({ name: "batchmin", version: "0.0.0" });
		await client.connect(transport);
		const call = async (name, args = {}) => {
			const r = await client.callTool({ name, arguments: args });
			return JSON.parse(r.content[0].text);
		};
		return { client, transport, call, eps };
	};

	// Server says 3: three episodes pack, two are refused naming 3.
	const stub = await startStub({ batchMin: "3" });
	try {
		const t = await serve(stub.url);
		try {
			const st = await t.call("standards", {});
			assert.equal(st.limits.batch_min, 3);
			assert.equal(st.limits.batch_min_source, "server");
			const pack = await t.call("pack_bundle", {
				episode_ids: t.eps.slice(0, 3),
			});
			assert.equal(pack.ok, true);
			assert.equal(pack.count, 3);
			assert.equal(pack.batch_min, 3);
			assert.equal(pack.batch_min_source, "server");
			const few = await t.call("pack_bundle", {
				episode_ids: t.eps.slice(0, 2),
			});
			assert.equal(few.ok, false);
			assert.match(few.error, /at least 3/);
		} finally {
			await t.client.close();
		}
	} finally {
		await stub.close();
	}

	// Nothing listening: fallback 100, three episodes refused naming 100.
	const dead = await serve("http://127.0.0.1:1");
	try {
		const st = await dead.call("standards", {});
		assert.equal(st.limits.batch_min, 100);
		assert.equal(st.limits.batch_min_source, "fallback");
		const few = await dead.call("pack_bundle", {
			episode_ids: dead.eps.slice(0, 3),
		});
		assert.equal(few.ok, false);
		assert.match(few.error, /at least 100/);
	} finally {
		await dead.client.close();
	}
});
