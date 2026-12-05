#!/usr/bin/env bash
# Reclaim host disk from leftover MSVC/Wine containers and stale build files.
#
# OrbStack stores Docker data in a sparse image, and a container's writable
# layer holds the ~600 MB Wine prefix. `cl.sh` keeps one container per checkout
# alive on purpose, but nothing used to remove the ones from finished worktrees.
# This script is conservative: dry-run by default, only `smr-msvc9` containers
# and dangling `smr-msvc9` volumes, never `docker system prune -a --volumes`.
#
#   Decompile/tools/msvc/cleanup.sh                      # show what it would do
#   Decompile/tools/msvc/cleanup.sh --apply              # do it
#   Decompile/tools/msvc/cleanup.sh --apply --stale-hours 12
#   Decompile/tools/msvc/cleanup.sh --apply --temp-days 3
#   Decompile/tools/msvc/cleanup.sh --apply --keep-containers
#
# A container is "stale" when no `cl.exe`/`wine` process is running in it and
# its last `cl.sh` use is older than --stale-hours (default 6). Removing it is
# safe: the repository is a bind mount and the next compile recreates the Wine
# prefix automatically.
set -euo pipefail

here="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"
repo="$(cd "$here/../../.." && pwd)"

apply=0
stale_hours=6
temp_days=7
do_containers=1
do_docker=1
do_temp=1

while [[ $# -gt 0 ]]; do
  case "$1" in
    --apply) apply=1 ;;
    --dry-run) apply=0 ;;
    --stale-hours) stale_hours="${2:?--stale-hours needs a number}"; shift ;;
    --temp-days) temp_days="${2:?--temp-days needs a number}"; shift ;;
    --keep-containers) do_containers=0 ;;
    --keep-docker) do_docker=0 ;;
    --keep-temp) do_temp=0 ;;
    -h|--help) sed -n '2,26p' "${BASH_SOURCE[0]}" | sed 's/^# \{0,1\}//'; exit 0 ;;
    *) echo "cleanup: unknown argument: $1" >&2; exit 2 ;;
  esac
  shift
done

say() { printf '%s\n' "$*"; }
act() {
  if [[ "$apply" == 1 ]]; then
    say "  removing  $*"
  else
    say "  would remove  $*"
  fi
}

# The shared state root, matching Decompile/tools/rebuild/state.py.
state_root() {
  if [[ -n "${SMR_STATE_ROOT:-}" ]]; then
    printf '%s\n' "$SMR_STATE_ROOT"
    return
  fi
  local common
  common="$(git -C "$repo" rev-parse --path-format=absolute --git-common-dir 2>/dev/null || true)"
  if [[ -z "$common" ]]; then
    common="$(git -C "$repo" rev-parse --git-common-dir 2>/dev/null || true)"
    if [[ -n "$common" && "$common" != /* ]]; then
      common="$repo/$common"
    fi
  fi
  if [[ -n "$common" ]]; then
    printf '%s\n' "$(cd "$common/.." && pwd)/work/dev"
  else
    printf '%s\n' "$repo/work/dev"
  fi
}

STATE="$(state_root)"
LAST_USED="$STATE/msvc"

docker_ok=0
if docker info >/dev/null 2>&1; then
  docker_ok=1
fi

say "cleanup: repo      $repo"
say "cleanup: state     $STATE"
say "cleanup: mode      $([[ "$apply" == 1 ]] && echo APPLY || echo 'dry run')"
say "cleanup: stale     ${stale_hours}h   temp ${temp_days}d"
say ""

if [[ "$apply" == 0 ]]; then
  say "Nothing is removed without --apply."
  say ""
fi

if [[ "$do_docker" == 1 && "$docker_ok" == 1 ]]; then
  say "Docker before:"
  docker system df 2>/dev/null | sed 's/^/  /' || true
  say ""
fi

if [[ "$do_containers" == 1 && "$docker_ok" == 1 ]]; then
  say "MSVC containers:"
  now_epoch="$(date +%s)"
  candidates=0
  # Prefer the explicit label; fall back to the historical name prefix so this
  # also cleans containers created before labels were added.
  names="$(docker ps -a --format '{{.Names}}' --filter 'label=smr.role=msvc' 2>/dev/null || true)"
  if [[ -z "$names" ]]; then
    names="$(docker ps -a --format '{{.Names}}' 2>/dev/null | grep -E '^smr-msvc9-cl' || true)"
  fi
  if [[ -z "$names" ]]; then
    say "  none"
  fi
  while IFS= read -r name; do
    [[ -n "$name" ]] || continue
    running="$(docker inspect -f '{{.State.Running}}' "$name" 2>/dev/null || echo unknown)"
    started="$(docker inspect -f '{{.State.StartedAt}}' "$name" 2>/dev/null || echo '')"
    last_file="$LAST_USED/$name.last"

    reference_epoch=""
    if [[ -f "$last_file" ]]; then
      reference_epoch="$(date -r "$last_file" +%s 2>/dev/null || stat -f %m "$last_file" 2>/dev/null || true)"
    fi
    if [[ -z "$reference_epoch" && -n "$started" ]]; then
      # Docker reports 2026-12-05T02:39:29.776082382Z; trim to whole seconds
      # and parse on macOS (date -j) or GNU coreutils (date -d).
      iso="${started%%.*}"
      iso="${iso%Z}"
      reference_epoch="$(date -j -f "%Y-%m-%dT%H:%M:%S" "$iso" +%s 2>/dev/null \
        || date -d "${iso}Z" +%s 2>/dev/null \
        || true)"
    fi
    age_h=0
    if [[ -n "$reference_epoch" ]]; then
      age_h=$(( (now_epoch - reference_epoch) / 3600 ))
    fi

    busy=0
    if [[ "$running" == "true" ]]; then
      if docker top "$name" 2>/dev/null | grep -Eiq 'cl\.exe|wine|cc1|cl\.dll'; then
        busy=1
      fi
    fi

    if [[ "$busy" == 1 ]]; then
      say "  keep    $name  (compiler running)"
    elif [[ "$running" == "true" && "$age_h" -lt "$stale_hours" ]]; then
      say "  keep    $name  (running ${age_h}h)"
    elif [[ "$running" == "true" ]]; then
      candidates=$((candidates + 1))
      act "container $name (idle ${age_h}h)"
      if [[ "$apply" == 1 ]]; then
        docker rm -f "$name" >/dev/null 2>&1 || true
        rm -f "$last_file" 2>/dev/null || true
      fi
    else
      candidates=$((candidates + 1))
      act "container $name (stopped)"
      if [[ "$apply" == 1 ]]; then
        docker rm -f "$name" >/dev/null 2>&1 || true
        rm -f "$last_file" 2>/dev/null || true
      fi
    fi
  done <<< "$names"
  if [[ "$candidates" == 0 ]]; then
    say "  nothing stale"
  fi
  say ""
fi

if [[ "$do_docker" == 1 && "$docker_ok" == 1 ]]; then
  say "Dangling MSVC volumes:"
  dangling="$(docker volume ls --filter dangling=true -q 2>/dev/null | grep -E '^smr-msvc9' || true)"
  if [[ -z "$dangling" ]]; then
    say "  none"
  else
    while IFS= read -r vol; do
      [[ -n "$vol" ]] || continue
      act "volume $vol"
      if [[ "$apply" == 1 ]]; then
        docker volume rm "$vol" >/dev/null 2>&1 || true
      fi
    done <<< "$dangling"
  fi
  say ""
  say "Build cache:"
  cache_line="$(docker system df 2>/dev/null | awk '/^Build Cache/ {print $5; exit}')"
  if [[ -n "$cache_line" && "$cache_line" != "0B" ]]; then
    say "  ${cache_line} in unused cache"
    if [[ "$apply" == 1 ]]; then
      docker builder prune -f >/dev/null 2>&1 || true
      say "  pruned unused build cache"
    else
      say "  would run: docker builder prune -f"
    fi
  else
    say "  none"
  fi
  say ""
fi

if [[ "$do_temp" == 1 ]]; then
  say "Stale Ghidra feedback dirs:"
  temps=()
  while IFS= read -r dir; do
    [[ -n "$dir" ]] && temps+=("$dir")
  done < <(find "$repo/work" -maxdepth 1 -type d -name 'ghidra-feedback-*' -mtime "+$((temp_days - 1))" -mmin +60 2>/dev/null || true)
  if [[ "${#temps[@]}" == 0 ]]; then
    say "  none older than ${temp_days}d"
  else
    for dir in "${temps[@]+"${temps[@]}"}"; do
      [[ -n "$dir" ]] || continue
      size="$(du -sh "$dir" 2>/dev/null | cut -f1)"
      act "$dir ($size)"
      if [[ "$apply" == 1 ]]; then
        rm -rf "$dir"
      fi
    done
  fi
  say ""
fi

if [[ "$do_docker" == 1 && "$docker_ok" == 1 ]]; then
  say "Docker after:"
  docker system df 2>/dev/null | sed 's/^/  /' || true
  say ""
fi

say "Host volume available:"
df -h /System/Volumes/Data 2>/dev/null | tail -1 | sed 's/^/  /' || df -h / | tail -1 | sed 's/^/  /'
if [[ "$apply" == 0 ]]; then
  say ""
  say "Run again with --apply to reclaim."
fi
