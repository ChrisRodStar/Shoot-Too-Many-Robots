#!/usr/bin/env python3
"""Apply recovery metadata to a disposable copy of the retail Ghidra project."""
import argparse
import csv
import json
import os
import re
from pathlib import Path
import secrets
import shutil
import subprocess
import sys
import tempfile


ROOT = Path(__file__).resolve().parents[2]
DECOMPILE = ROOT / "Decompile"


def brew_prefix(formula):
    return Path(subprocess.check_output(["brew", "--prefix", formula], text=True).strip())


def refresh_indexes(export):
    env = {**os.environ, "SMR_OUT": str(export)}
    for command in (["decompile.py", "units"], ["decompile.py", "suggest", "--limit", "0"],
                    ["analyze_vtables.py", "--out", str(export), "--units",
                     str(export / "build/game/units.json")]):
        script, *args = command
        subprocess.run([sys.executable, str(DECOMPILE / "tools" / script), *args],
                       env=env, check=True)


def read_index(path):
    records = {}
    with path.open() as stream:
        for line in stream:
            record = json.loads(line)
            address = int(record["addr"], 16)
            if address in records:
                raise RuntimeError(f"Duplicate function {address:08x} in {path}")
            records[address] = record
    return records


def install(output, project_name):
    export = output / "export"
    reference = DECOMPILE / "build/game/functions.jsonl"
    index = read_index(export / "build/game/functions.jsonl")
    if reference.is_file():
        previous = read_index(reference)
        if {a: (r["size"], r["bank"]) for a, r in index.items()} != {
                a: (r["size"], r["bank"]) for a, r in previous.items()}:
            raise RuntimeError("Fresh export changed the function addresses, sizes or bank assignments")
        regressions = [r["addr"] for a, r in index.items()
                       if previous[a]["decompiled"] and not r["decompiled"]]
        if regressions:
            raise RuntimeError(f"Previously decompiled functions now fail: {', '.join(regressions)}")
        placeholders = ("FUN_", "thunk_FUN_")
        lost_names = [r["addr"] for a, r in index.items()
                      if r["name"].startswith(placeholders)
                      and not previous[a]["name"].startswith(placeholders)]
        if lost_names:
            raise RuntimeError(f"Previously named functions now have placeholders: {', '.join(lost_names)}")
    expected_banks = {r["bank"] for r in index.values()}
    if not expected_banks or expected_banks != {p.stem for p in (export / "src/game").glob("bank_*.c")}:
        raise RuntimeError("Fresh export is missing pseudocode banks")
    required = ("classes.txt", "data_symbols.csv", "names_applied.csv", "prototypes.h", "units.json",
                "suggested_names.csv", "base_classes.csv", "vtables.csv", "vtable_slots.csv",
                "vtable_names.csv")
    for file in required:
        if not (export / "build/game" / file).is_file():
            raise RuntimeError(f"Fresh export is missing {file}")
    if not (export / "include/game/smr_types.h").is_file():
        raise RuntimeError("Fresh export is missing the type header")

    canonical = ROOT / "work/ghidra/decompile"
    if canonical.parent.is_symlink() or canonical.is_symlink():
        raise RuntimeError("The annotated project needs a checkout-local work/ghidra directory")
    if any(canonical.glob(f"{project_name}.lock*")):
        raise RuntimeError(f"Close the annotated Ghidra project before replacing {canonical}")
    if not (output / "persisted.txt").is_file():
        raise RuntimeError("The annotated project has not passed the reopen check")
    report = output / "project/report"
    report.mkdir(exist_ok=True)
    for file in output.iterdir():
        if file.is_file():
            shutil.copy2(file, report)
    moves = [(output / "project", canonical)]
    for path in ("src/game", "build/game", "include/game", "share/export-logs"):
        moves.append((export / path, DECOMPILE / path))
    backup = output / "previous"
    backup.mkdir()
    saved = []
    promoted = []
    try:
        for new, live in moves:
            if live.exists():
                old = backup / str(len(saved))
                live.rename(old)
                saved.append((old, live))
            new.rename(live)
            promoted.append((live, new))
        subprocess.run([sys.executable, str(DECOMPILE / "tools/match/verify.py")], check=True)
    except BaseException:
        for live, new in reversed(promoted):
            live.rename(new)
        for old, live in reversed(saved):
            old.rename(live)
        raise
    shutil.rmtree(backup)
    print(f"Installed {len(index):,} entries in {len(expected_banks)} banks", flush=True)
    return canonical


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--seed", type=int, default=secrets.randbits(63))
    parser.add_argument("--names", type=Path, default=DECOMPILE / "config/ghidra_rpc_names.csv",
                        help="RPC name map or a newer names_applied.csv audit")
    parser.add_argument("--labels", type=Path, help="replace the saved legacy label input with this audit")
    parser.add_argument("--layouts", type=Path, default=DECOMPILE / "config/ghidra_layouts.json",
                        help="JSON array of evidence-backed class layouts")
    parser.add_argument("--export", action="store_true", help="also export the full enriched C tree")
    parser.add_argument("--install", action="store_true", help="regenerate and replace the active game export")
    parser.add_argument("--jobs", type=int, default=8, help="parallel jobs for the full export")
    args = parser.parse_args()
    if args.jobs < 1 or not -(2**63) <= args.seed < 2**63:
        parser.error("jobs must be positive and the seed must fit a signed 64-bit integer")

    config = json.loads((DECOMPILE / "config/project.json").read_text())
    ghidra = config["ghidra"]
    if args.install and (ROOT / "work/ghidra").is_symlink():
        parser.error("use recomp/scripts/dev-setup --with-ghidra for a checkout-local Ghidra copy")
    source = ROOT / ghidra["project_dir"]
    name = ghidra["project_name"]
    if any(source.glob(f"{name}.lock*")):
        parser.error("close the baseline Ghidra project before copying it")
    with args.names.open(newline="") as audit:
        rpc = [row for row in csv.DictReader(audit) if row["source"] == "rpc:registration"]
    if len({int(row["address"], 16) for row in rpc}) != len(rpc):
        parser.error("the name map contains more than one RPC entry for an address")
    labels = {}
    prior_input = ROOT / "work/ghidra/decompile/report/input.json"
    if args.labels is None and prior_input.is_file():
        for row in json.loads(prior_input.read_text())["labels"]:
            labels[int(row["address"], 16)] = row
    label_audit = args.labels or DECOMPILE / "build/game/names_applied.csv"
    if args.labels is not None or label_audit.is_file():
        with label_audit.open(newline="") as audit:
            for row in csv.DictReader(audit):
                if row["source"].startswith("vtable:") or row["source"] == "string:suggestion":
                    labels[int(row["address"], 16)] = row
    layouts = json.loads(args.layouts.read_text())
    names = [spec["name"] for spec in layouts]
    if (len(set(names)) != len(names) or any(
            not re.fullmatch(r"[A-Za-z_][A-Za-z_0-9]*(?:::[A-Za-z_][A-Za-z_0-9]*)*", name)
            for name in names)):
        parser.error("layout class names must be unique C++ identifiers or qualified names")
    registry = json.loads((DECOMPILE / "config/matched.json").read_text())
    work = ROOT / "work"
    output = Path(tempfile.mkdtemp(prefix="ghidra-feedback-", dir=work))
    project = output / "project"
    project.mkdir()
    print(f"Writing annotated project and comparison to {output}", flush=True)
    shutil.copy2(source / f"{name}.gpr", project)
    shutil.copytree(source / f"{name}.rep", project / f"{name}.rep")
    manifest = output / "input.json"
    manifest.write_text(json.dumps({
        "sha256": config["sha256"],
        "image_base": config["pe"]["image_base"],
        "language": ghidra["language"],
        "seed": args.seed,
        "layouts": layouts,
        "rpc": rpc,
        "labels": list(labels.values()),
        "functions": [{"address": row["address"], "symbol": row["symbol"]}
                      for row in registry["functions"]],
    }, indent=2) + "\n")

    env = os.environ.copy()
    if not env.get("JAVA_HOME"):
        env["JAVA_HOME"] = str(brew_prefix("openjdk@25") /
                               "libexec/openjdk.jdk/Contents/Home")
    headless = brew_prefix("ghidra") / "libexec/support/analyzeHeadless"
    with tempfile.TemporaryDirectory(prefix="smr-ghidra-") as temporary:
        # analyzeHeadless rejects hidden path components such as .t3.
        alias = Path(temporary) / "run"
        alias.symlink_to(output, target_is_directory=True)
        def headless_run(script, *script_args, read_only=False):
            command = [str(headless), str(alias / "project"), name,
                       "-process", ghidra["program"], "-noanalysis"]
            if read_only:
                command.append("-readOnly")
            command.extend(["-scriptPath", str(DECOMPILE / "tools/ghidra"),
                            "-postScript", script, *map(str, script_args)])
            logmode = "a" if read_only else "w"
            with (output / "headless.log").open(logmode) as log:
                subprocess.run(command, env=env, stdout=log, stderr=subprocess.STDOUT, check=True)

        headless_run("ImportRecovery.java", alias / "input.json", alias)
        if not (output / "summary.txt").exists():
            raise SystemExit(f"Import did not finish. See {output / 'headless.log'}")
        headless_run("ImportRecovery.java", alias / "input.json", alias, "check", read_only=True)
        if not (output / "persisted.txt").exists():
            raise SystemExit(f"Project save check did not finish. See {output / 'headless.log'}")
        if args.export or args.install:
            headless_run("ExportData.java", alias / "export", "game", read_only=True)
            headless_run("ExportTypes.java", alias / "export", "game", read_only=True)
            env.update(SMR_GHIDRA_PROJECT=str(alias / "project"), SMR_PROJECT_NAME=name,
                       SMR_PROGRAM=ghidra["program"], SMR_OUT=str(alias / "export"),
                       SMR_LIMIT="0", SMR_BANK_SIZE="250", SMR_CODE_BLOCK=".text")
            subprocess.run(["bash", str(DECOMPILE / "tools/export.sh"), "game", str(args.jobs)],
                           env=env, check=True)

    if args.export or args.install:
        refresh_indexes(output / "export")
    print((output / "summary.txt").read_text(), end="")
    if args.install:
        project = install(output, name)
        shutil.rmtree(output)
    print(f"Annotated project: {project / (name + '.gpr')}")


if __name__ == "__main__":
    main()
