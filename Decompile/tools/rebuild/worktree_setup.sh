#!/bin/sh
# Prepare an agent worktree for matching work.
#
# A fresh worktree has none of the git-ignored inputs the match tools read:
# the shared work tree (image, toolchain, caches) and the generated Ghidra
# indexes, decompiled bodies, and type headers used by the evidence tools.
#
# Run from the worktree root with the master checkout as $1 (defaults to the
# primary worktree). Idempotent.
set -eu

MASTER="${1:-$(git worktree list --porcelain | sed -n 's/^worktree //p' | head -1)}"
echo "master: $MASTER"

# Shared, ignored runtime state: image, toolchain, object cache, unit plans.
[ -e work ] || ln -s "$MASTER/work" work

# Git ignores these exports, so a worktree never gets them from checkout.
for tree in Decompile/build Decompile/src/game Decompile/include/game; do
    if [ -e "$MASTER/$tree" ] && [ ! -e "$tree" ] && [ ! -L "$tree" ]; then
        mkdir -p "$(dirname "$tree")"
        ln -s "$MASTER/$tree" "$tree"
    fi
    [ ! -e "$tree" ] || echo "ok: $(readlink "$tree" 2>/dev/null || echo "$tree")"
done

# Point the tools at the shared cache so parallel workers never recompile a
# unit that another worker already built.
[ -e work ] && echo "ok: $(readlink work 2>/dev/null || echo work)"
