#!/usr/bin/env python3
"""Content-addressed object cache for the MSVC 2008 matcher.

The verifier used to recompile every registry source on every run: 84 files at
~2 s each under Wine, so ~2.5 minutes per check, and a bank landing runs the
check five or six times. Almost all of that work is redundant, because MSVC 2008
is deterministic: the same source, flags and toolchain produce the same object.

This module keys an object on

    source and transitive include bytes + flags + toolchain flavour + cl.sh

and stores it under ``work/match/cache/<key>.obj``. Callers read that object
directly. The basename in ``work/match/obj`` remains a convenience for manual
inspection and the verifier's explicit ``--no-build`` mode.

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
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]          # repository root
CACHE = ROOT / "work/match/cache"
OBJ = ROOT / "work/match/obj"
INCLUDE = re.compile(rb"^[ \t]*#[ \t]*include\b[ \t]*([^\r\n]*)", re.M)
LITERAL_INCLUDE = re.compile(rb'^[ \t]*(?:"([^"\n]+)"|<([^>\n]+)>)')
COMMENT_OR_QUOTE = re.compile(
    rb'//[^\r\n]*|/\*[\s\S]*?\*/|"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\''
)


def _sha_file(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as fh:
        for chunk in iter(lambda: fh.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def flavour() -> str:
    return os.environ.get("SMR_MSVC_FLAVOR", "sp1")


def include_path(value: str, toolchain: Path) -> Path:
    value = value.strip('"').replace("\\", "/")
    if value.lower().startswith("z:/msvc/"):
        return toolchain.parent / value[8:]
    if value.lower().startswith("z:/work/"):
        return ROOT / value[8:]
    return ROOT / value


def include_options(flags: list[str], toolchain: Path) -> tuple[list[Path], list[str]]:
    dirs, forced = [], []
    args = iter(flags)
    for flag in args:
        if flag[:2].lower() in ("/i", "-i"):
            dirs.append(include_path(flag[2:] or next(args, ""), toolchain))
        elif flag[:3] in ("/FI", "-FI"):
            forced.append((flag[3:] or next(args, "")).strip('"'))
    if not any(flag.lower() in ("/x", "-x") for flag in flags):
        dirs.extend((toolchain / "VC/include", toolchain / "SDK/Include"))
    return dirs, forced


def object_key(repo_rel: str, flags: list[str]) -> str | None:
    """Hash the source and literal includes. Computed includes use a fresh object."""
    if any(flag.startswith("@") or flag[:3].lower() in ("/yu", "-yu", "/yc", "-yc")
           for flag in flags):
        return None
    toolchain = Path(os.environ.get("SMR_MSVC_HOME", ROOT / "work/toolchains/msvc9")) / flavour()
    include_dirs, forced = include_options(flags, toolchain)
    h = hashlib.sha256()
    h.update(b"smr-match-cache-v2\0")
    h.update(repo_rel.encode("utf-8") + b"\0")
    for flag in flags:
        h.update(flag.encode("utf-8") + b"\0")
    h.update(flavour().encode("utf-8") + b"\0")
    h.update(os.fsencode(toolchain.resolve()) + b"\0")
    h.update(os.environ.get("SMR_MSVC_IMAGE", "smr-msvc9").encode() + b"\0")
    h.update(_sha_file(HERE / "../msvc/cl.sh").encode("utf-8") + b"\0")

    visited = set()

    def walk(path: Path, parents: tuple[Path, ...], initial: bool = False) -> bool:
        # MSVC searches the directory of the current file, then directories of
        # including files, for quoted includes. Track each search context.
        path = Path(os.path.abspath(path))
        parents = tuple(dict.fromkeys((path.parent, *parents)))
        context = (path, parents)
        if context in visited:
            return True
        visited.add(context)
        data = path.read_bytes()
        h.update(os.fsencode(os.path.relpath(path, ROOT)) + b"\0")
        h.update(hashlib.sha256(data).digest())
        includes = [(name, True) for name in forced] if initial else []
        text = re.sub(rb"\\\r?\n", b"", data)
        text = COMMENT_OR_QUOTE.sub(
            lambda token: re.sub(rb"[^\r\n]", b" ", token[0]) if token[0].startswith(b"/") else token[0],
            text,
        )
        for directive in INCLUDE.findall(text):
            literal = LITERAL_INCLUDE.match(directive)
            if literal is None:
                return False
            quoted, angled = literal.groups()
            includes.append((os.fsdecode(quoted or angled), quoted is not None))
        for name, quoted in includes:
            leaf = Path(name.replace("\\", "/"))
            search = (*parents, *include_dirs) if quoted else include_dirs
            paths = ([include_path(name, toolchain)] if leaf.is_absolute() or ":" in name
                     else [directory / leaf for directory in search])
            match = next((candidate for candidate in paths if candidate.is_file()), None)
            if match is not None and not walk(match, parents):
                return False
        return True

    if not walk(ROOT / repo_rel, (), initial=True):
        return None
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
    try:
        source = src.stat()
        dest = dst.lstat()
        if (source.st_size, source.st_mtime_ns, source.st_mode) == (
                dest.st_size, dest.st_mtime_ns, dest.st_mode
        ) and src.read_bytes() == dst.read_bytes():
            return
    except OSError:
        pass
    with tempfile.NamedTemporaryFile(prefix=dst.name + ".", dir=dst.parent,
                                     delete=False) as handle:
        tmp = Path(handle.name)
    try:
        shutil.copy2(src, tmp)
        os.replace(tmp, dst)
    finally:
        tmp.unlink(missing_ok=True)


def reuse_cached(repo_rel: str, flags: list[str]) -> Path | None:
    """Refresh the object alias on a cache hit without starting the compiler."""
    key = object_key(repo_rel, flags)
    if key is None:
        return None
    cached = CACHE / f"{key}.obj"
    if not cached.is_file():
        return None
    OBJ.mkdir(parents=True, exist_ok=True)
    _atomic_copy(cached, object_path(repo_rel))
    return cached


def compile_repo(repo_rel: str, flags: list[str], *, force: bool = False,
                 quiet: bool = True, obj_name: str | None = None
                 ) -> tuple[Path, bool]:
    """Compile one repository-relative source. Returns (object, was_cached)."""
    src = ROOT / repo_rel
    if not src.is_file():
        raise SystemExit(f"missing source: {src}")
    alias = object_path(repo_rel, obj_name)
    key = object_key(repo_rel, flags)
    OBJ.mkdir(parents=True, exist_ok=True)
    CACHE.mkdir(parents=True, exist_ok=True)
    if key is None:
        with tempfile.TemporaryDirectory(prefix="uncached-", dir=CACHE) as slot:
            obj = Path(slot) / "candidate.obj"
            _compile(repo_rel, flags, obj, quiet)
            target = Path(slot).with_suffix(".obj")
            os.replace(obj, target)
        _atomic_copy(target, alias)
        return target, False

    cached = CACHE / f"{key}.obj"
    if not force and cached.is_file():
        _atomic_copy(cached, alias)
        return cached, True

    # Stampede guard. A worker submits 30-100 units from one source file in
    # parallel, so every copy misses the cache at the same instant and they all
    # boot Docker + Wine for identical input (~20s each, 60 containers at once
    # during a three-worker wave). One process compiles; the rest wait here and
    # then hit the cache copy it published.
    lock_path = CACHE / f"{key}.lock"
    with open(lock_path, "a+") as lock:
        fcntl.flock(lock, fcntl.LOCK_EX)
        seen = not force and cached.is_file()
        if not seen:
            with tempfile.TemporaryDirectory(prefix="compile-", dir=CACHE) as slot:
                obj = Path(slot) / "candidate.obj"
                _compile(repo_rel, flags, obj, quiet)
                if object_key(repo_rel, flags) != key:
                    raise SystemExit(f"source or headers changed while compiling: {repo_rel}")
                os.replace(obj, cached)
        _atomic_copy(cached, alias)
    return cached, seen


def _compile(repo_rel: str, flags: list[str], obj: Path, quiet: bool) -> None:
    cmd = [str(ROOT / "Decompile/tools/msvc/cl.sh"), "/nologo", "/c", *flags,
           f"/Fo{obj.relative_to(ROOT)}", repo_rel]
    res = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True)
    if not quiet and res.stdout:
        print(res.stdout, end="")
    if res.returncode != 0 or not obj.is_file():
        lines = (res.stdout + res.stderr).strip().splitlines()
        err = next((line for line in lines if "error" in line.lower()),
                   lines[-1] if lines else "no compiler output")
        raise SystemExit(f"compile failed: {repo_rel}: {err.strip()}")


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
