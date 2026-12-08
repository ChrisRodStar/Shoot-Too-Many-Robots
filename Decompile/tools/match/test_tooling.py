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


if __name__ == "__main__":
    unittest.main()
