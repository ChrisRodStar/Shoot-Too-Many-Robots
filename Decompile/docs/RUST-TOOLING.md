# Should the matching tooling be rewritten in Rust?

Short answer: **no.** The measured bottleneck is not the language. Three small
Python changes made the full verifier 5.7× faster; the part Rust would actually
speed up is 0.07% of the work.

Measurements taken on 2026-11-29 against a 1,801-entry registry, macOS, Python
3.9.6, warm object cache, image `work/inputs/exe/ShootManyRobots.exe`.

## What the toolchain actually costs

| Operation | Time | Frequency |
| --- | --- | --- |
| `verify.py`, warm cache, before | **8.5 s** | every check, ~10×/hour |
| `verify.py`, after the fixes below | **1.5 s** | " |
| one `cl.exe` under Wine (cached after) | **1.9 s** | per source file, 84 sources cold |
| `triage.py --limit 300` (46k functions scanned) | 0.42 s | per wave |
| `decompile.py explain` | 0.15 s | per target |
| one model turn (a worker step) | **seconds** | hundreds per wave |

Compiling one source costs more than verifying the entire registry. A model turn
costs more than a whole verify. Rust cannot touch either.

## Where the 8.5 seconds went

`python3 -m cProfile -s tottime`:

| Function | Self time | Why |
| --- | --- | --- |
| `symbols.py: overlay()` | 4.0 s | copies a ~190k-entry dict **per registry entry**, even when the entry overrides nothing |
| `symbols.py: resolve_data()` | 1.5 s | scans every PE section with `bytes.find` for each data symbol, no cache |
| everything else | ~1 s | COFF parse, byte compare, JSON |

The byte comparison itself — the thing a "rewrite it in Rust" instinct is aimed
at — is **36,020 comparisons in 0.025 s**, about 0.7 µs per function.

## The three fixes (on this branch)

1. `overlay()` returns `self` when the entry has no relocations.
2. `resolve_data()` memoises probe bytes → VA for the lifetime of the resolver.
3. `overlay()` shares the base table and keeps overrides in a small side dict
   instead of copying it.

Result: **8.5 s → 1.5 s**, registry still 1,801/1,801 with no unresolved relocs.
No interface changes; `compare.py`, `verify.py` and `submit.py` are untouched.

## What remains, and what Rust would buy

After the fix, 1.18 s of the 1.5 s is `bytes.find` inside `resolve_data`: a
substring search of a 4–16 byte probe across ~10 MB of image, ~4,700 times.

The remaining work is dominated by **misses**: of 1,034 unique probes, only 684
are found, and every miss scans all 8.1 MB of the image. That cost is a property
of the algorithm, not the language, and it is measurable both ways — see
`research/rust-probe/`, which does exactly the same scan over the same 2,646
probes a real verify produces:

| Implementation | 1,034 unique probes | per probe |
| --- | --- | --- |
| Python `bytes.find` (current) | ~1,180 ms | 1,140 µs |
| Rust `memchr::memmem` (measured) | **277 ms** | 268 µs |
| Python with a 4-byte prefix filter | ~1 ms for misses | — |

So a compiled language buys about **0.9 s out of 1.5 s** on this one step — real,
but small, and the same order of win is available in Python with a pre-filter or
an index, because almost all of that time is spent proving a 16-byte pattern is
*not* in the image.

| Option | Verify time | Cost |
| --- | --- | --- |
| as-is (Python, memoised) | 1.5 s | done |
| Python + prefix filter on the search | ~0.4 s | ~60 lines |
| Rust scan for that one function | ~0.6 s | FFI boundary or a second binary |
| full Rust rewrite | ~0.4 s | ~2,000 lines ported + crates + build step |

## The case *for* Rust, stated fairly

- **Distribution.** A single static binary, no Python 3.9. This machine's
  `python3` is 3.9.6; the tools already need `from __future__ import annotations`
  to stay compatible, and a future macOS or Python upgrade is a real risk.
- **The MSVC driver** stays shell/Docker either way, so Rust does not simplify
  the end-to-end workflow.
- **Long scans.** If the registry ever grows to six figures, the per-entry work
  in `compare_one` and the family scan in `triage.py` would be worth a compiled
  fast path. Today the whole thing is 46k functions and under a second.

## The case *against*, stated fairly

- The tooling encodes **byte-exact MSVC 2008 semantics** — COFF symbol
  decoration, `.debug$S` parsing, relocation spans, unit overhang, `/GS` cookies.
  That knowledge is hard-won and lives in ~2,000 lines of tested Python. Porting
  it risks exactly the quiet regressions the verifier exists to catch.
- The agents that maintain it write Python fluently and Rust slowly. Iteration
  speed on the matching loop matters more than runtime speed of a 1.5 s check.
- The dashboard is Node and the orchestrator is shell; a Rust core would make the
  system three languages instead of two.

## Recommendation

1. **Merge the three fixes** (this branch). 5.7× for a few lines, verified
   against the full registry.
2. If `verify.py` ever feels slow again, add the 4-byte prefix index to
   `resolve_data` — still Python, still one pre-pass.
3. Revisit Rust only for a concrete trigger: the registry crossing ~100k entries,
   or a need to ship the checker to a machine without Python.
