import { readFile } from "node:fs/promises";
import { join, dirname, resolve } from "node:path";
import { fileURLToPath } from "node:url";

export const STANDARDS_VERSION = "1.0.0";

export type Gate = "REFUSE" | "FLAG";

export interface GateFinding {
	rule: string;
	message: string;
}

export interface GateResult {
	ok: boolean;
	refuses: GateFinding[];
	flags: GateFinding[];
	standards_version: string;
}

const HERE = dirname(fileURLToPath(import.meta.url));
const CANDIDATE_PATHS = [
	resolve(join(HERE, "..", "standards.json")),
	resolve(join(HERE, "..", "..", "..", "work", "STANDARDS_DRAFT.json")),
];

export async function loadStandardsVersion(): Promise<string> {
	for (const p of CANDIDATE_PATHS) {
		try {
			const raw = await readFile(p, "utf-8");
			const parsed = JSON.parse(raw) as { version?: string };
			if (
				parsed &&
				typeof parsed.version === "string" &&
				parsed.version.trim()
			) {
				return parsed.version.trim();
			}
		} catch {
			/* try next */
		}
	}
	return STANDARDS_VERSION;
}

const ALLOWED_BREAKPOINT_RE =
	/__asm\s*(?:\{\s*int\s+3\s*\}|int\s+3(?=\s*(?:\}|$|;)))/g;

function stripStrings(src: string): string {
	return src.replace(
		/"(?:[^"\\\n]|\\.)*"|'(?:[^'\\\n]|\\.)*'/g,
		(m) => `"${" ".repeat(Math.max(0, m.length - 2))}"`,
	);
}

function stripComments(src: string): string {
	const noBlock = src.replace(/\/\*[\s\S]*?\*\//g, "\n");
	return noBlock.replace(/\/\/[^\n]*/g, "");
}

function hasNonEnglish(s: string): boolean {
	for (const ch of s) {
		const cp = ch.codePointAt(0);
		if (cp !== undefined && cp >= 0x0400 && cp <= 0x04ff) return true;
	}
	return false;
}

const STALE_PATH_RE =
	/(?:[A-Za-z]:\\|\/tmp\/|\/home\/|\/Users\/|\\Temp\\|\/private\/|\.tmp\b|~\/)/i;

const IMAGE_ADDR_RE =
	/\b0x(?:004[0-9A-Fa-f]{5}|0001[0-9A-Fa-f]{4,5}|002[0-9A-Fa-f]{5}|003[0-9A-Fa-f]{5}|006[0-9A-Fa-f]{5}|007[0-9A-Fa-f]{5})\b/;

const FORBIDDEN_RES = [
	{
		re: /(?<![A-Za-z0-9_$])_(?:asm)(?![A-Za-z0-9_$])/i,
		msg: "Q1: inline assembly (_asm) is not accepted. Keep plain C++.",
	},
	{
		re: /(?<![A-Za-z0-9_$])_emit(?![A-Za-z0-9_$])/i,
		msg: "Q1: raw byte emission (_emit) is not accepted. Keep plain C++.",
	},
	{
		re: /__emit(?![A-Za-z0-9_$])/,
		msg: "Q1: raw byte emission (__emit) is not accepted. Keep plain C++.",
	},
	{
		re: /_{1,2}declspec\s*\(\s*naked\s*\)/i,
		msg: "Q1: __declspec(naked) is not accepted. Keep plain C++.",
	},
	{
		re: /_{1,2}declspec\s*\(\s*allocate/i,
		msg: "Q1: __declspec(allocate) section placement is not accepted.",
	},
	{
		re: /_{1,2}declspec\s*\(\s*code_seg/i,
		msg: "Q1: __declspec(code_seg) section placement is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+code_seg\b/im,
		msg: "Q1: #pragma code_seg is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+data_seg\b/im,
		msg: "Q1: #pragma data_seg is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+const_seg\b/im,
		msg: "Q1: #pragma const_seg is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+bss_seg\b/im,
		msg: "Q1: #pragma bss_seg is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+section\b/im,
		msg: "Q1: #pragma section is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+alloc_text\b/im,
		msg: "Q1: #pragma alloc_text is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+init_seg\b/im,
		msg: "Q1: #pragma init_seg is not accepted.",
	},
	{
		re: /^\s*#\s*pragma\s+comment\b/im,
		msg: "Q1: #pragma comment is not accepted.",
	},
	{ re: /^\s*#\s*import\b/im, msg: "Q1: #import is not accepted." },
	{ re: /^\s*#\s*using\b/im, msg: "Q1: #using is not accepted." },
	{
		re: /(?<![A-Za-z0-9_$])__pragma(?![A-Za-z0-9_$])/,
		msg: "Q1: __pragma is not accepted.",
	},
	{
		re: /(?<![A-Za-z0-9_$])_Pragma(?![A-Za-z0-9_$])/,
		msg: "Q1: _Pragma is not accepted.",
	},
];

export function gateCheck(
	candidateCpp: string,
	opts: {
		hypothesis?: string;
		notes?: string;
		standards_version?: string;
	} = {},
): GateResult {
	const refuses: GateFinding[] = [];
	const flags: GateFinding[] = [];
	const version = opts.standards_version ?? STANDARDS_VERSION;
	const code = candidateCpp ?? "";
	const scan = stripStrings(stripComments(code));
	const scanNoBp = scan.replace(ALLOWED_BREAKPOINT_RE, " ");

	if (/(?<![A-Za-z0-9_$])__asm(?![A-Za-z0-9_$])/.test(scanNoBp)) {
		refuses.push({
			rule: "Q1",
			message: "Q1: inline assembly (__asm) is not accepted. Keep plain C++.",
		});
	}
	for (const f of FORBIDDEN_RES) {
		if (f.re.test(scanNoBp)) {
			refuses.push({ rule: "Q1", message: f.msg });
		}
	}

	const addrHit = scan.match(IMAGE_ADDR_RE);
	if (addrHit) {
		refuses.push({
			rule: "Q2",
			message: `Q2: hard-coded image address ${addrHit[0]}. Name it (DAT_XXXXXXXX / sub_XXXXXXXX) so relocations are checked.`,
		});
	}

	const portalText = `${opts.hypothesis ?? ""}\n${opts.notes ?? ""}\n${code}`;
	if (hasNonEnglish(portalText)) {
		refuses.push({
			rule: "Q10",
			message:
				"Q10: non-English text in candidate/hypothesis/notes. Portal text is plain English.",
		});
	}
	if (STALE_PATH_RE.test(`${opts.hypothesis ?? ""}\n${opts.notes ?? ""}`)) {
		refuses.push({
			rule: "Q10",
			message:
				"Q10: stale local path in hypothesis/notes. Remove machine-specific paths.",
		});
	}

	if (
		/#\s*include\s*[<"][^>"]*(stdio\.h|string\.h|math\.h|stdlib\.h)[">]/.test(
			code,
		) &&
		!/#\s*define\s+_DLL\b/.test(code)
	) {
		flags.push({
			rule: "Q3",
			message:
				"Q3: CRT header without #define _DLL. The import call may be one byte short; add _DLL first.",
		});
	}
	if (/extern\s+"C"/.test(code)) {
		flags.push({
			rule: "Q4",
			message:
				'Q4: extern "C" callee means cannot-throw under /EHsc (no frame). Use C++ linkage when the call can throw.',
		});
	}
	if (/\bsqrtf\s*\(/.test(code)) {
		flags.push({
			rule: "Q8",
			message:
				"Q8: sqrtf next to SSE code is suspect. Use double sqrt/sin/cos/atan2; the console keeps doubles on x87.",
		});
	}
	if (/\*\(\s*int\s*\*\)\s*\(\s*\(char\s*\*\s*\)/.test(code)) {
		flags.push({
			rule: "Q9",
			message:
				"Q9: raw *(int*)((char*)this+off) cast. Prefer real struct/field types; width decides byte vs dword moves.",
		});
	}

	return {
		ok: refuses.length === 0,
		refuses,
		flags,
		standards_version: version,
	};
}
