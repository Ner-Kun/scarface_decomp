// Puts the shared claim list online in your Cloudflare account (free tier) and points the portal at it.
// Run it with SETUP_CLAIM_LIST.bat in the repository folder, or: node services/claims/deploy.mjs
// Safe to run again: it reuses the database and only deploys the newest code.
import { spawnSync } from "node:child_process";
import { readFileSync, writeFileSync } from "node:fs";
import { dirname, join } from "node:path";
import { fileURLToPath } from "node:url";

const HERE = dirname(fileURLToPath(import.meta.url));
const ROOT = join(HERE, "..", "..");
const TOML = join(HERE, "wrangler.toml");
const CONFIG = join(ROOT, "portal", "claims_service.json");
const DB = "scarface-claims";
const ID_RE = /[0-9a-f]{8}-[0-9a-f]{4}-[0-9a-f]{4}-[0-9a-f]{4}-[0-9a-f]{12}/;

export function idFromCreate(text) {
  const m = /database_id["'\s:=]+["']?([0-9a-f-]{36})/.exec(text);
  return m ? m[1] : null;
}
export function idFromList(json) {
  const hit = (JSON.parse(json) || []).find((d) => d.name === DB);
  return hit ? hit.uuid || hit.id || null : null;
}
export function urlFromDeploy(text) {
  const m = /https:\/\/[a-z0-9.-]+\.workers\.dev/i.exec(text);
  return m ? m[0] : null;
}
export function withId(toml, id) {
  return toml.replace(/^database_id = ".*"$/m, `database_id = "${id}"`);
}

function wrangler(args, { show = true } = {}) {
  const r = spawnSync("npx", ["--yes", "wrangler@4", ...args], {
    cwd: HERE, shell: process.platform === "win32", encoding: "utf8",
    stdio: show ? ["inherit", "pipe", "pipe"] : ["ignore", "pipe", "pipe"],
  });
  const out = (r.stdout || "") + (r.stderr || "");
  if (show) process.stdout.write(out);
  return { ok: r.status === 0, out };
}
function stop(msg) { console.error("\n" + msg); process.exit(1); }

async function main() {
  console.log("1/5 Checking your Cloudflare sign-in...");
  if (/not authenticated|You are not/i.test(wrangler(["whoami"], { show: false }).out)) {
    console.log("    A browser window opens: sign in to Cloudflare (or make a free account) and press Allow.");
    if (!wrangler(["login"]).ok) stop("Sign-in didn't finish. Run this again.");
  }

  console.log("2/5 The database...");
  let toml = readFileSync(TOML, "utf8");
  let id = (/^database_id = "([0-9a-f-]{36})"$/m.exec(toml) || [])[1];
  if (!id) {
    const list = wrangler(["d1", "list", "--json"], { show: false });
    try { id = list.ok ? idFromList(list.out.slice(list.out.indexOf("["))) : null; } catch { id = null; }
  }
  if (!id) {
    const made = wrangler(["d1", "create", DB]);
    id = idFromCreate(made.out) || (made.out.match(ID_RE) || [])[0];
    if (!id) stop("Couldn't create the database. The message above says why.");
  }
  writeFileSync(TOML, withId(toml, id));
  console.log("    database " + id);

  console.log("3/5 Its tables...");
  if (!wrangler(["d1", "execute", DB, "--remote", "--yes", "--file=schema.sql"]).ok) stop("Couldn't make the tables.");

  console.log("4/5 Putting the claim list online...");
  const dep = wrangler(["deploy"]);
  const url = urlFromDeploy(dep.out);
  if (!dep.ok || !url) stop("The deploy didn't finish. The message above says why.");

  console.log("5/5 Checking it answers...");
  let healthy = false;
  for (let i = 0; i < 10 && !healthy; i++) {
    try { healthy = (await fetch(url + "/v1/health")).ok; } catch { /* a new workers.dev name takes a moment */ }
    if (!healthy) await new Promise((r) => setTimeout(r, 3000));
  }
  writeFileSync(CONFIG, JSON.stringify({ url }, null, 2) + "\n");
  console.log(`\nDone: ${url}${healthy ? "" : "  (it didn't answer yet; new addresses can take a minute)"}`);
  console.log("portal/claims_service.json now points at it. Restart the portal, then send the change to");
  console.log("GitHub so everyone uses it:");
  console.log("    git add portal/claims_service.json services/claims/wrangler.toml");
  console.log('    git commit -m "Point the portal at the shared claim list"');
  console.log("    git push");
}

if (process.argv[1] && fileURLToPath(import.meta.url) === process.argv[1]) main();
