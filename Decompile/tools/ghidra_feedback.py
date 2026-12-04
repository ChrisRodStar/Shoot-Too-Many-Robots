#!/usr/bin/env python3
"""Apply recovery metadata to a disposable copy of the retail Ghidra project."""
import argparse
import csv
import json
import os
from pathlib import Path
import secrets
import shutil
import subprocess
import tempfile


ROOT = Path(__file__).resolve().parents[2]
DECOMPILE = ROOT / "Decompile"


def brew_prefix(formula):
    return Path(subprocess.check_output(["brew", "--prefix", formula], text=True).strip())


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--seed", type=int, default=secrets.randbits(63))
    parser.add_argument("--names", type=Path, default=DECOMPILE / "config/ghidra_rpc_names.csv",
                        help="RPC name map or a newer names_applied.csv audit")
    parser.add_argument("--export", action="store_true", help="also export the full enriched C tree")
    parser.add_argument("--jobs", type=int, default=8, help="parallel jobs for the full export")
    args = parser.parse_args()
    if args.jobs < 1 or not -(2**63) <= args.seed < 2**63:
        parser.error("jobs must be positive and the seed must fit a signed 64-bit integer")

    config = json.loads((DECOMPILE / "config/project.json").read_text())
    ghidra = config["ghidra"]
    source = ROOT / ghidra["project_dir"]
    name = ghidra["project_name"]
    if any(source.glob(f"{name}.lock*")):
        parser.error("close the baseline Ghidra project before copying it")
    with args.names.open(newline="") as audit:
        rpc = [row for row in csv.DictReader(audit) if row["source"] == "rpc:registration"]
    if len({int(row["address"], 16) for row in rpc}) != len(rpc):
        parser.error("the name map contains more than one RPC entry for an address")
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
        "rpc": rpc,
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
        if args.export:
            env.update(SMR_GHIDRA_PROJECT=str(alias / "project"), SMR_PROJECT_NAME=name,
                       SMR_PROGRAM=ghidra["program"], SMR_OUT=str(alias / "export"),
                       SMR_LIMIT="0", SMR_BANK_SIZE="250", SMR_CODE_BLOCK=".text")
            subprocess.run(["bash", str(DECOMPILE / "tools/export.sh"), "game", str(args.jobs)],
                           env=env, check=True)

    print((output / "summary.txt").read_text(), end="")
    print(f"Annotated project: {project / (name + '.gpr')}")


if __name__ == "__main__":
    main()
