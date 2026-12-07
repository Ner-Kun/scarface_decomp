// Path-jail test: readCandidate (gate_check/verify cpp_path) must refuse
// anything outside SCARFACE_WORK, lexically and through symlinks.
import { test } from "node:test";
import assert from "node:assert/strict";
import { mkdtempSync, writeFileSync, mkdirSync, symlinkSync } from "node:fs";
import { tmpdir } from "node:os";
import { join, dirname } from "node:path";
import { fileURLToPath } from "node:url";
import { Client } from "@modelcontextprotocol/sdk/client/index.js";
import { StdioClientTransport } from "@modelcontextprotocol/sdk/client/stdio.js";
import { startStub } from "./stub-portal.mjs";

const HERE = dirname(fileURLToPath(import.meta.url));
const SERVER = join(HERE, "..", "dist", "index.js");
const HANDLE = "PathJailUser";
const GOOD_CPP = "void sub_0040FF34() {}\n";

async function connect(workDir, extraEnv = {}) {
	const stub = await startStub();
	const tokensPath = join(workDir, "..", "tokens.json");
	writeFileSync(tokensPath, JSON.stringify({ [HANDLE]: "deadbeef" }));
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
			...extraEnv,
		},
	});
	const client = new Client({ name: "path-jail", version: "0.0.0" });
	await client.connect(transport);
	return { stub, client };
}

test("readCandidate: outside WORK, traversal and symlink-out are refused", async () => {
	const tmp = mkdtempSync(join(tmpdir(), "scarface-pathjail-"));
	const workDir = join(tmp, "work");
	const outsideDir = join(tmp, "outside");
	mkdirSync(workDir, { recursive: true });
	mkdirSync(outsideDir, { recursive: true });
	const outsideFile = join(outsideDir, "evil.cpp");
	writeFileSync(outsideFile, GOOD_CPP);

	const { stub, client } = await connect(workDir);
	try {
		const raw = async (args) =>
			client.callTool({ name: "gate_check", arguments: args });

		// 1. Absolute path outside WORK.
		const r1 = await raw({ cpp_path: outsideFile });
		assert.equal(r1.isError, true, "absolute outside path must fail");
		assert.match(r1.content[0].text, /path escape refused/);

		// 2. Traversal that normalizes outside WORK.
		const r2 = await raw({
			cpp_path: join(workDir, "..", "outside", "evil.cpp"),
		});
		assert.equal(r2.isError, true, "traversal outside must fail");
		assert.match(r2.content[0].text, /path escape refused/);

		// 3. Symlink inside WORK pointing outside.
		const link = join(workDir, "link.cpp");
		let linked = true;
		try {
			symlinkSync(outsideFile, link);
		} catch {
			linked = false; // no symlink privilege on this machine: skip
		}
		if (linked) {
			const r3 = await raw({ cpp_path: link });
			assert.equal(r3.isError, true, "symlink-out must fail");
			assert.match(r3.content[0].text, /path escape refused/);
		}

		// 4. Positive control: a file genuinely inside WORK still reads.
		const inner = join(workDir, "inner.cpp");
		writeFileSync(inner, GOOD_CPP);
		const r4 = await raw({ cpp_path: inner });
		assert.notEqual(r4.isError, true);
		assert.equal(JSON.parse(r4.content[0].text).ok, true);

		// 5. submit_to_portal bundle_path outside WORK is refused the same way.
		const r5 = await client.callTool({
			name: "submit_to_portal",
			arguments: {
				bundle_path: outsideFile,
				idempotency_key: "path-jail-key-001",
				human_approval: "I APPROVE",
			},
		});
		assert.equal(r5.isError, true, "outside bundle_path must fail");
		assert.match(r5.content[0].text, /path escape refused/);

		// 6. Positive control: a bundle inside WORK is accepted (dry run).
		const innerBundle = join(workDir, "bundle.json");
		writeFileSync(innerBundle, JSON.stringify({ entries: {} }));
		const r6 = await client.callTool({
			name: "submit_to_portal",
			arguments: {
				bundle_path: innerBundle,
				idempotency_key: "path-jail-key-002",
				human_approval: "I APPROVE",
			},
		});
		assert.notEqual(r6.isError, true);
		assert.equal(JSON.parse(r6.content[0].text).ok, true);
	} finally {
		await client.close();
		await stub.close();
	}
});
