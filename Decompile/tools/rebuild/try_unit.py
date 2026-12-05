#!/usr/bin/env python3
"""Run a bounded set of scratch candidates in a unit plan's target order."""
from __future__ import annotations

import argparse
import hashlib
import json
import math
import os
import signal
import subprocess
import sys
import tempfile
import time
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
SUBMIT = REPO / "Decompile/tools/match/submit.py"
TRIALS = REPO / "work/dev/trials"
sys.path.insert(0, str(SUBMIT.parent))

from settings import relocation_map  # noqa: E402


def load_manifest(path: Path, targets: set[str]) -> dict[str, list[dict]]:
    raw = json.loads(path.read_text(encoding="utf-8"))
    if not isinstance(raw, dict) or not raw:
        raise ValueError("manifest must map target addresses to candidate lists")
    result = {}
    for key, candidates in raw.items():
        addr = f"0x{int(key, 16):08x}"
        if addr not in targets or addr in result:
            raise ValueError(f"unknown or repeated plan address {key!r}")
        if not isinstance(candidates, list) or not candidates:
            raise ValueError(f"{addr} needs at least one candidate")
        for candidate in candidates:
            if not isinstance(candidate, dict) or not isinstance(candidate.get("source"), str):
                raise ValueError(f"{addr} candidate needs a source path")
            unknown = candidate.keys() - {"source", "relocations", "symbol", "flags", "kind", "include"}
            if unknown:
                raise ValueError(f"{addr} unknown candidate keys: {', '.join(sorted(unknown))}")
            for name in ("symbol", "flags", "kind"):
                if name in candidate and not isinstance(candidate[name], str):
                    raise ValueError(f"{addr} candidate {name} must be a string")
            include = candidate.get("include", [])
            if not isinstance(include, list) or not all(isinstance(p, str) for p in include):
                raise ValueError(f"{addr} candidate include must be a list of paths")
            relocs = candidate.get("relocations", {})
            if not isinstance(relocs, (dict, str)):
                raise ValueError(f"{addr} candidate relocations must be an object or filename")
            candidate["relocations"] = relocation_map(relocs if isinstance(relocs, str)
                                                       else json.dumps(relocs))
            source = Path(os.path.abspath(REPO / candidate["source"]))
            if not source.is_relative_to(REPO) or not source.is_file():
                raise ValueError(f"{addr} source must be an existing repository file: {source}")
            candidate["source"] = source.relative_to(REPO).as_posix()
        result[addr] = candidates
    return result


def run_check(cmd: list[str], timeout: float) -> dict:
    started = time.monotonic()
    with subprocess.Popen(cmd, cwd=REPO, text=True, stdout=subprocess.PIPE,
                          stderr=subprocess.PIPE, start_new_session=True) as proc:
        try:
            stdout, stderr = proc.communicate(timeout=timeout)
        except subprocess.TimeoutExpired:
            try:
                os.killpg(proc.pid, signal.SIGKILL)
            except ProcessLookupError:
                pass
            proc.communicate()
            return {"status": "timeout", "detail": "per-address time budget expired",
                    "seconds": round(time.monotonic() - started, 3)}

    try:
        result = json.loads(stdout)
    except ValueError:
        detail = stderr.strip() or stdout.strip() or f"submit exited {proc.returncode}"
        result = {"status": "error", "detail": detail}
    result["seconds"] = round(time.monotonic() - started, 3)
    return result


def rank(attempt: dict) -> tuple:
    score = attempt.get("score") or {}
    return (attempt["status"] == "match", score.get("percent", -1),
            -len(attempt.get("unresolved_relocations", [])), -attempt.get("different_bytes", 0))


def run_trials(plan: dict, manifest: dict, attempts: int, seconds: float, out: Path) -> int:
    report = {"unit": plan["unit"], "max_attempts": attempts, "seconds_per_target": seconds,
              "targets": []}
    report_path = out / "report.json"
    tmp = report_path.with_suffix(".tmp")
    snapshots = {}

    def save_report():
        tmp.write_text(json.dumps(report, indent=2) + "\n", encoding="utf-8")
        tmp.replace(report_path)

    print(f"trial report: {report_path.relative_to(REPO)}", flush=True)
    for target in plan["targets"]:
        addr = target["address"]
        candidates = manifest.get(addr, [])
        row = {"address": addr, "name": target["name"], "attempts": [],
               "best": None, "status": "no-candidates"}
        report["targets"].append(row)
        seen = set()
        deadline = time.monotonic() + seconds
        for candidate in candidates:
            left = deadline - time.monotonic()
            if left <= 0 or len(row["attempts"]) >= attempts:
                break
            original = REPO / candidate["source"]
            data = original.read_bytes()
            snapshot_key = (original, hashlib.sha256(data).digest())
            settings = {k: v for k, v in candidate.items() if k != "source"}
            key = (original.parent, snapshot_key[1], json.dumps(settings, sort_keys=True))
            if key in seen:
                continue
            seen.add(key)
            if snapshot_key not in snapshots:
                dest = out / f"candidate-{len(snapshots) + 1:02d}" / original.name
                dest.parent.mkdir()
                dest.write_bytes(data)
                snapshots[snapshot_key] = dest.relative_to(REPO).as_posix()
            path = snapshots[snapshot_key]
            cmd = [sys.executable, str(SUBMIT), "--check", "--json", "--addr", addr,
                   "--source", path, "--include", original.parent.relative_to(REPO).as_posix()]
            for include in settings.get("include", []):
                cmd += ["--include", include]
            for arg in ("symbol", "flags", "kind"):
                if arg in settings:
                    cmd += [f"--{arg}", settings[arg]]
            relocs = settings.get("relocations", {})
            if relocs:
                bindings = out / f"{addr}-{len(row['attempts']) + 1}-relocs.json"
                bindings.write_text(json.dumps(relocs, indent=2) + "\n", encoding="utf-8")
                cmd += ["--relocations", str(bindings)]
            result = run_check(cmd, max(0.001, deadline - time.monotonic()))
            result.update(source=path, original_source=candidate["source"], settings=settings)
            row["attempts"].append(result)
            row["best"] = max(row["attempts"], key=rank)
            row["status"] = result["status"] if result["status"] in {"match", "timeout"} else "blocked"
            save_report()
            if row["status"] in {"match", "timeout"}:
                break
        if candidates:
            best = row["best"]
            detail = best["detail"].splitlines()[0] if best else "no attempt before deadline"
            if best is None:
                row["status"] = "timeout"
            print(f"{addr} {row['status']} after {len(row['attempts'])} attempt(s): {detail}",
                  flush=True)
        save_report()
    return 1 if any(row["status"] not in {"match", "no-candidates"} for row in report["targets"]) else 0


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--plan", type=Path, required=True, help="plan.json emitted by start.py")
    ap.add_argument("--manifest", type=Path, required=True, help="JSON map of addresses to candidates")
    ap.add_argument("--attempts", type=int, default=3, help="maximum distinct attempts per address")
    ap.add_argument("--seconds", type=float, default=45, help="wall-clock budget per address")
    args = ap.parse_args()
    if args.attempts < 1 or not math.isfinite(args.seconds) or args.seconds <= 0:
        ap.error("--attempts and --seconds must be positive")
    try:
        plan = json.loads(args.plan.read_text(encoding="utf-8"))
        targets = {target["address"] for target in plan["targets"]}
        manifest = load_manifest(args.manifest, targets)
    except (OSError, ValueError, TypeError, KeyError) as exc:
        ap.error(str(exc))
    TRIALS.mkdir(parents=True, exist_ok=True)
    out = Path(tempfile.mkdtemp(prefix="run-", dir=TRIALS))
    return run_trials(plan, manifest, args.attempts, args.seconds, out)


if __name__ == "__main__":
    raise SystemExit(main())
