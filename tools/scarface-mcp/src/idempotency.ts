// Idempotency key formats (contract, client half; the server half accepts
// the key on every POST and answers a duplicate with success + existing id).
//
// attempt    = "{handle}:{episode_id}:{attempt_no}"
// submission = "bundle:{sha256}"
// describe   = "{handle}:{fn_id}:{rev}"
//
// All builders below produce exactly these shapes; parsers return null
// on anything else. All user-facing text is English.
import { createHash } from "node:crypto";

const HANDLE_RE = /^[A-Za-z0-9_-]{1,64}$/;
const EPISODE_RE = /^[A-Za-z0-9_-]{1,128}$/;
const FN_RE = /^[A-Za-z0-9_:-]{1,128}$/;
const SHA_RE = /^[0-9a-f]{64}$/;

export function sha256Hex(data: string | Uint8Array): string {
	return createHash("sha256").update(data).digest("hex");
}

/** attempt = "{handle}:{episode_id}:{attempt_no}" */
export function buildAttemptKey(
	handle: string,
	episodeId: string,
	attemptNo: number,
): string {
	if (!HANDLE_RE.test(handle)) throw new Error(`bad handle: ${handle}`);
	if (!EPISODE_RE.test(episodeId))
		throw new Error(`bad episode id: ${episodeId}`);
	if (!Number.isInteger(attemptNo) || attemptNo < 1)
		throw new Error(`bad attempt_no: ${attemptNo}`);
	return `${handle}:${episodeId}:${attemptNo}`;
}

/** submission = "bundle:{sha256}" */
export function buildSubmissionKey(bundleSha256: string): string {
	if (!SHA_RE.test(bundleSha256))
		throw new Error("bad bundle sha256, want 64 hex chars");
	return `bundle:${bundleSha256}`;
}

/** submission key straight from bundle bytes. */
export function submissionKeyForBytes(data: string | Uint8Array): string {
	return buildSubmissionKey(sha256Hex(data));
}

/** describe = "{handle}:{fn_id}:{rev}" */
export function buildDescribeKey(
	handle: string,
	fnId: string,
	rev: number,
): string {
	if (!HANDLE_RE.test(handle)) throw new Error(`bad handle: ${handle}`);
	if (!FN_RE.test(fnId)) throw new Error(`bad fn id: ${fnId}`);
	if (!Number.isInteger(rev) || rev < 1)
		throw new Error(`bad describe rev: ${rev}`);
	return `${handle}:${fnId}:${rev}`;
}

export interface AttemptKey {
	handle: string;
	episodeId: string;
	attemptNo: number;
}

/** Parse an attempt key, null when the shape is wrong. */
export function parseAttemptKey(key: string): AttemptKey | null {
	const m = /^([A-Za-z0-9_-]{1,64}):([A-Za-z0-9_-]{1,128}):(\d+)$/.exec(key);
	if (!m) return null;
	const attemptNo = Number(m[3]);
	if (!Number.isInteger(attemptNo) || attemptNo < 1) return null;
	return { handle: m[1], episodeId: m[2], attemptNo };
}

/** Parse a submission key, null when the shape is wrong. */
export function parseSubmissionKey(key: string): { sha256: string } | null {
	const m = /^bundle:([0-9a-f]{64})$/.exec(key);
	if (!m) return null;
	return { sha256: m[1] };
}

export interface DescribeKey {
	handle: string;
	fnId: string;
	rev: number;
}

/** Parse a describe key, null when the shape is wrong. */
export function parseDescribeKey(key: string): DescribeKey | null {
	const m = /^([A-Za-z0-9_-]{1,64}):([A-Za-z0-9_:-]{1,128}):(\d+)$/.exec(key);
	if (!m) return null;
	const rev = Number(m[3]);
	if (!Number.isInteger(rev) || rev < 1) return null;
	return { handle: m[1], fnId: m[2], rev };
}
