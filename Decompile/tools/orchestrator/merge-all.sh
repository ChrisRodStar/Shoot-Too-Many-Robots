#!/usr/bin/env bash
# Merge every worker fragment, verify the whole registry, commit if green.
#
# Parallel workers never touch config/matched.json: submit.py writes a fragment
# under work/dev/match/, and this job is the single writer of the registry. It
# is safe to run while workers are mid-wave - merge.py reads fragments, refuses
# conflicting entries, and restores the registry if the full verifier fails.
set -uo pipefail

repo="$(cd "$(dirname "${BASH_SOURCE[0]}")/../../.." && pwd)"
log="$repo/work/dev/merge-all.log"
lock="$repo/work/dev/merge-all.lock"
mkdir -p "$repo/work/dev"
say() { printf '%s %s\n' "$(date -u +%Y-%m-%dT%H:%M:%SZ)" "$*" >>"$log"; }

if ! mkdir "$lock" 2>/dev/null; then
  if [ -n "$(find "$lock" -maxdepth 0 -mmin +10 2>/dev/null)" ]; then
    rmdir "$lock" 2>/dev/null || true
  else
    exit 0
  fi
fi
trap 'rmdir "$lock" 2>/dev/null || true' EXIT

cd "$repo" || exit 0

if [ -n "${SMR_MERGE_TAGS:-}" ]; then
  tags="$SMR_MERGE_TAGS"
else
  # Follow the active worker list, not a hardcoded tag set: after a rotation the
  # live shards can be w4/w5/w6 and their fragments would be silently ignored.
  tags=$(python3 -c "
import json
print(' '.join(w['tag'] for w in json.load(open('$repo/work/dev/orchestration.json'))['workers']))
" 2>/dev/null)
  [ -z "$tags" ] && tags="w1 w2 w3"
fi
# Drop duplicates against the registry first: a partition generated before the
# last merge can leave an already-registered address in a fragment, and merge.py
# refuses the whole batch over it.
python3 Decompile/tools/orchestrator/prune-fragments.py $tags >>"$log" 2>&1
args=(); for t in $tags; do [ -f "work/dev/match/$t.json" ] && args+=(--tag "$t"); done
[ ${#args[@]} -eq 0 ] && exit 0
out=$(python3 Decompile/tools/match/merge.py "${args[@]}" 2>&1)
code=$?
if [ $code -ne 0 ]; then
  # One near miss blocks the whole batch: find the failing addresses, drop them
  # from the fragments, and try once more.
  if python3 Decompile/tools/orchestrator/drop-bad.py $tags >>"$log" 2>&1; then
    out=$(python3 Decompile/tools/match/merge.py "${args[@]}" 2>&1)
    code=$?
  fi
fi
if [ $code -ne 0 ]; then
  say "merge refused (exit $code):"
  printf '%s\n' "$out" | tail -5 >>"$log"
  exit 0
fi
case "$out" in
  *"nothing to merge"*) exit 0 ;;
esac

if git diff --quiet -- Decompile/config/matched.json; then
  exit 0
fi

count=$(python3 -c "import json;print(len(json.load(open('Decompile/config/matched.json'))['functions']))" 2>/dev/null || echo "?")
python3 - <<'PY2' >"$repo/work/dev/merge-sources.txt"
import json
for e in json.load(open("Decompile/config/matched.json"))["functions"]:
    print("Decompile/" + e["source"])
PY2
git add Decompile/config/matched.json
git add --pathspec-from-file="$repo/work/dev/merge-sources.txt"
git commit -q -m "feat(decompile): merge worker fragments

Registry now $count functions, verified with MSVC 2008 SP1 (/O2 /MD)." \
  && say "committed merge, registry $count" \
  || say "commit failed"
