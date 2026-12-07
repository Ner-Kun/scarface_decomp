// Server-side batch/submit tuning (portal GET /api/v1/limits).
// The portal may be down or unreachable (pack_bundle is local-only),
// so a failed or out-of-range answer falls back to FALLBACK_BATCH_MIN
// and local work never blocks. Never throws.
export const FALLBACK_BATCH_MIN = 100;
export const LIMITS_PATH = "/api/v1/limits";
const LIMITS_TIMEOUT_MS = 3000;

export interface BatchLimits {
	batch_min: number;
	source: "server" | "fallback";
}

function parseBatchMin(raw: unknown): number | null {
	const n =
		typeof raw === "string" || typeof raw === "number" ? Number(raw) : NaN;
	if (!Number.isInteger(n) || n < 1 || n > 100000) return null;
	return n;
}

export async function loadBatchMin(
	portal: string,
	timeoutMs: number = LIMITS_TIMEOUT_MS,
): Promise<BatchLimits> {
	try {
		const ctrl = new AbortController();
		const t = setTimeout(() => ctrl.abort(), timeoutMs);
		try {
			const res = await fetch(`${portal}${LIMITS_PATH}`, {
				signal: ctrl.signal,
			});
			if (!res.ok) return { batch_min: FALLBACK_BATCH_MIN, source: "fallback" };
			const data = (await res.json()) as {
				limits?: { batch_min?: unknown };
			};
			const n = parseBatchMin(data?.limits?.batch_min);
			if (n === null)
				return { batch_min: FALLBACK_BATCH_MIN, source: "fallback" };
			return { batch_min: n, source: "server" };
		} finally {
			clearTimeout(t);
		}
	} catch {
		return { batch_min: FALLBACK_BATCH_MIN, source: "fallback" };
	}
}
