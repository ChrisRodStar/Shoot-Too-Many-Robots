# Decompilation progress dashboard

A local Next.js 16 dashboard for the `Decompile/` matching effort. It reads the
real generated indexes and the byte-verified registry directly, so there is no
second copy of the numbers to drift:

| Input | Used for |
| --- | --- |
| `Decompile/config/matched.json` | verified functions, bytes, kinds, evidence |
| `Decompile/build/game/functions.jsonl` | totals, names, bank membership, decompile status |
| `Decompile/build/game/vtables.csv` | vtable / class / slot counts |
| `Decompile/build/game/names_applied.csv` | vtable-derived labels |
| `Decompile/build/game/suggested_names.csv` | pending name suggestions |
| `Decompile/config/project.json` | game, image, compiler metadata |
| `work/inputs/exe/ShootManyRobots.exe` | original body bytes, read in-process to derive the active goal |

No game bytes, assets, or generated C are copied into this app. The image is
read only to compare function bodies; nothing is stored or served.

> Working on this app as an agent? Read [`AGENTS.md`](AGENTS.md) first — it
> covers the data contract, the live watcher, and the status heartbeat.

## Agent status & handoff

The dashboard shows a **DECOMPILATION AGENT** strip so the user can tell whether
a session is active. It reads `work/dev/agent-status.json` at the repository
root (git-ignored); the app never invents this state.

The strip is one row: whatever `agent-status.json` says. There is no second
orchestrator file and no session bookkeeping to merge.

```json
{
  "state": "working",
  "agent": "OpenCode · model name",
  "task": "Matching bank_0088",
  "detail": "Rebuilding tail thunks and checking relocations.",
  "startedAt": "2026-11-28T09:16:18Z",
  "updatedAt": "2026-11-28T09:16:18Z"
}
```

The **MATCH QUEUE** panel is derived, not written: it lists the largest
shared-body families that still have unmatched members, recomputed from the
image on every request; the bank triage tool is archived at `~/Documents/Shoot Many Robots Legacy/tools/match/triage.py`.

- `state` is `working`, `idle`, or `blocked`.
- A `working` entry is shown as active for 10 minutes after `updatedAt`, then
  becomes `LAST SEEN`. This prevents a crashed agent from leaving a false
  "working" badge.
- Agents refresh `updatedAt` at least every 5 minutes and set `idle` (or
  `blocked` with a reason) when they stop.
- The strip updates through the same SSE watcher as the registry.

The full agent contract is in [`AGENTS.md`](AGENTS.md). Root
[`AGENTS.md`](../../../AGENTS.md) points sessions here.

## Active goal

The **ACTIVE GOAL** panel is derived on every load; nobody sets it. The loader
reads `project.original_image`, groups functions by their exact original body
bytes, and treats a body that appears at more than one address as one family.

- The next wave is the largest family that still has unmatched members; the
  panel also lists the two after it.
- Landing the family's last member removes it from the list automatically, so
  the goal follows the work instead of going stale.
- The eligibility test is the same one the archived `~/Documents/Shoot Many Robots Legacy/tools/match/triage.py` uses (padding and
  bodies that call an internal function are skipped), so the dashboard and the
  matcher agree on what is next.
- `GET /api/progress` exposes the same goal as JSON under `goal`.
- If the original image is not present, the panel says the plan is unavailable
  rather than falling back to a hand-picked bank.

## Run it

Generate the tree first if needed (`./Decompile/tools/export.sh game 4`), then:

```sh
bun install --cwd Decompile/tools/progress
cp Decompile/tools/progress/.env.example Decompile/tools/progress/.env.local
# edit .env.local and set OPENROUTER_API_KEYS=acct1=...,acct2=...
bun run dev
```

The quota panel reads `OPENROUTER_API_KEYS` from `.env.local` (or the process
environment) and calls OpenRouter itself. No keys file, no `quota.json`, no
Python sidecar. Without keys the panel shows a short "set OPENROUTER_API_KEYS"
message instead of a number.

Open [http://localhost:3000](http://localhost:3000). The server watches
`config/` and `build/game/` and pushes a change event over Server-Sent Events,
so a registry edit or a rewritten index appears in the dashboard within a
second. A 30-second poll remains as a fallback if the live connection drops.
Use **REFRESH** to pull immediately.

The launcher checks ports **3000** and **3001** before starting Next.js and uses
the first free one. If something is already listening on 3000, the dashboard
starts at [http://localhost:3001](http://localhost:3001). To force a port:

```sh
SMR_PROGRESS_PORT=4000 bun run --cwd Decompile/tools/progress dev
```

### View it on your phone

Both devices need to be on the same network. Use the LAN variants, which bind
`0.0.0.0` and print every local IPv4 URL:

```sh
bun run --cwd Decompile/tools/progress dev:lan
# or, for the production build:
bun run --cwd Decompile/tools/progress start:lan
```

The readout is read-only, but there is no authentication. Keep LAN mode on a
trusted home/office network; do not expose it to the public internet.

If both the Mac and the phone are on Tailscale, serve the dashboard over the
tailnet instead of opening a LAN port:

```sh
tailscale serve --bg --https=8444 3000
tailscale serve status
```

The phone opens `https://<machine>.<tailnet>.ts.net:8444/` (Tailscale gives the
name in `tailscale status`). Both devices must be connected to the same tailnet.
This dedicated port keeps the app's root-relative CSS and JavaScript assets
working without taking over the default HTTPS route. The proxy is tailnet-only;
turning it off is `tailscale serve --https=8444 off`.

A macOS LaunchAgent cannot read this repo by default: launchd jobs are stopped
by TCC with `Operation not permitted` on `~/Desktop`, which surfaces as
`EX_CONFIG` (78). Grant the executable Full Disk Access in System Settings →
Privacy & Security if the dashboard must start at login.

### What actually updates

The dashboard is a view over completed data, not a stream of compiler output.
It moves when these files change:

- `config/matched.json` — the verified function registry
- `build/game/functions.jsonl` — totals, names, bank membership
- `build/game/vtables.csv`, `names_applied.csv`, `suggested_names.csv`
- `work/dev/agent-status.json` — agent presence strip
- `work/inputs/exe/ShootManyRobots.exe` — body bytes for the derived goal
  (only when the image itself is replaced)

The quota panel is not file-backed: `src/lib/quota.ts` fetches OpenRouter on
request and caches the answer for 60 seconds. Changing `.env.local` needs a
dev-server restart (or a production rebuild).

Running `verify.py` on its own does **not** modify the registry; it prints
results to stdout. Add the verified entries to `config/matched.json` (or use the
promotion workflow) and the dashboard updates automatically. During a long
`verify.py` run the displayed registry is the one currently on disk.

Set `SMR_DECOMPILE_ROOT` to point at another checkout:

```sh
SMR_DECOMPILE_ROOT=/path/to/Decompile bun run --cwd Decompile/tools/progress dev
```

## Visual direction

The UI treats the decompilation as a **field report** from the game's world. The
language comes from the retail HUD, inventory, and menu art in
`work/assets/extracted/PC_UI/` and the gameplay screenshots:

- cream paper inventory cards with rough edges, tape, and yellow starbursts
- black stencil/condensed display type, distressed at the edges
- dark wood HUD plates with green/cyan cell meters and hazard-yellow accents
- rust, olive, teal, and warning-tape details

Fonts are Anton, Barlow Condensed, Special Elite, and IBM Plex Mono via
`next/font`. The paper, wood, and grunge textures in `public/textures/` are
procedurally generated for this project. No extracted game art is copied into
the app or served by it; the game assets are used only as local visual
reference.

## What it shows

- Overall byte-exact function coverage, plus the byte share it represents.
- Named-symbol coverage, Ghidra decompile coverage, and registry integrity as
  separate rails so "the tree decompiles" is never confused with "the tree
  matches".
- The verified manifest split by kind (tail thunks, field accessors,
  relocations, leaf checks).
- A 186-cell bank map; select a bank to filter the registry, or use the
  search and kind filters.
- The full verified-function registry with address, size, unit, source file,
  and the evidence note from `config/matched.json`.
- Naming and structure counts: exports/RTTI names, vtable labels, vtable and
  class totals, virtual slots, suggestions, string-bearing functions, call
  edges, and generated C size.
- A **DECOMPILATION AGENT** strip with live/idle/blocked state, current task,
  and heartbeat age.

## JSON endpoint

`GET /api/progress` returns a small machine-readable summary for badges or
external trackers, including the agent heartbeat. It returns `503` with an
expected-file list when the generated tree is missing.
`GET /api/progress/watch` is the Server-Sent Events feed used by the page; it
emits `ready` and `change` events when a watched file is written.

## Stack

Next.js 16 App Router, React 19, TypeScript 7, Tailwind CSS 4 (reset/utilities
only), custom CSS for the terminal treatment, `next/font` for IBM Plex Mono and
VT323. The server component loads and mtime-caches the indexes; a client
`EventSource` refreshes the route when the files change, with a 30-second poll
as a fallback. The registry table filters locally.

`scripts/run.mjs` is the dev/start launcher. It probes ports 3000 and 3001
before spawning Next.js, so `bun run dev` and `bun run start` behave the same
way. Set `SMR_PROGRESS_PORT` to pin a different port.

Use `bun run --cwd Decompile/tools/progress dev:lan` /
`bun run --cwd Decompile/tools/progress start:lan` to bind `0.0.0.0` and print
the LAN URLs for phone access. There is no auth; trusted networks only.
