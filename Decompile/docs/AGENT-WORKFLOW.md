# Rebuilding a unit

Run commands from the repository root. For inputs and generated indexes, see
[setup](../README.md#setup). Start from a passing registry so you can attribute
new failures to your changes.

## Select and inspect the unit

Set `SMR_AGENT_ID` to a unique session ID. Publish a
[heartbeat](#session-heartbeat) before choosing a unit.

```sh
python3 Decompile/tools/match/verify.py
python3 Decompile/tools/rebuild/start.py
```

`start.py` prints the source path, header, and next targets. It can create the
unit file and writes its plan and verification config under
`work/dev/units/<slug>/`. Follow the brief's order. Use `--unit` when the
user assigns a specific unit and `--by-callers` when prioritizing shared
dependencies. The dashboard queue is a progress view. Use `start.py` to
select and claim work.

For each target address, read the retail instructions with `disasm.py` and
inspect `decompile.py explain` and `decompile.py callers` for context.
Check the registry for known callees and use RTTI, vtables, and field accesses
to establish the receiver layout. Document the evidence in the shared header.
Give a function a recovered name only when supported by the evidence.
`Class::vfunc_N` identifies a vtable slot, and `FUN_<addr>` marks an unknown
name.

## Reconstruct and submit

1. Write the body in the unit source shown in the brief. Use the unit's
   registered compiler flags and [source standards](STANDARDS.md).
   Keep scratch shapes in `work/dev/scratch/`. Use
   [sweep.py](../tools/match/sweep.py) with `{{PLACEHOLDER}}` and
   `--matrix` or `--variants` to batch experiments across targets.
   Test up to five shapes per address in a pass, then record the first
   difference and move to the next target.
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

Use `verify.py --force-build` for the full check after changing shared headers.
The object cache keys on source files and flags, so a header-only edit can
otherwise reuse old objects.

A registry entry counts when the verifier passes it. Commit the verified unit
source, its required shared headers, and the registry update together. Stage
only files from the session. Report live unit coverage plus the first
difference or missing evidence for blocked targets.

### Reading failures

| Result | What to check |
| --- | --- |
| Missing object symbol | Read the object symbol list printed on submission failure. Pass the intended decorated name with `--symbol`. |
| Unresolved relocation | Find the original call or data target and bind the object symbol for that entry. |
| First differing instruction | Check compiler flags, ABI, declarations, and source shape. Use `verify.py --verbose` for byte details. |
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

[decode_loop.py](../tools/rebuild/decode_loop.py) can write candidates into the
unit and promote matches. Use it only for the claimed unit and still review
the resulting source, audit it, and verify the full registry.
[name_suggest.py](../tools/rebuild/name_suggest.py) proposes names that require
independent corroboration before use.
