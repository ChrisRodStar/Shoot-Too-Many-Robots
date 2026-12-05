# Concurrent matching sessions

Use one unit per branch and worktree. Give each session a unique
`SMR_AGENT_ID` and a unique fragment tag. Use the branch requested by the
user as the base, or `main` for independent work. Run the setup script from
the new worktree root.

```sh
./Decompile/tools/rebuild/worktree_setup.sh
```

The [setup helper](../tools/rebuild/worktree_setup.sh) links `work/` and
the generated index, body, and header trees from the primary checkout if they
are missing. Treat linked inputs and exports as shared. Keep unit source changes in
the session's checkout, and use your own tags and scratch paths when the
worktrees share `work/`. Avoid concurrent verification of different
versions of the same source with `verify.py --no-build` when worktrees share
`work/match/obj/`. Normal verification reads content-addressed objects.

## Shared state

[state.py](../tools/rebuild/state.py) resolves the shared claims and
heartbeat root. These commands show the resolved paths and active claims.

```sh
python3 Decompile/tools/rebuild/state.py
python3 Decompile/tools/rebuild/claims.py
```

The session's `SMR_AGENT_ID` lets `start.py` claim the selected unit. Claims
and [heartbeats](AGENT-WORKFLOW.md#session-heartbeat) resolve to the primary
checkout's `work/dev/` by default. Keep the claim until the unit session
finishes, then release it. Coordinate before changing a header used by another
session.

## Integrate a verified branch

Configure the registry merge driver once per clone.

```sh
git config merge.registry.driver 'python3 Decompile/tools/match/registry_merge.py %O %A %B'
```

The [driver](../tools/match/registry_merge.py) unions entries by address. For
an address present on both sides, it keeps the target branch's entry if size,
symbol, and source agree. Resolve disagreements using the unit's source and
the verifier. Check any differing flags or relocation bindings before landing.

Commit each verified batch on its own branch. When integrating, start with a
clean target checkout and use `git merge --no-ff --no-commit "$branch"` so
you can run the full verifier and registry audit before committing the merge.
Use `verify.py --force-build` for merges that change shared headers.
Stage only matching work and preserve unrelated edits. Remove a finished
worktree after its verified changes have landed and the claim is released.
