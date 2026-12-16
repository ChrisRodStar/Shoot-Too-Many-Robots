"""Regression checks for the matching CLI helpers without a compiler."""
from __future__ import annotations

import contextlib
import io
import json
import os
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

import cache
import merge
import submit
import submit_batch
from score import instruction_context, x87_branch
from settings import compiler_flags, relocation_map

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "rebuild"))
import codebase_status  # noqa: E402
import start  # noqa: E402
import try_unit  # noqa: E402
import unitfile  # noqa: E402


class ToolingTests(unittest.TestCase):
    def test_copy_repairs_an_alias_with_matching_metadata(self):
        with tempfile.TemporaryDirectory() as tmp:
            cached = Path(tmp) / "cache.obj"
            alias = Path(tmp) / "alias.obj"
            cached.write_bytes(b"good")
            alias.write_bytes(b"bad!")
            stat = cached.stat()
            os.utime(alias, ns=(stat.st_atime_ns, stat.st_mtime_ns))
            cache._atomic_copy(cached, alias)
            self.assertEqual(alias.read_bytes(), b"good")
            inode = alias.stat().st_ino
            cache._atomic_copy(cached, alias)
            self.assertEqual(alias.stat().st_ino, inode)

    def test_header_only_changes_invalidate_the_object(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            (root / "inc").mkdir()
            (root / "a.cpp").write_text('#include <outer.h>\n')
            (root / "inc/outer.h").write_text('#/**/include "inner.h"\n')
            inner = root / "inc/inner.h"
            inner.write_text("typedef int Value;\n")
            with patch.object(cache, "ROOT", root):
                first = cache.object_key("a.cpp", ["/Iinc"])
                self.assertIsNotNone(first)
                inner.write_text("typedef float Value;\n")
                self.assertNotEqual(cache.object_key("a.cpp", ["/Iinc"]), first)

    def test_registered_flags_and_include_precedence(self):
        reg = {"functions": [{"source": "src/rebuild/a.cpp", "flags": ["/TP", "/O1", "/Iinc"]}]}
        self.assertEqual(compiler_flags(Path("scratch.cpp"), None, ["shadow"], reg,
                                        "src/rebuild/a.cpp"), ["/Ishadow", "/TP", "/O1", "/Iinc"])
        self.assertIn("/IDecompile/include", compiler_flags(Path("scratch.cpp"), None))

    def test_relocations_accept_long_inline_json(self):
        bindings = {f"?retail_symbol_{i}@Example@@QAEXXZ": "0x00401000" for i in range(30)}
        self.assertEqual(relocation_map(json.dumps(bindings)), bindings)
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "bindings.json"
            path.write_text(json.dumps(bindings))
            self.assertEqual(relocation_map(str(path)), bindings)

    def test_x87_context_recovers_ordered_less_or_equal_fallthrough(self):
        insns = [{"addr": addr, "size": size, "text": text} for addr, size, text in (
            (0x100, 4, "fcomp qword ptr [esp + 0x8]"),
            (0x104, 2, "fnstsw ax"),
            (0x106, 3, "test ah, 0x41"),
            (0x109, 2, "jp 0x128"),
        )]
        context = instruction_context(insns, 0xa)
        self.assertEqual(context[-1]["offset"], 9)
        self.assertIn("jump for greater or unordered", x87_branch(context))
        self.assertIn("fall through for less or equal", x87_branch(context))

    def test_trial_budget_skips_duplicate_candidates_and_advances(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            out = root / "trials"
            out.mkdir()
            for name, code in (("a.cpp", "a"), ("same.cpp", "a"), ("b.cpp", "b"),
                               ("c.cpp", "c"), ("sibling.cpp", "sibling")):
                (root / name).write_text(code)
            first, second = "0x00000001", "0x00000002"
            plan = {"unit": "Test.cpp", "targets": [{"address": first, "name": "a"},
                                                  {"address": second, "name": "b"}]}
            manifest = {first: [{"source": s} for s in ("a.cpp", "same.cpp", "b.cpp", "c.cpp")],
                        second: [{"source": "sibling.cpp"}]}
            results = [{"status": "mismatch", "detail": "diff", "score": {"percent": 90}},
                       {"status": "mismatch", "detail": "worse", "score": {"percent": 80}},
                       {"status": "match", "detail": "ok"}]
            with patch.object(try_unit, "REPO", root), \
                    patch.object(try_unit, "run_check", side_effect=results) as check, \
                    contextlib.redirect_stdout(io.StringIO()):
                self.assertEqual(try_unit.run_trials(plan, manifest, 2, 30, out), 1)
            report = json.loads((out / "report.json").read_text())
            self.assertEqual(check.call_count, 3)
            self.assertEqual(report["targets"][0]["best"]["original_source"], "a.cpp")
            self.assertEqual(report["targets"][1]["status"], "match")

    def test_trial_terminates_a_timed_out_check(self):
        result = try_unit.run_check([sys.executable, "-c", "import time; time.sleep(2)"], 0.05)
        self.assertEqual(result["status"], "timeout")

    def test_scratch_source_compiles_from_a_stable_container_copy(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            dec = root / "Decompile"
            dec.mkdir()
            scratch = root / "work/dev/scratch"
            scratch.mkdir(parents=True)
            source = scratch / "probe.cpp"
            source.write_text("int f() { return 1; }\n")
            with patch.object(submit, "ROOT", root), patch.object(submit, "DEC", dec):
                first = submit.compiler_source_path(source, "work/dev/scratch/probe.cpp")
                self.assertTrue(first.startswith("work/match/scratch/"))
                copy = root / first
                self.assertEqual(copy.read_text(), source.read_text())
                self.assertEqual(first,
                                 submit.compiler_source_path(source, "work/dev/scratch/probe.cpp"))
                unit = dec / "src/rebuild/a.cpp"
                unit.parent.mkdir(parents=True)
                unit.write_text("int g() { return 2; }\n")
                self.assertEqual(
                    submit.compiler_source_path(unit, "Decompile/src/rebuild/a.cpp"),
                    "Decompile/src/rebuild/a.cpp")

    def test_batch_manifest_accepts_object_and_list_forms(self):
        with tempfile.TemporaryDirectory() as tmp:
            path = Path(tmp) / "batch.json"
            path.write_text(json.dumps({
                "0x796A40": "?sym@a@@YAXXZ",
                "0x007969b0": {"relocations": {"_d": "0x00a19f20"}},
            }))
            entries = submit_batch.load_manifest(path)
            self.assertEqual([e["addr"] for e in entries],
                             ["0x00796a40", "0x007969b0"])
            self.assertEqual(entries[0]["symbol"], "?sym@a@@YAXXZ")
            self.assertEqual(json.loads(entries[1]["relocations"]), {"_d": "0x00a19f20"})

            path.write_text(json.dumps([{"addr": "0x796b20", "kind": "function"}]))
            self.assertEqual(submit_batch.load_manifest(path),
                             [{"addr": "0x00796b20", "kind": "function"}])

            for bad in (
                {"0x796a40": "a", "0x00796a40": "b"},
                {"0x796a40": {"badkey": "x"}},
                {"not-an-address": "a"},
            ):
                path.write_text(json.dumps(bad))
                with self.assertRaises(SystemExit):
                    submit_batch.load_manifest(path)

    def test_batch_build_command_and_summary(self):
        args = submit_batch.argparse.Namespace(
            source="Decompile/src/rebuild/a.cpp", tag="t", check=False,
            candidate=False, flags=None, allow_registered=False, include=[],
            kind="function")
        cmd = submit_batch.build_command(
            args, {"addr": "0x00401000", "symbol": "?f", "relocations": "{}"})
        self.assertIn("--symbol", cmd)
        self.assertIn("?f", cmd)
        self.assertIn("--relocations", cmd)
        status, lines = submit_batch.summarize_output(
            "MISMATCH 0x00401000 ?f: first diff +0x1: want 00 got 01\n"
            "  score 50.00% (1/2 insns, opcodes 50.0%)\n")
        self.assertEqual(status, "MISMATCH")
        self.assertEqual(len(lines), 2)
        status, lines = submit_batch.summarize_output("MATCH 0x00401000 ?f: 5 bytes\n")
        self.assertEqual((status, len(lines)), ("MATCH", 1))

    def test_legacy_misc_units_are_frozen_and_headers_are_required(self):
        self.assertTrue(unitfile.is_legacy_misc("misc/unassigned_0000.cpp"))
        self.assertFalse(unitfile.is_legacy_misc("game/Player.cpp"))
        with tempfile.TemporaryDirectory() as tmp:
            headers = Path(tmp)
            with patch.object(unitfile, "HEADERS", headers):
                self.assertIn("frozen legacy misc",
                              unitfile.policy_problem("misc/unassigned_0000.cpp"))
                self.assertIn("no shared header",
                              unitfile.policy_problem("game/Player.cpp"))
                header = headers / "game/Player.h"
                header.parent.mkdir(parents=True)
                header.write_text("class Player {};\n")
                self.assertIsNone(unitfile.policy_problem("game/Player.cpp"))

    def test_codebase_status_separates_named_work_from_legacy_debt(self):
        units = [
            {"name": "game/A.cpp", "bytes": 100, "functions": ["0x1", "0x2"]},
            {"name": "game/B.cpp", "bytes": 50, "functions": ["0x3"]},
            {"name": "misc/unassigned_0000.cpp", "bytes": 200,
             "functions": ["0x4", "0x5"]},
        ]
        reg = {"functions": [
            {"address": "0x1", "size": 10, "unit": "game/A.cpp",
             "source": "src/rebuild/game/A.cpp"},
            {"address": "0x3", "size": 20, "unit": "game/B.cpp",
             "source": "src/rebuild/game/B.cpp"},
            {"address": "0x4", "size": 30, "unit": "misc/unassigned_0000.cpp",
             "source": "src/rebuild/misc/unassigned_0000.cpp"},
            {"address": "0x5", "size": 5,
             "source": "src/rebuild/misc/unassigned_0000.cpp"},
        ]}
        with tempfile.TemporaryDirectory() as tmp:
            rebuild = Path(tmp)
            (rebuild / "misc").mkdir()
            (rebuild / "misc/unassigned_0000.cpp").write_text("// legacy\n")
            status = codebase_status.summarize(
                units, reg,
                header_exists=lambda name: name == "game/A.cpp",
                rebuild_root=rebuild)
        self.assertEqual(status["registry"]["matched_functions"], 4)
        self.assertEqual(status["registry"]["matched_bytes"], 65)
        self.assertEqual(status["real_codebase"]["named_matched_functions"], 2)
        self.assertEqual(status["real_codebase"]["named_matched_bytes"], 30)
        self.assertEqual(status["legacy_misc"]["matched_functions"], 2)
        self.assertEqual(status["legacy_misc"]["matched_bytes"], 35)
        self.assertEqual(status["real_codebase"]["missing_header_units"], ["game/B.cpp"])
        self.assertEqual(status["legacy_misc"]["files_on_disk"], 1)
        self.assertEqual(status["policy"]["new_misc_submissions"], "blocked")

    def test_start_legacy_inspection_only_lists_misc_rows(self):
        units = [
            {"name": "game/A.cpp", "bytes": 100, "functions": ["0x1"]},
            {"name": "misc/unassigned_0001.cpp", "bytes": 200, "functions": ["0x2"]},
            {"name": "misc/unassigned_0000.cpp", "bytes": 100, "functions": ["0x3"]},
        ]
        reg_by_addr = {
            "0x1": {"address": "0x1", "size": 10, "kind": "function"},
            "0x2": {"address": "0x2", "size": 30, "kind": "function"},
            "0x3": {"address": "0x3", "size": 20, "kind": "function"},
        }
        rows = start.legacy_misc_rows(units, reg_by_addr)
        self.assertEqual([r["unit"] for r in rows],
                         ["misc/unassigned_0001.cpp", "misc/unassigned_0000.cpp"])
        self.assertTrue(all(r["frozen"] for r in rows))
        self.assertEqual(start.legacy_misc_rows(units, reg_by_addr, 1)[0]["unit"],
                         "misc/unassigned_0001.cpp")

    def test_merge_refuses_misc_and_headerless_units(self):
        with tempfile.TemporaryDirectory() as tmp:
            root = Path(tmp)
            dec = root / "Decompile"
            (dec / "config").mkdir(parents=True)
            fragments = root / "work/dev/fragments"
            fragments.mkdir(parents=True)
            src_dir = dec / "src/rebuild"
            (src_dir / "misc").mkdir(parents=True)
            (src_dir / "game").mkdir(parents=True)
            (src_dir / "misc/unassigned_0000.cpp").write_text(
                "/* 0x00401000 f */\nvoid f() {}\n")
            (src_dir / "game/Headerless.cpp").write_text(
                "/* 0x00401010 g */\nvoid g() {}\n")
            units = [
                {"name": "misc/unassigned_0000.cpp", "bytes": 10,
                 "functions": ["0x00401000"]},
                {"name": "game/Headerless.cpp", "bytes": 10,
                 "functions": ["0x00401010"]},
            ]
            (dec / "config/units.json").write_text(json.dumps({"units": units}))
            reg = {"flags": ["/TP"], "functions": []}
            reg_path = dec / "config/matched.json"
            reg_path.write_text(json.dumps(reg))
            frag = {"flags": ["/TP"], "functions": [
                {"address": "0x00401000", "size": 6, "symbol": "?f@@YAXXZ",
                 "source": "src/rebuild/misc/unassigned_0000.cpp",
                 "kind": "function", "flags": ["/TP"]},
                {"address": "0x00401010", "size": 6, "symbol": "?g@@YAXXZ",
                 "source": "src/rebuild/game/Headerless.cpp",
                 "kind": "function", "flags": ["/TP"]},
            ]}
            (fragments / "bad.json").write_text(json.dumps(frag))
            out = io.StringIO()
            with patch.object(merge, "ROOT", root), \
                    patch.object(merge, "REG", reg_path), \
                    patch.object(merge, "FRAGMENTS", fragments), \
                    patch.object(unitfile, "UNITS", dec / "config/units.json"), \
                    patch.object(unitfile, "HEADERS", dec / "include/rebuild"), \
                    patch.object(sys, "argv", ["merge.py", "--tag", "bad", "--dry-run"]), \
                    contextlib.redirect_stdout(out), \
                    contextlib.redirect_stderr(out):
                self.assertEqual(merge.main(), 2)
            report = out.getvalue()
            self.assertIn("frozen legacy misc", report)
            self.assertIn("no shared header", report)
            self.assertEqual(json.loads(reg_path.read_text())["functions"], [])


if __name__ == "__main__":
    unittest.main()
