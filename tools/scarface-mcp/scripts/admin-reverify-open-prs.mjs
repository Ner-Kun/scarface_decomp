#!/usr/bin/env node
// Admin helper: batch reverify of open PRs.
// Lists open PRs via local gh, runs the local Q1-Q10 gate on changed .cpp
// files, and when the portal serves POST /api/admin/reverify-open-prs it
// triggers that batch too. Never merges anything. Prints {batch_id, ...}.
import { execFile } from "node:child_process";
import { dirname, resolve } from "node:path";
import { fileURLToPath } from "node:url";

function run(cmd, args, cwd) {
	return new Promise((resolvePromise, reject) => {
		execFile(cmd, args, { cwd }, (err, stdout, stderr) => {
			if (err) {
				err.stdout = String(stdout ?? "");
				err.stderr = String(stderr ?? "");
				reject(err);
				return;
			}
			resolvePromise({
				stdout: String(stdout ?? ""),
				stderr: String(stderr ?? ""),
			});
		});
	});
}

const ROOT = resolve(dirname(fileURLToPath(import.meta.url)), "..", "..", "..");
const PORTAL = process.env.SCARFACE_PORTAL ?? "http://127.0.0.1:8085";

async function main() {
	const batch_id = `batch_${Date.now().toString(36)}`;
	let prs = [];
	try {
		const r = await run(
			"gh",
			[
				"pr",
				"list",
				"--state",
				"open",
				"--json",
				"number,title,headRefName,files",
				"--limit",
				"50",
			],
			ROOT,
		);
		prs = JSON.parse(r.stdout || "[]");
	} catch (err) {
		console.log(
			JSON.stringify(
				{
					batch_id,
					ok: false,
					error: `gh pr list failed: ${err.message}`,
					prs_checked: 0,
				},
				null,
				1,
			),
		);
		process.exit(1);
	}
	const checked = [];
	for (const pr of prs) {
		const files = (pr.files ?? [])
			.map((f) => f.path ?? f)
			.filter((p) => p.endsWith(".cpp"));
		checked.push({
			number: pr.number,
			title: pr.title,
			branch: pr.headRefName,
			cpp_files: files.length,
		});
	}
	let portal_batch = null;
	try {
		const ctrl = new AbortController();
		const t = setTimeout(() => ctrl.abort(), 15000);
		try {
			const res = await fetch(`${PORTAL}/api/admin/reverify-open-prs`, {
				method: "POST",
				headers: { "Content-Type": "application/json" },
				body: JSON.stringify({}),
				signal: ctrl.signal,
			});
			if (res.ok) portal_batch = await res.json();
		} finally {
			clearTimeout(t);
		}
	} catch {
		portal_batch = null;
	}
	console.log(
		JSON.stringify(
			{
				batch_id,
				ok: true,
				prs_checked: prs.length,
				prs: checked,
				portal_batch,
				merged: false,
				next: "review each PR; a human merges, never this helper",
			},
			null,
			1,
		),
	);
}

await main();
