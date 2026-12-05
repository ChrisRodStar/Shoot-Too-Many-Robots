#!/usr/bin/env bash
# Run Visual C++ 2008 (cl 15.00) under Wine in a persistent smr-msvc9 container.
#
# One long-lived container holds the 32-bit Wine prefix and is initialized once;
# every compile is a `docker exec` into it. Per-compile `docker run` was fragile:
# a fresh prefix per container is slow, and a shared prefix on a bind mount or
# volume makes cl.exe fail with D8037 after another container has touched it.
#
#   Decompile/tools/msvc/cl.sh /nologo /c /TC /O2 /Fotest.obj test.c
#
# Environment:
#   SMR_MSVC_HOME       extracted toolchain root (default work/toolchains/msvc9)
#   SMR_MSVC_FLAVOR     sp1 or rtm (default sp1)
#   SMR_MSVC_IMAGE      docker image (default smr-msvc9)
#   SMR_MSVC_CONTAINER  compiler container name (default smr-msvc9-cl)
set -euo pipefail

here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
repo="$(cd "$here/../../.." && pwd)"
home="${SMR_MSVC_HOME:-$repo/work/toolchains/msvc9}"
flavor="${SMR_MSVC_FLAVOR:-sp1}"
image="${SMR_MSVC_IMAGE:-smr-msvc9}"
root="$home/$flavor"

# The container bind-mounts the checkout at /work, so a container is only valid
# for the checkout that created it. Linked worktrees share the default container
# name and would silently compile the primary checkout's files instead of their
# own, so each non-primary checkout gets a container of its own.
primary="$(git -C "$repo" worktree list --porcelain 2>/dev/null |
           sed -n 's/^worktree //p' | head -n1)"
primary="$(cd "${primary:-/nonexistent}" 2>/dev/null && pwd -P || true)"
repo_phys="$(cd "$repo" && pwd -P)"
if [[ -n "$primary" && "$repo_phys" != "$primary" ]]; then
  suffix="$(printf '%s' "$repo_phys" | shasum -a 1 | cut -c1-8)"
  container="${SMR_MSVC_CONTAINER:-smr-msvc9-cl-$suffix}"
else
  container="${SMR_MSVC_CONTAINER:-smr-msvc9-cl}"
fi

if [[ ! -f "$root/VC/bin/cl.exe" ]]; then
  echo "error: $root/VC/bin/cl.exe not found; run Decompile/tools/msvc/setup.sh" >&2
  exit 1
fi
if ! docker image inspect "$image" >/dev/null 2>&1; then
  echo "error: docker image $image missing; run Decompile/tools/msvc/setup.sh" >&2
  exit 1
fi

# Windows paths as Wine sees them: the toolchain is mounted at /msvc.
win_root="Z:\\msvc\\$flavor"
export INCLUDE="$win_root\\VC\\include;${win_root}\\SDK\\Include"
export LIB="$win_root\\VC\\lib;${win_root}\\SDK\\Lib"

if [[ "$PWD" != "$repo" && "$PWD" != "$repo"/* ]]; then
  echo "error: run from inside the repository ($repo)" >&2
  exit 1
fi
cwd_rel="${PWD#"$repo"}"
workdir="/work${cwd_rel}"

args=()
for a in "$@"; do
  # Convert absolute host paths under the repo to container paths.
  if [[ "$a" == "$repo"/* ]]; then
    a="Z:\\work\\${a#"$repo"/}"
    a="${a//\//\\}"
  fi
  args+=("$a")
done

# The shared state root (see Decompile/tools/rebuild/state.py). cleanup.sh
# reads the last-used stamp here to decide which idle containers are stale.
state="$(
  if [[ -n "${SMR_STATE_ROOT:-}" ]]; then
    printf '%s' "$SMR_STATE_ROOT"
  else
    common="$(git -C "$repo" rev-parse --path-format=absolute --git-common-dir 2>/dev/null || true)"
    if [[ -z "$common" ]]; then
      common="$(git -C "$repo" rev-parse --git-common-dir 2>/dev/null || true)"
      if [[ -n "$common" && "$common" != /* ]]; then
        common="$repo/$common"
      fi
    fi
    if [[ -n "$common" ]]; then
      printf '%s' "$(cd "$common/.." && pwd)/work/dev"
    else
      printf '%s' "$repo/work/dev"
    fi
  fi
)"
mkdir -p "$state/msvc" 2>/dev/null || true

# Boot the compiler container (idempotent) and initialize the prefix once.
if ! docker container inspect "$container" >/dev/null 2>&1; then
  docker run -d --name "$container" --platform linux/386 \
    --label smr.role=msvc \
    --label "smr.checkout=$repo_phys" \
    --label "smr.image=$image" \
    --label "smr.created=$(date -u +%Y-%m-%dT%H:%M:%SZ)" \
    -v "$home:/msvc" -v "$repo:/work" -w /work \
    -e WINEPREFIX=/wine -e WINEARCH=win32 -e WINEDEBUG=-all \
    "$image" -lc 'sleep infinity' >/dev/null 2>&1 || true
else
  docker start "$container" >/dev/null 2>&1 || true
fi

# Only the first compile pays for prefix initialization; the lock is taken only
# when the prefix is actually missing, so parallel compiles never queue on it.
if ! docker exec "$container" test -d /wine/drive_c 2>/dev/null; then
  lock="$home/.cl-init.lock"
  for _ in $(seq 1 120); do
    if mkdir "$lock" 2>/dev/null; then
      if ! docker exec "$container" test -d /wine/drive_c 2>/dev/null; then
        echo "initializing 32-bit Wine prefix in $container ..." >&2
        docker exec "$container" wineboot -i >/dev/null 2>&1 || true
      fi
      rmdir "$lock" 2>/dev/null || true
      break
    fi
    sleep 1
  done
  if [[ -d "$lock" ]]; then
    echo "error: timed out waiting for the Wine prefix lock" >&2
    exit 1
  fi
fi

touch "$state/msvc/$container.last" 2>/dev/null || true
docker exec -w "$workdir" -e INCLUDE="$INCLUDE" -e LIB="$LIB" "$container" \
  /bin/bash -lc 'wine "'"$win_root"'\\VC\\bin\\cl.exe" "$@"' -- ${args[@]+"${args[@]}"}
touch "$state/msvc/$container.last" 2>/dev/null || true
