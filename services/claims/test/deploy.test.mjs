import { test } from "node:test";
import assert from "node:assert";
import { idFromCreate, idFromList, urlFromDeploy, withId } from "../deploy.mjs";

const ID = "0b1c2d3e-4f50-6172-8394-a5b6c7d8e9f0";
test("reads the database id wrangler prints, in either style", () => {
  assert.equal(idFromCreate(`[[d1_databases]]\nbinding = "DB"\ndatabase_name = "scarface-claims"\ndatabase_id = "${ID}"`), ID);
  assert.equal(idFromCreate(`{\n  "d1_databases": [{ "binding": "DB", "database_id": "${ID}" }]}`), ID);
  assert.equal(idFromList(JSON.stringify([{ name: "other", uuid: "x" }, { name: "scarface-claims", uuid: ID }])), ID);
});
test("reads the address and writes the id into wrangler.toml", () => {
  assert.equal(urlFromDeploy("Deployed scarface-claims triggers\n  https://scarface-claims.rogi.workers.dev\nVersion"), "https://scarface-claims.rogi.workers.dev");
  assert.match(withId('database_id = "REPLACE_WITH_THE_ID_WRANGLER_PRINTS"\n', ID), new RegExp(`database_id = "${ID}"`));
});
