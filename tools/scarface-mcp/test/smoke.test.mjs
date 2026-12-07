// Smoke test: full v1 tool loop against the local stub portal.
// Needs nothing but node: no game files, no compiler, no real PIN.
import { test } from "node:test";
import assert from "node:assert/strict";
import { mkdtempSync, writeFileSync, mkdirSync } from "node:fs";
import { tmpdir } from "node:os";
import { join, dirname } from "node:path";
import { fileURLToPath } from "node:url";
import { Client } from "@modelcontextprotocol/sdk/client/index.js";
import { StdioClientTransport } from "@modelcontextprotocol/sdk/client/stdio.js";
import { startStub } from "./stub-portal.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const SERVER = join(HERE, "..", "dist", "index.js");
const HANDLE = "SmokeUser";
const FN = "pc_0040FF34";

test("smoke: next_task -> claim(episode) -> packet -> gate_check -> verify -> batch -> diff page -> submit_to_portal -> giveup", async () => {
	const stub = await startStub();
	const tmp = mkdtempSync(join(tmpdir(), "scarface-mcp-smoke-"));
	const tokensPath = join(tmp, "tokens.json");
	writeFileSync(tokensPath, JSON.stringify({ [HANDLE]: "deadbeef" }));
	const workDir = join(tmp, "work");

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
		},
	});
	const client = new Client({ name: "smoke", version: "0.0.0" });
	try {
		await client.connect(transport);
		const call = async (name, args = {}) => {
			const r = await client.callTool({ name, arguments: args });
			return JSON.parse(r.content[0].text);
		};

		const st = await call("standards", {});
		assert.equal(st.schema, "scarface_standards_v1");
		assert.ok(Array.isArray(st.rules) && st.rules.length >= 10);

		const g1 = await call("gate_check", {
			candidate_cpp: "void sub_0040FF34() {}\n",
		});
		assert.equal(g1.ok, true);

		const g2 = await call("gate_check", {
			candidate_cpp: "int f() { return 0x00439DA4; }\n",
		});
		assert.equal(g2.ok, false);
		assert.ok(g2.refuses.some((x) => x.rule === "Q2"));

		const nt = await call("next_task", { tier: "TIER_1_QUICK" });
		assert.equal(nt.fn_id, FN);

		const q = await call("list_queue", {});
		assert.equal(q.total_matched, 1);

		const c = await call("claim", {
			fn_id: FN,
			model_id: "smoke-model",
			harness_id: "smoke-harness",
		});
		assert.equal(c.ok, true);
		assert.match(c.episode_id, /^ep_/);
		assert.ok(c.lease_expires_at > 0);
		const EP = c.episode_id;

		const p = await call("packet", { episode_id: EP });
		assert.equal(p.ok, true);
		assert.equal(p.fn_id, FN);
		assert.ok(Array.isArray(p.target_asm));
		assert.equal(typeof p.standards_version, "string");

		const g = await call("get_asm", { id: FN });
		assert.equal(g.ok, true);

		const candDir = join(workDir, FN);
		mkdirSync(candDir, { recursive: true });
		const candPath = join(candDir, "cand.cpp");
		writeFileSync(candPath, "void sub_0040FF34() {}\n");

		const v = await call("verify", {
			episode_id: EP,
			cpp_path: candPath,
			hypothesis: "Returns zero.",
		});
		assert.equal(v.verified, true);
		assert.equal(v.status, "claimed_verified");
		assert.ok(v.blob_id);
		assert.ok(v.attempt_id);
		const BLOB = v.blob_id;

		const vb = await call("verify_batch", {
			episode_id: EP,
			variants: [
				{ candidate_cpp: "void sub_0040FF34() {}\n" },
				{ candidate_cpp: "void sub_0040FF34() {}\n" },
			],
		});
		assert.equal(vb.results.length, 2);
		assert.ok(vb.best_blob_id);

		const dp = await call("read_diff_page", {
			blob_id: BLOB,
			offset: 0,
			limit: 50,
			mode: "diff",
		});
		assert.equal(dp.blob_id, BLOB);
		assert.ok(Array.isArray(dp.lines));

		const sp = await call("submit_prep", {
			id: FN,
			hypothesis: "Returns zero.",
			notes: "Smoke notes.",
		});
		assert.equal(sp.ok, true);
		assert.equal(sp.dirty, false);

		const denied = await call("submit_to_portal", {
			episode_id: EP,
			idempotency_key: "smoke-key-001",
			human_approval: "no",
		});
		assert.equal(denied.ok, false);
		assert.equal(denied.needs_approval, true);

		const sub = await call("submit_to_portal", {
			episode_id: EP,
			idempotency_key: "smoke-key-001",
			human_approval: "I APPROVE",
		});
		assert.equal(sub.ok, true);
		assert.equal(sub.state, "submitted");
		assert.ok(sub.submission_id);
		assert.equal(sub.merged, false);

		const sub2 = await call("submit_to_portal", {
			episode_id: EP,
			idempotency_key: "smoke-key-001",
			human_approval: "I APPROVE",
		});
		assert.equal(sub2.idempotent, true);
		assert.equal(sub2.submission_id, sub.submission_id);

		const gv = await call("giveup", {
			episode_id: EP,
			category: "other",
			tried: "smoke try",
			still_differs: "smoke diff",
			suspected_cause: "smoke cause",
			best_pct: 100,
			best_blob_id: BLOB,
		});
		assert.equal(gv.ok, true);

		const cs = await call("claim_status", {});
		assert.equal(cs.user, HANDLE);

		const ll = await call("lookalikes", { id: FN });
		assert.equal(ll.ok, true);

		const d = await call("describe", { id: FN, what: "Returns zero." });
		assert.equal(d.ok, true);

		const s = await call("submit", {});
		assert.equal(s.ok, true);

		const rel = await call("release", { id: FN });
		assert.equal(rel.ok, true);
	} finally {
		await client.close();
		await stub.close();
	}
});
