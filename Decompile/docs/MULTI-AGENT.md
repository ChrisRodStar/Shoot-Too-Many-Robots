# Several matching sessions at once

The project is set up so that different units can be worked in parallel, each in
its own checkout, and still land on `main` without stepping on each other. The
rule that makes it work: **one unit per branch and worktree, and the registry is
append-only by address with a union merge driver.**

## Why the registry used to fight us

`Decompile/config/matched.json` is a single JSON array that every branch appends
to. Git's line-based merge treats two branches that added entries in different
places as a conflict, even when they touched completely different functions.
A fast-forward when you are first and a conflict when you are second is not a
workflow.

## What is set up now

`.gitattributes` marks the file:

```
Decompile/config/matched.json merge=registry
```

and the driver is configured once per clone (shared by all its worktrees):

```sh
git config merge.registry.name "union registry entries by address"
git config merge.registry.driver \
  'python3 Decompile/tools/match/registry_merge.py %O %A %B'
```

`registry_merge.py` unions the two sides by address:

- an address on one side only is kept;
- an address on both sides with the same size, symbol and **source** is kept
  once;
- an address on both sides with *different* entries means two sessions matched
  the same function differently. The merge is **refused**, with both entries
  printed, rather than guessed.

Everything else in the file (`compiler`, `cl_version`, `image`, `flags`) is taken
from the branch being merged into. Those are toolchain decisions, not matching
progress.

## The model

| Resource | Owner | Where |
| --- | --- | --- |
| one unit's functions | one branch / worktree | `decompile/unit-<name>` |
| hand-written source | that branch | `Decompile/src/rebuild/<Unit>.cpp` |
| worker fragments | that checkout only | `work/dev/match/<tag>.json` (ignored) |
| registry entries | the branch, via `merge.py` or `submit.py` | `Decompile/config/matched.json` |
| integration | `main` | nothing else commits to `main` directly |

Disjoint function ownership is the only hard requirement: two branches must not
match the same address. Units are disjoint by construction; a unit is one
branch, so nobody partitions inside it.

## Working in a second unit

```sh
git worktree add "../Shoot Too Many Robots-Player" -b decompile/unit-player main
cd "../Shoot Too Many Robots-Player"

# ... work the unit, merge fragments, verify ...
python3 Decompile/tools/rebuild/start.py --unit Player.cpp
python3 Decompile/tools/match/verify.py

git add Decompile/config/matched.json Decompile/src/rebuild Decompile/include/rebuild
git commit -m "feat(rebuild): match N functions in Player.cpp"
```

The worktree has its own registry file and its own `work/`, so it cannot disturb
the unit being worked on `main`.

## Landing on main

```sh
# on main, with a clean tree
git merge --no-ff decompile/unit-player
python3 Decompile/tools/match/verify.py      # the merged registry must be green
git commit                                     # the merge commit, if git did not
```

The merge driver fills in the registry union; everything else merges normally
because the sources are disjoint. If the driver refuses, stop: two sessions
produced different entries for one address, and a human has to pick.

## Commit cadence

The registry is the shared resource, so it must not sit dirty for hours:

- after every wave: `merge.py` the fragments, run the full verifier, commit;
- a dirty `config/matched.json` blocks every merge into that branch, including
  the automatic one;
- `work/dev/` is ignored and never travels between worktrees — fragments must be
  merged before a cleanup or a checkout can lose them.

## Session shape (this is the expensive part)

Cost is driven by model round-trips, not by compiles: each step re-reads the
whole context of the session. A session that has grown to 250k tokens pays
~0.25M tokens per attempted shape, so a single stubborn function can cost more
than a whole unit.

- **One thread per unit.** Spawn a fresh worker per unit instead of letting one
  long session accumulate units. A fresh session starts around 30k.
- **Do not resume with goal auto-continuation.** An injected "keep going" prompt
  has no stopping condition; one session spent 25 minutes and 20M tokens
  retrying register allocation for a 64-byte function.
- **Budget per worker:** retire an address after 5 failed shapes, report its
  exact first diff, and move on.
- **Reuse what is verified.** A green registry (and its object cache) is the
  state that lets the next session start at 30k instead of re-reading a
  transcript.

Measured: a 40-accessor wave landed in ~4.5 minutes and ~6M tokens;
the same session shape burned 20M tokens on one hand-matched callback.

## The dashboard

The dashboard reads whatever checkout it is pointed at, so it shows `main`.
Merging a unit into `main` updates it within a second; there is nothing to
restart.

To watch a second checkout live, run a second instance with its own root and
port:

```sh
SMR_DECOMPILE_ROOT="../Shoot Too Many Robots-Player/Decompile" \
SMR_PROGRESS_PORT=3002 npm --prefix Decompile/tools/progress run start:lan
```

## What still conflicts, on purpose

- **Same address, different entry** — the driver refuses. That is a real
  disagreement about what the function is, not merge noise.
- **Shared docs and tooling** (`docs/`, `tools/match/`) — keep edits small and
  land them quickly; they are not auto-merged.
- **`AGENTS.md`** — same rule: short edits, landed early.

## Checklist for a parallel session

1. `git worktree add … -b decompile/unit-<name> main`
2. Work only under that unit's source and header, and one tag's fragment.
3. `submit.py` (or `merge.py --tag`) then `verify.py`.
4. Commit the wave; do not leave the registry dirty.
5. Merge back to `main`, run `verify.py` on the merged tree, commit the merge.
6. Remove the worktree when the unit is done: `git worktree remove <dir>`.
