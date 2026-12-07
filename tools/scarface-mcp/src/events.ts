// SSE client for GET /api/v1/events with Last-Event-ID resume.
// Connects, replays missed events from the cursor, keeps the cursor on
// disk (work/.events_cursor), and reconnects with exponential backoff
// plus jitter after a drop. Callers handle superseded_by by storing it
// as a near-miss (no loss). All user-facing text is English.
import { readFile, writeFile } from "node:fs/promises";
import { join, resolve } from "node:path";
import { jitterDelay, sleep } from "./retry.js";

export interface PortalEvent {
	id: string;
	type: string;
	data: unknown;
}

export function cursorPath(work: string): string {
	return join(resolve(work), ".events_cursor");
}

export async function readCursor(work: string): Promise<string | null> {
	try {
		const raw = (await readFile(cursorPath(work), "utf-8")).trim();
		return raw || null;
	} catch {
		return null;
	}
}

export async function writeCursor(work: string, id: string): Promise<void> {
	try {
		await writeFile(cursorPath(work), `${id}\n`);
	} catch {
		/* cursor is best-effort; the stream still works */
	}
}

interface RawFrame {
	id: string;
	event: string;
	data: string[];
}

/**
 * Parse one SSE frame block (lines joined by \n, frames split by blank line).
 * Returns null for comments/heartbeats.
 */
export function parseFrame(block: string): RawFrame | null {
	const frame: RawFrame = { id: "", event: "message", data: [] };
	let seen = false;
	for (const line of block.split("\n")) {
		if (line.startsWith(":")) continue; // comment / heartbeat
		if (line.startsWith("id:")) {
			frame.id = line.slice(3).trim();
			seen = true;
		} else if (line.startsWith("event:")) {
			frame.event = line.slice(6).trim() || "message";
			seen = true;
		} else if (line.startsWith("data:")) {
			frame.data.push(line.slice(5).trimStart());
			seen = true;
		} else if (line === "") {
			continue;
		}
	}
	if (!seen) return null;
	return frame;
}

function toPortalEvent(frame: RawFrame): PortalEvent {
	let data: unknown = frame.data.join("\n");
	try {
		data = JSON.parse(frame.data.join("\n"));
	} catch {
		/* keep raw text */
	}
	return { id: frame.id, type: frame.event, data };
}

export interface SubscribeOpts {
	portal: string;
	work: string;
	/** Stream path, default "/api/v1/events" (tests use ?dropAfter=). */
	path?: string;
	lastEventId?: string | null;
	onEvent: (ev: PortalEvent) => void | Promise<void>;
	signal?: AbortSignal;
	timeoutMs?: number;
	maxReconnects?: number;
	fetchImpl?: typeof fetch;
}

/**
 * Follow /api/v1/events until aborted. Resumes from lastEventId (or the
 * on-disk cursor) via the Last-Event-ID header. Resolves with the last
 * seen event id when the signal aborts; reconnects on drops.
 */
export async function subscribePortalEvents(
	opts: SubscribeOpts,
): Promise<{ lastEventId: string | null; reconnects: number }> {
	const fetchImpl = opts.fetchImpl ?? fetch;
	let last = opts.lastEventId ?? (await readCursor(opts.work));
	const maxReconnects = opts.maxReconnects ?? 50;
	let reconnects = 0;
	for (;;) {
		if (opts.signal?.aborted) break;
		const ctrl = new AbortController();
		const onAbort = (): void => ctrl.abort();
		opts.signal?.addEventListener("abort", onAbort, { once: true });
		// Inactivity timeout: a healthy stream resets it on every chunk.
		let t: ReturnType<typeof setTimeout> | null = null;
		const arm = (): void => {
			if (t) clearTimeout(t);
			t = setTimeout(() => ctrl.abort(), opts.timeoutMs ?? 60_000);
		};
		arm();
		try {
			const res = await fetchImpl(
				`${opts.portal}${opts.path ?? "/api/v1/events"}`,
				{
					headers: {
						Accept: "text/event-stream",
						...(last ? { "Last-Event-ID": last } : {}),
					},
					signal: ctrl.signal,
				},
			);
			if (!res.ok || !res.body) {
				throw new Error(`events stream HTTP ${res.status}`);
			}
			const reader = res.body.getReader();
			const decoder = new TextDecoder();
			let buf = "";
			for (;;) {
				const { done, value } = await reader.read();
				if (done) break;
				arm();
				if (opts.signal?.aborted) {
					try {
						await reader.cancel();
					} catch {
						/* ignore */
					}
					break;
				}
				buf += decoder.decode(value, { stream: true });
				let idx: number;
				while ((idx = buf.indexOf("\n\n")) >= 0) {
					const block = buf.slice(0, idx);
					buf = buf.slice(idx + 2);
					const frame = parseFrame(block.replace(/\r/g, ""));
					if (!frame) continue;
					const ev = toPortalEvent(frame);
					if (ev.id) {
						last = ev.id;
						await writeCursor(opts.work, ev.id);
					}
					await opts.onEvent(ev);
				}
			}
		} catch (err) {
			if (opts.signal?.aborted) break;
			if (reconnects >= maxReconnects) {
				const msg = err instanceof Error ? err.message : String(err);
				throw new Error(
					`events stream dropped ${reconnects + 1} times, giving up. Last error: ${msg}`,
				);
			}
			reconnects++;
			await sleep(jitterDelay(Math.min(30_000, 500 * 2 ** reconnects)));
			continue;
		} finally {
			if (t) clearTimeout(t);
			opts.signal?.removeEventListener("abort", onAbort);
		}
		if (opts.signal?.aborted) break;
		// Server closed the stream without an abort: reconnect (counts as resume).
		if (reconnects >= maxReconnects) break;
		reconnects++;
		await sleep(jitterDelay(Math.min(30_000, 500 * 2 ** reconnects)));
	}
	return { lastEventId: last, reconnects };
}
