# Agent guide — decompilation progress dashboard

This file is for an AI agent working in this repository, especially one doing
decompilation or matching work. It explains how to tell the user that you are
active, and how the progress dashboard gets its numbers.

## Read first

- [`../Decompile/README.md`](../Decompile/README.md) — the decompilation project and its limits
- [`../Decompile/docs/STATUS.md`](../Decompile/docs/STATUS.md) — current coverage and known gaps
- [`../Decompile/docs/MATCHING.md`](../Decompile/docs/MATCHING.md) — the byte-exact workflow
- [`../Decompile/docs/ROADMAP.md`](../Decompile/docs/ROADMAP.md) — the next milestones

## What this app is

A local Next.js 16 dashboard. It reads completed indexes; it is not a compiler
service and it does not execute or stream matching jobs. The only definition of
"matched" is an entry in `../Decompile/config/matched.json` that passes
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
| `../Decompile/config/matched.json` | Verified registry: address, size, symbol, source, kind, note |
| `../Decompile/build/game/functions.jsonl` | All `.text` functions, names, banks, calls, strings |
| `../Decompile/build/game/vtables.csv` | RTTI vtable/class/slot counts |
| `../Decompile/build/game/names_applied.csv` | Audit log of applied names and provenance |
| `../Decompile/build/game/suggested_names.csv` | Pending name suggestions |
| `../Decompile/config/project.json` | Image and toolchain metadata |
| `../work/inputs/exe/ShootManyRobots.exe` | Original image, read in-process for the body-byte family plan; never copied or served |
| `../work/dev/agents/*.json` (repo root) | One presence heartbeat per session; **git-ignored** |
| `../work/dev/agent-status.json` (repo root) | Newest heartbeat, mirrored for old readers; **git-ignored** |
| `.env.local` (this directory) | OpenRouter keys for the quota panel; **git-ignored** |

Never fabricate progress. If a function is not in the registry and verified, it
is not matched.

## Agent status heartbeat — required

The dashboard renders one **DECOMPILATION AGENT** strip per live session. Each
session writes its own file under the shared state root:

```
<repo>/work/dev/agents/<session-id>.json     one per session
<repo>/work/dev/agent-status.json            newest, mirrored for old readers
```

Use the helper instead of writing JSON by hand (it resolves the shared root, so
a linked worktree updates the same directory):

```sh
python3 Decompile/tools/rebuild/heartbeat.py set \
  --agent "OpenCode · model name" \
  --task "Matching bank_0088" \
  --detail "Rebuilding tail thunks and checking relocations."
python3 Decompile/tools/rebuild/heartbeat.py touch    # every ~5 minutes
python3 Decompile/tools/rebuild/heartbeat.py idle     # when finished
```

The session id comes from `SMR_AGENT_ID`, then `OPENCODE_SESSION_ID`, then
`default`. Set `SMR_AGENT_ID` so parallel chats get distinct strips.

Rules:

- `state` is `working`, `idle`, or `blocked`.
- Refresh at least every 5 minutes during a long run. The dashboard treats a
  working status as active only for **10 minutes**; after that it shows
  `LAST SEEN`, so a crashed session cannot leave a false "working" badge.
- When done, `idle` keeps the last `task`; `blocked --detail "reason"` explains
  a wait; `clear` removes the session entirely.
- Do not claim a task you are not actually running in `task`/`detail`.

These files live under `work/`, which is git-ignored. Do not commit them. The
dashboard reads the `agents/` directory when it exists and falls back to the
single legacy file otherwise.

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
| `src/lib/quota.ts` | OpenRouter quota fetch from env keys, 60-second cache |
| `src/app/live-refresh.tsx` | SSE client, fallback polling, manual refresh |
| `src/app/api/progress/route.ts` | Summary JSON (`/api/progress`), including the derived goal |
| `src/app/api/progress/watch/route.ts` | SSE feed (`/api/progress/watch`) |
| `src/app/globals.css` | Terminal theme, layout, responsive rules |
| `README.md` | Human setup and data contract |

## Run and verify

```sh
cd website
bun install
cp .env.example .env.local
# set OPENROUTER_API_KEY_ACCT1 (and ACCT2, ...) in .env.local, or leave it unset
bun run dev
```

The quota panel reads `OPENROUTER_API_KEY_<LABEL>` variables from the process
environment (Next.js loads `.env.local` automatically). It never reads
`work/dev/llm/openrouter.keys` or writes `work/dev/state/quota.json`.

`bun run dev` and `bun run start` are plain Next commands; Next binds
`0.0.0.0:3000` by default, so LAN/phone access needs no extra flags. Pass
`--port` to change the port. The dashboard has no auth; keep it on a trusted
network.

Before handing back:

```sh
bun run typecheck
bun run build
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
