#!/bin/sh
# Prepare an agent worktree for matching work.
#
# A fresh worktree has none of the git-ignored inputs the match tools read:
# the shared work tree (~10 GB of image, toolchain, caches) and the generated
# Decompile/build tree (functions.jsonl, vtables.csv, units.json). Without
# them start.py dies on a missing functions.jsonl and nothing verifies.
#
# Run from the worktree root with the master checkout as $1 (defaults to the
# primary worktree). Idempotent.
set -eu

MASTER="${1:-$(git worktree list --porcelain | sed -n 's/^worktree //p' | head -1)}"
echo "master: $MASTER"

# Shared, ignored runtime state: image, toolchain, object cache, unit plans.
[ -e work ] || ln -s "$MASTER/work" work

# Generated tree the match tools read (exported from the image, ~30 MB).
# It is git-ignored, so a worktree never gets it from checkout.
[ -e Decompile/build ] || ln -s "$MASTER/Decompile/build" Decompile/build

# Point the tools at the shared cache so parallel workers never recompile a
# unit that another worker already built.
[ -e work ] && echo "ok: $(readlink work 2>/dev/null || echo work)"
[ -e Decompile/build ] && echo "ok: $(readlink Decompile/build 2>/dev/null || echo Decompile/build)"
