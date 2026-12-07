import { createHash, randomBytes } from "node:crypto";
import { mkdir, readFile, writeFile } from "node:fs/promises";
import { join, resolve, sep } from "node:path";

const FN_ID_RE = /^[A-Za-z0-9_:-]+$/;
const EPISODE_RE = /^[A-Za-z0-9_-]+$/;

export interface Episode {
	episode_id: string;
	fn_id: string;
	model_id: string;
	harness_id: string;
	user: string;
	created_at: string;
	lease_expires_at: number | null;
}

export interface BlobRecord {
	blob_id: string;
	fn_id: string;
	episode_id: string;
	created_at: string;
	candidate_cpp: string;
	diff_details: unknown[];
	match_percent: number | null;
	matched_bytes: number | null;
	total_bytes: number | null;
	flags: string;
}

function workRoot(work: string): string {
	return resolve(work);
}

export function episodePath(work: string, episodeId: string): string {
	if (!EPISODE_RE.test(episodeId))
		throw new Error(`bad episode id: ${episodeId}`);
	const p = join(workRoot(work), "episodes", `${episodeId}.json`);
	if (!p.startsWith(workRoot(work) + sep))
		throw new Error("path escape refused");
	return p;
}

export function newEpisodeId(fnId: string): string {
	const clean = fnId
		.replace(/:/g, "_")
		.replace(/[^A-Za-z0-9_-]/g, "_")
		.slice(0, 48);
	const rand = randomBytes(3).toString("hex");
	return `ep_${clean}_${Date.now().toString(36)}_${rand}`;
}

export async function saveEpisode(work: string, ep: Episode): Promise<void> {
	const p = episodePath(work, ep.episode_id);
	await mkdir(join(workRoot(work), "episodes"), { recursive: true });
	await writeFile(p, JSON.stringify(ep, null, 1));
}

export async function loadEpisode(
	work: string,
	episodeId: string,
): Promise<Episode> {
	const p = episodePath(work, episodeId);
	const raw = await readFile(p, "utf-8");
	const parsed = JSON.parse(raw) as Episode;
	if (!parsed || parsed.episode_id !== episodeId || !parsed.fn_id) {
		throw new Error(`bad episode file: ${episodeId}`);
	}
	return parsed;
}

export function assertFnId(fnId: string): void {
	if (!FN_ID_RE.test(fnId)) throw new Error(`bad fn id: ${fnId}`);
}

export function blobIdFor(fnId: string, candidate: string): string {
	const h = createHash("sha256").update(candidate).digest("hex").slice(0, 12);
	const clean = fnId
		.replace(/:/g, "_")
		.replace(/[^A-Za-z0-9_-]/g, "_")
		.slice(0, 40);
	return `b_${clean}_${h}`;
}

async function blobDir(work: string, fnId: string): Promise<string> {
	assertFnId(fnId);
	const dir = resolve(join(workRoot(work), fnId.replace(/:/g, "_"), "blobs"));
	if (!dir.startsWith(workRoot(work) + sep))
		throw new Error("path escape refused");
	await mkdir(dir, { recursive: true });
	return dir;
}

export async function saveBlob(work: string, rec: BlobRecord): Promise<void> {
	const dir = await blobDir(work, rec.fn_id);
	await writeFile(
		join(dir, `${rec.blob_id}.json`),
		JSON.stringify(rec, null, 1),
	);
	await writeIndex(work, rec.blob_id, rec.fn_id);
}

async function indexPath(work: string): Promise<string> {
	await mkdir(join(workRoot(work), "blobs"), { recursive: true });
	return join(workRoot(work), "blobs", "index.json");
}

async function writeIndex(
	work: string,
	blobId: string,
	fnId: string,
): Promise<void> {
	const p = await indexPath(work);
	let idx: Record<string, string> = {};
	try {
		idx = JSON.parse(await readFile(p, "utf-8")) as Record<string, string>;
	} catch {
		idx = {};
	}
	idx[blobId] = fnId;
	await writeFile(p, JSON.stringify(idx, null, 1));
}

export async function loadBlob(
	work: string,
	blobId: string,
): Promise<BlobRecord> {
	if (!EPISODE_RE.test(blobId)) throw new Error(`bad blob id: ${blobId}`);
	const p = await indexPath(work);
	let fnId = "";
	try {
		const idx = JSON.parse(await readFile(p, "utf-8")) as Record<
			string,
			string
		>;
		fnId = idx[blobId] ?? "";
	} catch {
		fnId = "";
	}
	if (!fnId) {
		throw new Error(`unknown blob id: ${blobId}`);
	}
	const dir = await blobDir(work, fnId);
	const raw = await readFile(join(dir, `${blobId}.json`), "utf-8");
	return JSON.parse(raw) as BlobRecord;
}
