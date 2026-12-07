import { execFile } from "node:child_process";
import { mkdir, readFile, writeFile } from "node:fs/promises";
import { join, resolve, sep } from "node:path";

function run(
	cmd: string,
	args: string[],
	cwd: string,
): Promise<{ stdout: string; stderr: string }> {
	return new Promise((resolvePromise, reject) => {
		execFile(cmd, args, { cwd }, (err: Error | null, stdout: string, stderr: string) => {
			if (err) {
				const e = err as Error & { stdout?: string; stderr?: string };
				(e as { stdout?: string }).stdout = String(stdout ?? "");
				(e as { stderr?: string }).stderr = String(stderr ?? "");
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

export async function ghAvailable(): Promise<boolean> {
	try {
		await run("gh", ["--version"], process.cwd());
		return true;
	} catch {
		return false;
	}
}

export function submissionBranch(handle: string, bundleId: string): string {
	const h =
		handle
			.toLowerCase()
			.replace(/[^a-z0-9-]/g, "-")
			.replace(/-+/g, "-")
			.slice(0, 40) || "user";
	const b =
		bundleId
			.toLowerCase()
			.replace(/[^a-z0-9-]/g, "-")
			.replace(/-+/g, "-")
			.slice(0, 48) || "bundle";
	return `submission-${h}-${b}`;
}

function submissionsDir(work: string): string {
	return resolve(join(resolve(work), "submissions"));
}

export async function loadSubmissionRecord(
	work: string,
	idempotencyKey: string,
): Promise<Record<string, unknown> | null> {
	const key = idempotencyKey.replace(/[^A-Za-z0-9_-]/g, "_").slice(0, 128);
	if (!key) return null;
	try {
		const raw = await readFile(
			join(submissionsDir(work), `${key}.json`),
			"utf-8",
		);
		return JSON.parse(raw) as Record<string, unknown>;
	} catch {
		return null;
	}
}

export async function saveSubmissionRecord(
	work: string,
	idempotencyKey: string,
	rec: Record<string, unknown>,
): Promise<void> {
	const key = idempotencyKey.replace(/[^A-Za-z0-9_-]/g, "_").slice(0, 128);
	await mkdir(submissionsDir(work), { recursive: true });
	const p = join(submissionsDir(work), `${key}.json`);
	if (!p.startsWith(resolve(work) + sep))
		throw new Error("path escape refused");
	await writeFile(p, JSON.stringify(rec, null, 1));
}

export async function prForBranch(
	repoRoot: string,
	branch: string,
): Promise<{ number: number; url: string } | null> {
	try {
		const r = await run(
			"gh",
			["pr", "list", "--head", branch, "--json", "number,url", "--limit", "1"],
			repoRoot,
		);
		const arr = JSON.parse(r.stdout || "[]") as Array<{
			number: number;
			url: string;
		}>;
		if (arr.length > 0) return arr[0];
		return null;
	} catch {
		return null;
	}
}

export async function createSubmissionPr(opts: {
	repoRoot: string;
	branch: string;
	title: string;
	body: string;
	base?: string;
}): Promise<{ url: string }> {
	const existing = await prForBranch(opts.repoRoot, opts.branch);
	if (existing) return { url: existing.url };
	const r = await run(
		"gh",
		[
			"pr",
			"create",
			"--base",
			opts.base ?? "main",
			"--head",
			opts.branch,
			"--title",
			opts.title,
			"--body",
			opts.body,
		],
		opts.repoRoot,
	);
	const url = r.stdout.trim().split("\n").pop() ?? "";
	if (!url) throw new Error("gh pr create returned no URL");
	return { url };
}

export async function ensureBranchPushed(
	repoRoot: string,
	branch: string,
): Promise<void> {
	try {
		await run(
			"gh",
			["api", `repos/{owner}/{repo}/branches/${branch}`, "--silent"],
			repoRoot,
		);
		return;
	} catch {
		/* fall through to git push */
	}
	await run("git", ["push", "-u", "origin", branch], repoRoot);
}
