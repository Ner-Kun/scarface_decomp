// Runs the Worker against an in-memory SQLite stand-in for D1: node --test test/
import { test } from "node:test";
import assert from "node:assert/strict";
import { readFileSync } from "node:fs";
import { DatabaseSync } from "node:sqlite";
import worker from "../src/worker.js";

function fakeD1() {
  const db = new DatabaseSync(":memory:");
  db.exec(readFileSync(new URL("../schema.sql", import.meta.url), "utf8"));
  const stmt = (sql, args = []) => ({
    bind: (...a) => stmt(sql, a),
    first: async () => db.prepare(sql).get(...args) ?? null,
    all: async () => ({ results: db.prepare(sql).all(...args) }),
    run: async () => { const r = db.prepare(sql).run(...args); return { meta: { changes: Number(r.changes) } }; },
  });
  return { prepare: (sql) => stmt(sql), raw: db };
}

const env = { DB: fakeD1() };
const call = async (method, path, body) => {
  const r = await worker.fetch(new Request("https://claims.test" + path, {
    method, body: body ? JSON.stringify(body) : undefined, headers: { "content-type": "application/json" } }), env);
  return { status: r.status, body: await r.json() };
};
const A = { name: "Alice", secret: "a".repeat(32) };
const B = { name: "Bob", secret: "b".repeat(32) };

test("a free function can be claimed, and someone else is told who holds it", async () => {
  let r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A, minutes: 30 });
  assert.equal(r.status, 200); assert.equal(r.body.ok, true);
  r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...B });
  assert.equal(r.status, 409); assert.equal(r.body.holder, "Alice");
  r = await call("GET", "/v1/claims");
  assert.deepEqual(r.body.claims.map((c) => [c.id, c.name]), [["pc_00436E80", "Alice"]]);
});

test("the holder can renew; release frees it for the next person", async () => {
  let r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A, minutes: 60 });
  assert.equal(r.status, 200);
  r = await call("POST", "/v1/release", { id: "pc_00436E80", ...B });     // not Bob's to release
  r = await call("GET", "/v1/claims/pc_00436E80");
  assert.equal(r.body.claim.name, "Alice");
  r = await call("POST", "/v1/release", { id: "pc_00436E80", ...A });
  assert.equal(r.status, 200);
  r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...B });
  assert.equal(r.status, 200);
});

test("an expired claim can be taken over", async () => {
  env.DB.raw.prepare("UPDATE claims SET expires_at = 1 WHERE id = 'pc_00436E80'").run();
  const r = await call("POST", "/v1/claim", { id: "pc_00436E80", ...A });
  assert.equal(r.status, 200);
});

test("a name belongs to the secret that first used it", async () => {
  const r = await call("POST", "/v1/claim", { id: "xb_00012340", name: "Alice", secret: "z".repeat(32) });
  assert.equal(r.status, 403);
});

test("bad ids, names and bodies are refused", async () => {
  assert.equal((await call("POST", "/v1/claim", { id: "../etc", ...A })).status, 400);
  assert.equal((await call("POST", "/v1/claim", { id: "pc_00436E80", name: "<script>", secret: "x".repeat(32) })).status, 403);
  assert.equal((await call("POST", "/v1/claim", { id: "pc_00436E80", name: "Carol", secret: "short" })).status, 403);
  const r = await worker.fetch(new Request("https://claims.test/v1/claim", { method: "POST", body: "{not json" }), env);
  assert.equal(r.status, 400);
});

test("one name can't hold more than 60 functions at once", async () => {
  const C = { name: "Carol", secret: "c".repeat(32) };
  for (let i = 0; i < 60; i++) {
    const r = await call("POST", "/v1/claim", { id: "ps2_" + (0x100000 + i).toString(16).toUpperCase().padStart(8, "0"), ...C });
    assert.equal(r.status, 200);
  }
  const r = await call("POST", "/v1/claim", { id: "ps2_0FFFFFFF", ...C });
  assert.equal(r.status, 429);
});
