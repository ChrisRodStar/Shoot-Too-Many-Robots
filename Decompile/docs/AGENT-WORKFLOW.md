# Rebuilding a unit

Run commands from the repository root. For inputs and generated indexes, see
[setup](../README.md#setup). Start from a passing registry so you can attribute
new failures to your changes.

The deliverable is a real, editable C++ codebase: named class/subsystem units
with shared headers and readable methods/globals. The old `misc/unassigned_*`
tree is a frozen legacy migration queue. See
[the codebase roadmap](CODEBASE-ROADMAP.md) for milestones and rules.

## Fast path

If you were told to "help decompile" (reconstruct the codebase), this is the
whole start:

```sh
python3 Decompile/tools/rebuild/start.py
```

The brief names the named unit source, shared header, targets, and commands;
start with it instead of reading this file and `STANDARDS.md` front to back.
The selector never chooses `misc/` units. Session identity comes from
`SMR_AGENT_ID`, then `OPENCODE_SESSION_ID`; export a unique `SMR_AGENT_ID` only
when the harness provides neither. Publish a heartbeat before choosing a unit
when working manually.

## Real-codebase policy

- New work must target a named class/subsystem unit with a shared header under
  `Decompile/include/rebuild/`.
- `submit.py` and `merge.py` refuse entries in `misc/` units and entries in
  units without a shared header. Do not try to work around those guards.
- If the chosen unit's header is missing, create the real class header first
  from RTTI, vtables, base classes, callers, strings, and field-offset
  evidence. Do not add a synthetic `C00xxxxxx` struct or `ClassCallees` shim.
- Work class by class. While working a class, migrate any existing matched
  `misc/` bodies that belong to it into the real class files, and identify
  compiler/runtime boilerplate to exclude rather than copying it into source.
- Use `python3 Decompile/tools/rebuild/codebase_status.py` to measure real named
  code versus frozen legacy debt. Use
  `python3 Decompile/tools/rebuild/start.py --legacy-misc` only for read-only
  inspection of the frozen migration queue. `start.py --all` is retired.

## Saving model requests

Each model turn costs one provider request (and DeepAI/OpenRouter free tiers
cap those per day), so prefer fewer, larger turns:

- Put related shell steps and several independent tool calls in one turn.
- Write or generate bodies first, then submit them together:

  ```sh
  python3 Decompile/tools/match/submit_batch.py \
    --source Decompile/src/rebuild/<unit> --tag <tag> \
    --manifest <batch.json> --merge
  ```

  The manifest is a JSON object mapping each address to its symbol string or
  to an object with `symbol`, `relocations`, and `kind`, e.g.
  `{"0x007969b0": {"relocations": {"_d_007969b0": "0x00a19f20"}}}`.
  `--merge` merges the fragment once after all entries; a single
  `submit.py --check` is still the way to get full failure detail for one
  address.
- Stop after two or three distinct failed attempts at an address and move on.
  Do not sleep or poll delegated workers; spawn subagents only for parallel
  batches and hand them the exact unit and commands.
- Keep command output small and do not re-read files already in context.

## Select and inspect the unit

```sh
python3 Decompile/tools/rebuild/start.py
```

`start.py` prints the named unit source, shared header, and next targets. It
can create the unit file and writes its plan and verification config under
`work/dev/units/<slug>/`. Follow the brief's order. Use `--unit` when the
user assigns a specific named unit and `--by-callers` when prioritizing shared
dependencies. For a naming-first session, use `start.py --priority rpc` to
select smaller unmatched functions with RPC registration evidence and prefer
units with existing headers. Use `start.py` to select and claim work. Frozen
`misc/` units are excluded; `--unit misc/...` is refused for work, and
`--legacy-misc` only prints an inspection report.

For each target address, read the retail instructions with `disasm.py` and
inspect `decompile.py explain` and `decompile.py callers` for context.
Check the registry for known callees and use RTTI, vtables, and field accesses
to establish the receiver layout. Document the evidence in the shared header.
Give a function a recovered name only when supported by the evidence.
`Class::vfunc_N` identifies a vtable slot, and `FUN_<addr>` marks an unknown
name.

Check evidenced member offsets with the target compiler before matching methods
that depend on a new layout. The probe prints the expected and compiled values.

```sh
python3 Decompile/tools/rebuild/layout.py --unit game/ComboInfo.cpp \
  --header rebuild/game/ComboInfo.h --type ComboInfo --offset m_points=0x34 \
  --offset m_level=0x38 --size PlayerSound3D=0x20
```

## Reconstruct and submit

1. Prepare candidates in `work/dev/scratch/` and follow the
   [source standards](STANDARDS.md). After two or three distinct attempts,
   record the best result and move to the next target. Use the bounded
   runner below for a batch, or `submit.py --check` for a single scratch
   translation unit. Transfer verified bodies to the unit source in the brief.
2. Run the `submit.py` command in the brief with the full
   `Decompile/src/rebuild/…` source path and a unique tag. Supply
   `--symbol` if the COFF name cannot be inferred from the index.
   Use `--flags` if the unit differs from the submission defaults, and
   `--relocations` for evidence-backed bindings from COFF symbols to retail
   addresses. A passing submission writes `work/dev/fragments/<tag>.json`.
3. Merge with `python3 Decompile/tools/match/merge.py --tag "$tag"`, using
   the same tag. The merger checks source placement and runs the full
   verifier. On verification failure it restores the registry. Fix the source
   or fragment that caused the failure before retrying.
4. Set `unit` to the full unit name from the brief. Regenerate and check the
   unit config after the merge, then check the full registry.

   ```sh
   python3 Decompile/tools/rebuild/start.py --unit "$unit" --verify
   python3 Decompile/tools/match/verify.py
   python3 Decompile/tools/match/lint_source.py --registry
   ```

The object cache tracks transitive includes. Use `verify.py --force-build`
when the check explicitly requires a fresh compile of every source.

A registry entry counts when the verifier passes it. Commit the verified unit
source, its required shared headers, and the registry update together. Stage
only files from the session. Report live unit coverage plus the first
difference or missing evidence for blocked targets.

### Bounded trials

Run the `try_unit.py` command from the brief with a JSON manifest. Its keys
are addresses from the plan, and each value is a list of translation unit
candidates in trial order. A candidate can supply `relocations` as an object
or filename, a COFF `symbol`, `kind`, or compiler flag and include overrides.

```json
{
  "0x004ed9d0": [
    {"source": "work/dev/scratch/combo-first.cpp", "relocations": "work/dev/scratch/combo_relocs.json"},
    {"source": "work/dev/scratch/combo-second.cpp", "relocations": "work/dev/scratch/combo_relocs.json"}
  ]
}
```

The runner tries up to three distinct candidates and gives each address up to
45 seconds by default. It moves on after a match, exhaustion, or timeout and
saves the attempted source and comparison report under `work/dev/trials/`.
The time budget covers tool execution. Time spent preparing candidates is
separate. Use [sweep.py](../tools/match/sweep.py) for a deliberate matrix of
expressions at one address.

### Reading failures

| Result | What to check |
| --- | --- |
| Missing object symbol | Read the object symbol list printed on submission failure. Pass the intended decorated name with `--symbol`. |
| Unresolved relocation | Use the reported COFF symbol and offset to corroborate the retail call or data target, then bind it for that entry. |
| First differing instruction | Read the exact byte offset and both instruction windows from `submit.py --check`. A supported x87 status-word branch includes the jump and fallthrough conditions. |
| Padding, short range, or compiler table | Keep the indexed size. The verifier reports recognized boundary cases and compares applicable extra bytes against the image. |

Use the normal relocation-aware verifier for registration. The
`--strict-relocs` diagnostic compares raw object bytes. Retail bodies that
need whole-program calling conventions can remain blocked under the current
COFF verifier. See the [compiler findings](FINDINGS.md).

## Session heartbeat

Set the same `SMR_AGENT_ID` for all commands during the session. Publish
`working` as you begin and update the task once the brief selects your unit.

```sh
python3 Decompile/tools/rebuild/heartbeat.py set --agent "$SMR_AGENT_ID" --task "Selecting a rebuild unit"
python3 Decompile/tools/rebuild/heartbeat.py touch
python3 Decompile/tools/rebuild/heartbeat.py idle
```

Use `touch` at least every five minutes while working. When blocked use
`blocked --detail "reason"`. Release the claim when you stop work with
`python3 Decompile/tools/rebuild/claims.py --release "$unit"`.
[Shared state and worktree setup](MULTI-AGENT.md) apply to parallel sessions.

## Optional model tools

The manual workflow needs the local toolchain and indexes. For model-assisted
trials, configure OpenRouter credentials as shown in
[website/.env.example](../../website/.env.example) and store them in the
ignored `website/.env.local` or the process environment. Check the configured
provider with `python3 Decompile/tools/llm/llm.py --check`.
`SMR_OPENROUTER_MODEL` selects the model for the process.

- [`decode_loop.py`](../tools/rebuild/decode_loop.py) iterates on candidates for
  a claimed unit. Pass `--unit "$unit"` and use `--limit` and `--rounds` to
  bound the run. It can write matching bodies into the unit and merge their
  fragments. Review the resulting source, audit it, and verify the full registry.
- [`model_sweep.py`](../tools/match/model_sweep.py) generates independent
  variants for explicit `--addr` targets. With `--dry-run`, it calls the
  configured model and writes candidates to scratch without compiling them or
  writing registry fragments.
- [`name_suggest.py`](../tools/rebuild/name_suggest.py) proposes names that require
  independent corroboration before use.
