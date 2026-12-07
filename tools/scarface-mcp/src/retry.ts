export async function sleep(ms: number): Promise<void> {
	return new Promise((r) => setTimeout(r, ms));
}

export function jitterDelay(baseMs: number): number {
	const guarded = Math.max(0, baseMs);
	return guarded * (0.8 + Math.random() * 0.4);
}

export function isRetryableError(err: unknown): boolean {
	const m = err instanceof Error ? err.message : String(err);
	return /STATE_LOCK|HTTP 50[23]|HTTP 429|timeout after/i.test(m);
}

export async function withJitterRetry<T>(
	fn: (attempt: number) => Promise<T>,
	opts: {
		attempts?: number;
		baseMs?: number;
		maxMs?: number;
		retryOn?: (err: unknown) => boolean;
	} = {},
): Promise<T> {
	const attempts = opts.attempts ?? 3;
	const baseMs = opts.baseMs ?? 500;
	const maxMs = opts.maxMs ?? 8000;
	const retryOn = opts.retryOn ?? isRetryableError;
	let last: unknown = null;
	for (let attempt = 0; attempt < attempts; attempt++) {
		try {
			return await fn(attempt);
		} catch (err) {
			last = err;
			if (attempt + 1 >= attempts || !retryOn(err)) throw err;
			const backoff = Math.min(maxMs, baseMs * 2 ** attempt);
			await sleep(jitterDelay(backoff));
		}
	}
	throw last;
}
