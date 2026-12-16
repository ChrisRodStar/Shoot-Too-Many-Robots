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
import submit
import submit_batch
from score import instruction_context, x87_branch
from settings import compiler_flags, relocation_map

sys.path.insert(0, str(Path(__file__).resolve().parents[1] / "rebuild"))
import try_unit  # noqa: E402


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


if __name__ == "__main__":
    unittest.main()
