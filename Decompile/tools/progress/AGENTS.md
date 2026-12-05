# Agent guide — decompilation progress dashboard

This file is for an AI agent working in this repository, especially one doing
decompilation or matching work. It explains how to tell the user that you are
active, and how the progress dashboard gets its numbers.

## Read first

- [`../../README.md`](../../README.md) — the decompilation project and its limits
- [`../../docs/STATUS.md`](../../docs/STATUS.md) — current coverage and known gaps
- [`../../docs/MATCHING.md`](../../docs/MATCHING.md) — the byte-exact workflow
- [`../../docs/ROADMAP.md`](../../docs/ROADMAP.md) — the next milestones

## What this app is

A local Next.js 16 dashboard. It reads completed indexes; it is not a compiler
service and it does not execute or stream matching jobs. The only definition of
"matched" is an entry in `../../config/matched.json` that passes
`tools/match/verify.py`.

The **active goal is derived, never set**. On each cache rebuild the loader reads
the original image named by `config/project.json` (`original_image`), groups
every function by its exact original bytes, and treats a body that appears more
than once as one family. The next wave is the largest family that still has
unmatched members; when its last member is registered the family drops out and
the next one moves up. The test matches the archived `~/Documents/Shoot Many Robots Legacy/tools/match/triage.py` (padding and
bodies that call an internal function are skipped), so the dashboard and the
matching tool agree on what is next. If the image is absent the plan is `null`
and the panel says so instead of inventing a target.

Data paths:

| Path | Meaning |
| --- | --- |
| `../../config/matched.json` | Verified registry: address, size, symbol, source, kind, note |
| `../../build/game/functions.jsonl` | All `.text` functions, names, banks, calls, strings |
| `../../build/game/vtables.csv` | RTTI vtable/class/slot counts |
| `../../build/game/names_applied.csv` | Audit log of applied names and provenance |
| `../../build/game/suggested_names.csv` | Pending name suggestions |
| `../../config/project.json` | Image and toolchain metadata |
| `work/inputs/exe/ShootManyRobots.exe` | Original image, read in-process for the body-byte family plan; never copied or served |
| `work/dev/agent-status.json` (repo root) | Agent presence heartbeat; **git-ignored** |
| `work/dev/orchestration.json` (repo root) | Orchestrator row + session line; **git-ignored**, optional |

Never fabricate progress. If a function is not in the registry and verified, it
is not matched.

## Agent status heartbeat — required

The dashboard displays `work/dev/agent-status.json` as a
**DECOMPILATION AGENT** strip, so the user can see whether an agent is working.
Write it relative to the repository root (not this directory).

Start of a session:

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

When an orchestrator is running worker threads, it writes a **second file**,
`work/dev/orchestration.json`, so a worker heartbeat can never erase it. The
dashboard merges the two: the orchestrator row comes from this file, the worker
row from `agent-status.json`, and `session` is orchestrator bookkeeping —
rotation is a decision, so unlike the derived goal it cannot be computed from
the registry.

```json
{
  "orchestrator": {
    "label": "ORCHESTRATOR",
    "state": "working",
    "task": "Wave 6 · 448 bodies queued",
    "detail": "Dispatching the next family; worker landed 18 families.",
    "updatedAt": "2026-11-28T09:34:02Z"
  },
  "session": {
    "thread": "mcp:…",
    "startedAt": "2026-11-29T03:33:15Z",
    "waves": 18,
    "functions": 361
  }
}
```

Both files are optional and both are git-ignored. Without `orchestration.json`
the strip renders exactly as before — one row from `agent-status.json`.

Rules:

- `state` is `working`, `idle`, or `blocked`.
- Refresh `updatedAt` at least every 5 minutes during a long run. The dashboard
  treats a working status as active only for **10 minutes**; after that it shows
  `LAST SEEN`, so a crashed session cannot leave a false "working" badge.
- When done, set `state: "idle"`, keep the last `task`, and update `updatedAt`.
- If waiting on the user or a tool, use `"blocked"` and put the reason in
  `detail`.
- Do not claim a task you are not actually running in `task`/`detail`.

This file lives under `work/`, which is git-ignored. Do not commit it.

## How live updates work

- The server component `src/lib/progress.ts` reads the indexes and caches by
  mtime.
- `src/app/api/progress/watch/route.ts` watches `config/`, `build/game/`, and
  `work/dev/` with `fs.watch` and emits Server-Sent Events.
- `src/app/live-refresh.tsx` opens the `EventSource`, debounces a
  `router.refresh()`, and keeps a 30-second poll as a fallback.
- The topbar shows `LIVE WATCH` while connected, `POLL 30S` otherwise.
- Editing the registry or indexes updates the page within about a second; no
  restart or rebuild needed.

If you add a new source file that should trigger a refresh, update **both** the
mtime cache list in `src/lib/progress.ts` and the `WATCHED` set/directories in
`src/app/api/progress/watch/route.ts`.

## Visual system

The dashboard intentionally mirrors the retail game's UI: cream inventory paper,
black stencil/condensed type, dark wood HUD plates, hazard yellow, HUD
green/cyan cell meters, rust and tape.

- Tokens live at the top of `src/app/globals.css`; keep the ink/paper/wood/
  yellow/green/cyan palette.
- Fonts: Anton (display), Barlow Condensed (UI), Special Elite (field notes),
  IBM Plex Mono (addresses/technical values).
- `public/textures/paper.jpg`, `wood.jpg`, and `grunge.png` are generated for
  this project. Do not replace them with extracted game textures or add game art
  to the repo. `work/assets/extracted/` is local reference only.
- Preserve readability first: ink on paper or cream on wood. Do not lower
  contrast for atmosphere.
- Big numeric readouts, paper cards, torn edges, starbursts, tape, and the
  hazard stripe are intentional; keep them consistent when adding UI.

## Architecture map

| File | Role |
| --- | --- |
| `src/app/page.tsx` | Server-rendered layout, coverage meters, agent strip, derived goal, naming stats |
| `src/app/explorer.tsx` | Client bank map, registry filters/search/table |
| `src/lib/progress.ts` | Filesystem loader, family plan, mtime cache, agent status reader |
| `src/app/live-refresh.tsx` | SSE client, fallback polling, manual refresh |
| `src/app/api/progress/route.ts` | Summary JSON (`/api/progress`), including the derived goal |
| `src/app/api/progress/watch/route.ts` | SSE feed (`/api/progress/watch`) |
| `src/app/globals.css` | Terminal theme, layout, responsive rules |
| `scripts/run.mjs` | Port launcher: 3000, then 3001 |
| `README.md` | Human setup and data contract |

## Run and verify

```sh
bun install --cwd Decompile/tools/progress
bun run --cwd Decompile/tools/progress dev
```

From the repository root, `bun run dev` delegates to this package. The launcher
uses `localhost:3000`, falling back to `localhost:3001` if 3000 is already
serving. Do not kill another project's listener to free 3000; the fallback
exists for that case. `SMR_PROGRESS_PORT` pins a port.

For phone access on the same network, run either:

```sh
bun run --cwd Decompile/tools/progress dev:lan
bun run --cwd Decompile/tools/progress start:lan
```

That binds `0.0.0.0` and prints the LAN URLs. The dashboard has no auth; do not
put LAN mode on an untrusted network.

Before handing back:

```sh
bun run --cwd Decompile/tools/progress typecheck
bun run --cwd Decompile/tools/progress build
```

Smoke checks:

```sh
curl -s http://localhost:3000/api/progress
curl -N http://localhost:3000/api/progress/watch   # should emit ready
```

## Rules

- No game bytes, assets, or executable content in this app.
- Do not edit generated files under `build/` or `src/game/` by hand.
- No fake numbers, placeholder metrics, or "matched" entries that were not
  verified.
- Keep the page useful at the current early stage: the coverage bar is a sliver;
  the bank map and registry carry the detail.
- Preserve `force-dynamic`, `no-store`, and the SSE headers.
- Do not commit `node_modules/`, `.next/`, `work/`, or other generated output.
