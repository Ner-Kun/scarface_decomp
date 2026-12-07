// Batch bundle packing: gather EVERY READY verified episode (each with
// its SUBMIT.md draft + candidate) into one bundle file, so a single
// submit_to_portal call opens exactly one PR for all of them.
// No chunking: batch_min or 1000 ready episodes all go into the same bundle.
// batch_min (server limit, default 100) is the MINIMUM to start a submit,
// not a pack size.
// Local-only: reads work/ + the portal tokens file (handle lookup),
// writes work/bundles/. Never touches the portal or the network.
// All user-facing text is English.
import { mkdir, readdir, readFile, writeFile } from "node:fs/promises";
import { dirname, join, resolve, sep } from "node:path";
import { loadEpisode } from "./episodes.js";
import { sha256Hex } from "./idempotency.js";

export const BATCH_BUNDLE_FORMAT = "scarface-batch-bundle-v1";
// Fallback default only: the live minimum comes from the portal
// (server_limits batch_min via GET /api/v1/limits, read by the
// pack_bundle tool). Used when the portal is unreachable.
export const BATCH_MIN_EPISODES = 100;
export const MAX_BUNDLE_BYTES = 64_000_000;

const EPISODE_RE = /^[A-Za-z0-9_-]+$/;
const HANDLE_RE = /^[A-Za-z0-9_-]{1,64}$/;
export const BUNDLE_ID_RE = /^batch-[a-z0-9-]{1,40}-\d{8}-\d+$/;

export interface PackedEpisode {
	episode_id: string;
	fn_id: string;
	verified: boolean;
	match_percent: number | null;
	blob_id: string | null;
	candidate_cpp: string;
	submit_md: string;
}

export interface BatchBundle {
	format: string;
	bundle_id: string;
	handle: string;
	created: string;
	count: number;
	fn_ids: string[];
	episodes: PackedEpisode[];
}

export interface PackResult {
	bundle_id: string;
	bundle_path: string;
	count: number;
	fn_ids: string[];
	sha256: string;
	idempotency_key: string;
}

function workRoot(work: string): string {
	return resolve(work);
}

function fnDir(work: string, fnId: string): string {
	const dir = resolve(join(workRoot(work), fnId.replace(/:/g, "_")));
	if (!dir.startsWith(workRoot(work) + sep))
		throw new Error("path escape refused");
	return dir;
}

function bundlesDir(work: string): string {
	const dir = resolve(join(workRoot(work), "bundles"));
	if (!dir.startsWith(workRoot(work) + sep))
		throw new Error("path escape refused");
	return dir;
}

export function slugHandle(raw: string): string {
	const s = raw
		.toLowerCase()
		.replace(/[^a-z0-9-]/g, "-")
		.replace(/-+/g, "-")
		.replace(/^-+|-+$/g, "")
		.slice(0, 40);
	if (!s) throw new Error(`bad handle for bundle id: ${raw}`);
	return s;
}

export function bundleIdFor(
	handle: string,
	dateYmd: string,
	n: number,
): string {
	if (!HANDLE_RE.test(handle) && !/^[a-z0-9-]{1,40}$/.test(handle))
		throw new Error(`bad handle: ${handle}`);
	if (!/^\d{8}$/.test(dateYmd)) throw new Error(`bad date: ${dateYmd}`);
	if (!Number.isInteger(n) || n < 1) throw new Error(`bad batch n: ${n}`);
	return `batch-${slugHandle(handle)}-${dateYmd}-${n}`;
}

function todayYmd(d = new Date()): string {
	const y = d.getUTCFullYear();
	const m = String(d.getUTCMonth() + 1).padStart(2, "0");
	const day = String(d.getUTCDate()).padStart(2, "0");
	return `${y}${m}${day}`;
}

async function nextBatchN(
	work: string,
	slug: string,
	ymd: string,
): Promise<number> {
	let names: string[] = [];
	try {
		names = await readdir(bundlesDir(work));
	} catch {
		return 1;
	}
	const re = new RegExp(
		`^batch-${slug.replace(/[.*+?^${}()|[\]\\]/g, "\\$&")}-${ymd}-(\\d+)\\.json$`,
	);
	let max = 0;
	for (const n of names) {
		const m = re.exec(n);
		if (m) max = Math.max(max, Number(m[1]));
	}
	return max + 1;
}

async function resolvePackHandle(work: string, hint?: string): Promise<string> {
	const env = (hint ?? process.env.SCARFACE_USER ?? "").trim();
	if (env) {
		if (!HANDLE_RE.test(env)) throw new Error(`bad handle: ${env}`);
		return env;
	}
	// Same tokens file the MCP wrapper authenticates against
	// (checkout/portal/private/contributor_tokens.json); read-only.
	const tokens =
		process.env.SCARFACE_TOKENS ??
		join(
			dirname(workRoot(work)),
			"portal",
			"private",
			"contributor_tokens.json",
		);
	let raw: string;
	try {
		raw = await readFile(tokens, "utf-8");
	} catch {
		throw new Error(
			"cannot resolve handle: set SCARFACE_USER env or pass handle",
		);
	}
	const handles = Object.keys(JSON.parse(raw) as Record<string, unknown>);
	if (handles.length === 1 && HANDLE_RE.test(handles[0])) return handles[0];
	throw new Error(
		"cannot resolve handle: set SCARFACE_USER env or pass handle",
	);
}

async function readIfExists(p: string): Promise<string | null> {
	try {
		return await readFile(p, "utf-8");
	} catch {
		return null;
	}
}

/**
 * Pack verified episodes into one batch bundle file.
 * Throws (plain-English) when an episode is missing, has no SUBMIT.md
 * draft, or is not VERIFIED — pack only what submit_prep + verify finished.
 */
export async function packBundle(
	work: string,
	opts: { episodeIds: string[]; handle?: string; batchMin?: number },
): Promise<PackResult> {
	const ids = opts.episodeIds ?? [];
	const min = opts.batchMin ?? BATCH_MIN_EPISODES;
	if (!Number.isInteger(min) || min < 1 || min > 100000)
		throw new Error(`bad batch minimum: ${String(opts.batchMin)}`);
	if (ids.length < min)
		throw new Error(
			`only ${ids.length} episode(s) ready, need at least ${min} to start a batch submit — keep verifying, then pack everything ready at once`,
		);
	for (const id of ids) {
		if (!EPISODE_RE.test(id)) throw new Error(`bad episode id: ${id}`);
	}
	const dup = ids.find((id, i) => ids.indexOf(id) !== i);
	if (dup) throw new Error(`duplicate episode_id: ${dup}`);

	const handle = await resolvePackHandle(work, opts.handle);
	const slug = slugHandle(handle);
	const ymd = todayYmd();
	const n = await nextBatchN(work, slug, ymd);
	const bundle_id = bundleIdFor(handle, ymd, n);

	const missingSubmit: string[] = [];
	const notVerified: string[] = [];
	const unknownEpisode: string[] = [];
	const packed: PackedEpisode[] = [];

	for (const episode_id of ids) {
		let fn_id = "";
		try {
			fn_id = (await loadEpisode(work, episode_id)).fn_id;
		} catch {
			unknownEpisode.push(episode_id);
			continue;
		}
		const dir = fnDir(work, fn_id);
		const submit_md = await readIfExists(join(dir, "SUBMIT.md"));
		if (!submit_md || !submit_md.trim()) {
			missingSubmit.push(`${episode_id} (${fn_id})`);
			continue;
		}
		const candidate_cpp = (await readIfExists(join(dir, "cand.cpp"))) ?? "";
		let verified = false;
		let match_percent: number | null = null;
		let blob_id: string | null = null;
		try {
			const v = JSON.parse(
				await readFile(join(dir, "last_verify.json"), "utf-8"),
			) as {
				verified?: unknown;
				match_percent?: unknown;
				blob_id?: unknown;
			};
			verified = v.verified === true;
			match_percent =
				typeof v.match_percent === "number" ? v.match_percent : null;
			blob_id = typeof v.blob_id === "string" ? v.blob_id : null;
		} catch {
			verified = false;
		}
		if (!verified) {
			notVerified.push(`${episode_id} (${fn_id})`);
			continue;
		}
		packed.push({
			episode_id,
			fn_id,
			verified,
			match_percent,
			blob_id,
			candidate_cpp,
			submit_md,
		});
	}

	if (unknownEpisode.length > 0)
		throw new Error(`unknown episode_id: ${unknownEpisode.join(", ")}`);
	if (missingSubmit.length > 0)
		throw new Error(
			`no SUBMIT.md draft for ${missingSubmit.join(", ")}: run submit_prep(id) first, then pack again`,
		);
	if (notVerified.length > 0)
		throw new Error(
			`not VERIFIED: ${notVerified.join(", ")} — verify to 100% first, pack only verified episodes`,
		);

	const bundle: BatchBundle = {
		format: BATCH_BUNDLE_FORMAT,
		bundle_id,
		handle,
		created: new Date().toISOString(),
		count: packed.length,
		fn_ids: packed.map((e) => e.fn_id),
		episodes: packed,
	};
	const text = JSON.stringify(bundle, null, 1);
	if (text.length > MAX_BUNDLE_BYTES)
		throw new Error(
			`bundle too large (${text.length} B, cap ${MAX_BUNDLE_BYTES} B): exceeds the 64MB guard, file a bug`,
		);
	const dir = bundlesDir(work);
	await mkdir(dir, { recursive: true });
	const bundle_path = join(dir, `${bundle_id}.json`);
	if (!bundle_path.startsWith(workRoot(work) + sep))
		throw new Error("path escape refused");
	await writeFile(bundle_path, text);

	const sha256 = sha256Hex(text);
	return {
		bundle_id,
		bundle_path,
		count: packed.length,
		fn_ids: bundle.fn_ids,
		sha256,
		idempotency_key: `bundle:${sha256}`,
	};
}
