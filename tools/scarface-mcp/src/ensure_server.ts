// Pre-flight portal check. Every list_queue call runs this first with a
// 5s budget: no answer means the portal is down. The error tells the user
// to start it (portalctl serve) and notes that mutations keep queueing in
// the local outbox meanwhile; reads fall back to local work/ files.
// All user-facing text is English.
export const ENSURE_TIMEOUT_MS = 5_000;

export interface EnsureOk {
	ok: true;
	latencyMs: number;
}

function hint(portal: string): string {
	return (
		`portal is unreachable at ${portal} (no response within ${ENSURE_TIMEOUT_MS}ms). ` +
		`Start it with: node scripts/portalctl.mjs serve ` +
		`(or START_PORTAL.bat in the checkout root). ` +
		`Mutations stay queued in the local outbox and sync later with: ` +
		`node scripts/portalctl.mjs sync --to ${portal}`
	);
}

/**
 * Probe the portal. Resolves on any HTTP answer (even 4xx/5xx — the
 * process is alive); rejects with a serve hint on timeout/refusal.
 */
export async function ensureServer(
	portal: string,
	timeoutMs: number = ENSURE_TIMEOUT_MS,
	fetchImpl: typeof fetch = fetch,
): Promise<EnsureOk> {
	const ctrl = new AbortController();
	const t = setTimeout(() => ctrl.abort(), timeoutMs);
	const started = Date.now();
	try {
		await fetchImpl(`${portal}/api/state`, { signal: ctrl.signal });
		return { ok: true, latencyMs: Date.now() - started };
	} catch (err) {
		const reason =
			err instanceof Error && err.name === "AbortError"
				? "timed out"
				: err instanceof Error
					? err.message
					: String(err);
		throw new Error(`${hint(portal)} Last error: ${reason}`);
	} finally {
		clearTimeout(t);
	}
}
