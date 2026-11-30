#!/usr/bin/env python3
"""Content-addressed object cache for the MSVC 2008 matcher.

The verifier used to recompile every registry source on every run: 84 files at
~2 s each under Wine, so ~2.5 minutes per check, and a bank landing runs the
check five or six times. Almost all of that work is redundant, because MSVC 2008
is deterministic: the same source, flags and toolchain produce the same object.

This module keys an object on

    repo-relative source path + source bytes + flags + toolchain flavour + cl.sh

and stores it under ``work/match/cache/<key>.obj``. A cache hit is not a guess:
every input that decides codegen is in the key, and cl.sh is hashed so a
toolchain change invalidates everything.

Nothing here decides a match. It only avoids recompiling.
"""
from __future__ import annotations

import fcntl
import hashlib
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]          # repository root
CACHE = ROOT / "work/match/cache"
OBJ = ROOT / "work/match/obj"


def _sha_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def flavour() -> str:
    return os.environ.get("SMR_MSVC_FLAVOR", "sp1")


def object_key(repo_rel: str, flags: list[str]) -> str:
    """Key over everything that decides what cl.exe emits for this source."""
    h = hashlib.sha256()
    h.update(b"smr-match-cache-v1\0")
    h.update(repo_rel.encode("utf-8") + b"\0")
    h.update((ROOT / repo_rel).read_bytes() + b"\0")
    h.update(" ".join(flags).encode("utf-8") + b"\0")
    h.update(flavour().encode("utf-8") + b"\0")
    h.update(_sha_file(HERE / "../msvc/cl.sh").encode("utf-8") + b"\0")
    return h.hexdigest()


def slug(text: str) -> str:
    return re.sub(r"[^A-Za-z0-9]+", "_", text).strip("_")[:48] or "obj"


def object_path(repo_rel: str, obj_name: str | None = None) -> Path:
    """Registry object path: derived from the source basename (existing rule).

    ``obj_name`` lets the sweep harness keep one object per variant even though
    every variant source shares a basename.
    """
    name = obj_name or repo_rel.rsplit("/", 1)[-1].rsplit(".", 1)[0]
    return OBJ / f"{name}.obj"


def _atomic_copy(src: Path, dst: Path) -> None:
    """Copy via a temp file so a concurrent Coff.load never sees a partial obj."""
    tmp = dst.with_name(dst.name + f".{os.getpid()}.tmp")
    shutil.copy2(src, tmp)
    os.replace(tmp, dst)


def compile_repo(repo_rel: str, flags: list[str], *, force: bool = False,
                 quiet: bool = True, obj_name: str | None = None
                 ) -> tuple[Path, bool]:
    """Compile one repository-relative source. Returns (object, was_cached)."""
    src = ROOT / repo_rel
    if not src.is_file():
        raise SystemExit(f"missing source: {src}")
    obj = object_path(repo_rel, obj_name)
    key = object_key(repo_rel, flags)
    cached = CACHE / f"{key}.obj"

    OBJ.mkdir(parents=True, exist_ok=True)
    if not force and cached.is_file():
        _atomic_copy(cached, obj)
        return obj, True

    # Stampede guard. A worker submits 30-100 units from one source file in
    # parallel, so every copy misses the cache at the same instant and they all
    # boot Docker + Wine for identical input (~20s each, 60 containers at once
    # during a three-worker wave). One process compiles; the rest wait here and
    # then hit the cache copy it published.
    lock_path = CACHE / f"{key}.lock"
    CACHE.mkdir(parents=True, exist_ok=True)
    with open(lock_path, "a+") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        try:
            if not force and cached.is_file():
                _atomic_copy(cached, obj)
                return obj, True
            cmd = [str(ROOT / "Decompile/tools/msvc/cl.sh"), "/nologo", "/c", *flags,
                   f"/Fo{obj.relative_to(ROOT)}", repo_rel]
            res = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
            if not quiet and res.stdout:
                print(res.stdout, end="")
            if res.returncode != 0 or not obj.is_file():
                lines = (res.stdout + res.stderr).strip().splitlines()
                err = next((l for l in lines if "error" in l.lower()),
                           lines[-1] if lines else "no compiler output")
                raise SystemExit(f"compile failed: {repo_rel}: {err.strip()}")
            tmp = cached.with_suffix(".obj.tmp")
            tmp = tmp.with_name(tmp.name + f".{os.getpid()}")
            shutil.copy2(obj, tmp)
            os.replace(tmp, cached)
            return obj, False
        finally:
            fcntl.flock(lock, fcntl.LOCK_UN)


def compile_source(source_rel: str, flags: list[str], *, force: bool = False,
                   quiet: bool = True) -> tuple[Path, bool]:
    """Compile a Decompile-relative source, exactly like a registry entry."""
    return compile_repo(f"Decompile/{source_rel}", flags, force=force, quiet=quiet)


def main() -> int:
    import argparse
    ap = argparse.ArgumentParser(description="Inspect or prune the match object cache.")
    ap.add_argument("--purge", action="store_true", help="delete every cached object")
    args = ap.parse_args()
    if args.purge:
        n = 0
        for p in CACHE.glob("*.obj"):
            p.unlink()
            n += 1
        print(f"purged {n} cached objects")
        return 0
    entries = list(CACHE.glob("*.obj")) if CACHE.is_dir() else []
    total = sum(p.stat().st_size for p in entries)
    print(f"cache: {len(entries)} objects, {total / 1e6:.1f} MB in "
          f"{CACHE.relative_to(ROOT)}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
