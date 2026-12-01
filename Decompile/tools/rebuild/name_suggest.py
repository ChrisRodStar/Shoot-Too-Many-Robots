#!/usr/bin/env python3
"""Ask the served big model to name a unit's unnamed functions, from evidence.

For every `FUN_<addr>` in the unit it sends the disassembly (calls annotated),
the Ghidra signature, callees and string references, and asks for a name with a
confidence and the evidence used.  A mechanical layer then checks the
disassembly for independent corroboration before a suggestion may be reported
as accepted:

  (a) the body calls a known method of the unit's class;
  (b) the body treats `ecx` as the class layout (for GMatrix2D: float accesses
      only in the 2x3 field range 0x00..0x17, no access outside it);
  (c) the body is a wrapper whose only call is a known method;
  (d) the address appears in a vtable slot that also contains a known method.

Only (b), (c) and a class-matched (d) are strong discriminators.  A call to a
known method alone is context, not proof: other classes embed these objects and
call their methods.  A model answer without a strong discriminator is recorded
as `unknown`, whatever confidence it claimed.

Output is a suggestion file, not a rename.  Names only become real when they are
verified by a match and applied upstream; this tool never writes the registry.

    python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp
    python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp --limit 20
    python3 Decompile/tools/rebuild/name_suggest.py --unit GMatrix2D.cpp --offline

Endpoint defaults to the tunnelled server; the training loop is archived in
the git-ignored legacy/training/.
"""
from __future__ import annotations

import argparse
import json
import os
import re
import struct
import subprocess
import sys
import urllib.error
import urllib.request
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
UNITS = DEC / "config/units.json"
FUNCS = DEC / "build/game/functions.jsonl"
IMAGE = REPO / "work/inputs/exe/ShootManyRobots.exe"
URL = os.environ.get("SMR_BIGMODEL_URL", "http://127.0.0.1:8000/v1")
MODEL = os.environ.get("SMR_BIGMODEL_NAME", "smr-big")

SYSTEM = (
    "You are reverse engineering Microsoft Visual C++ 2008 x86-32 code. "
    "You name functions from their disassembly. Be conservative: if the "
    "evidence does not support a name, say unknown. Answer with JSON only."
)

# GMatrix2D is a 2x3 affine matrix: six floats at 0x00, 0x04, ..., 0x14.
MATRIX_LAST = 0x17
MATRIX_FLOAT_MNEMONICS = re.compile(
    r"^f(?:ld|st|add|mul|sub|div|com|ucom|chs|abs|xch)")


# ---------------------------------------------------------------------------
# retail image: vtable-slot evidence


class Image:
    """Minimal PE32 reader: VA <-> file offset and code-pointer checks."""

    def __init__(self, path: Path) -> None:
        self.data = path.read_bytes()
        e = struct.unpack_from("<I", self.data, 0x3C)[0]
        sections = struct.unpack_from("<H", self.data, e + 6)[0]
        opt_size = struct.unpack_from("<H", self.data, e + 20)[0]
        base = struct.unpack_from("<I", self.data, e + 24 + 28)[0]
        table = e + 24 + opt_size
        self.sections: list[dict] = []
        for i in range(sections):
            off = table + i * 40
            name = self.data[off:off + 8].rstrip(b"\0").decode("latin1")
            vsize, vaddr, rawsize, rawptr = struct.unpack_from(
                "<IIII", self.data, off + 8)
            self.sections.append({
                "name": name,
                "size": max(vsize, rawsize),
                "va": base + vaddr,
                "rawsize": rawsize,
                "rawptr": rawptr,
            })
        text = next((s for s in self.sections if s["name"] == ".text"), None)
        self.text_lo = text["va"] if text else 0
        self.text_hi = (text["va"] + text["size"]) if text else 0

    def offset(self, va: int) -> int | None:
        for s in self.sections:
            if s["va"] <= va < s["va"] + s["size"]:
                delta = va - s["va"]
                if delta < s["rawsize"]:
                    return s["rawptr"] + delta
        return None

    def pointer(self, va: int) -> int | None:
        off = self.offset(va)
        if off is None or off + 4 > len(self.data):
            return None
        return struct.unpack_from("<I", self.data, off)[0]

    def is_code(self, value: int | None) -> bool:
        return value is not None and self.text_lo <= value < self.text_hi

    def slots(self, addr: int) -> list[dict]:
        """Every 4-byte occurrence of `addr` in .rdata/.data."""
        needle = struct.pack("<I", addr)
        found: list[dict] = []
        for s in self.sections:
            if s["name"] not in (".rdata", ".data"):
                continue
            blob = self.data[s["rawptr"]:s["rawptr"] + s["rawsize"]]
            start = 0
            while True:
                i = blob.find(needle, start)
                if i < 0:
                    break
                if i % 4 == 0:
                    found.append({"va": s["va"] + i})
                start = i + 1
        return found

    def vtable_region(self, slot_va: int) -> tuple[int, list[int]]:
        """Contiguous run of code pointers around a slot, and its start."""
        start = slot_va
        while self.is_code(self.pointer(start - 4)):
            start -= 4
        end = slot_va
        while self.is_code(self.pointer(end)):
            end += 4
        return start, [self.pointer(va) for va in range(start, end, 4)]


_IMAGE: Image | None = None


def image() -> Image | None:
    global _IMAGE
    if _IMAGE is None and IMAGE.exists():
        _IMAGE = Image(IMAGE)
    return _IMAGE


# ---------------------------------------------------------------------------
# disassembly evidence


def disasm_lines(addr: str) -> list[str]:
    out = subprocess.run([sys.executable, str(DEC / "tools/disasm.py"), addr],
                         capture_output=True, text=True, cwd=REPO).stdout
    return [l.strip() for l in out.splitlines() if l.startswith("  ")]


def call_targets(row: dict, lines: list[str]) -> tuple[list[str], list[str]]:
    """Internal call/jmp targets and external names, from metadata + body."""
    internal: list[str] = []
    external: list[str] = []
    for c in row.get("calls") or []:
        if re.fullmatch(r"[0-9a-fA-F]{8}", c):
            internal.append("0x%08x" % int(c, 16))
        else:
            external.append(c)
    for line in lines:
        m = re.search(r"(?:calll?|jmp)\s+0x([0-9a-f]+)", line)
        if m:
            target = "0x%08x" % int(m.group(1), 16)
            if target not in internal:
                internal.append(target)
    return internal, external


def this_access(lines: list[str]) -> dict:
    """Track copies of the entry `ecx` and collect their memory offsets.

    A GMatrix2D method keeps `this` in ecx (often copied to esi/edi/ebx) and
    touches only the six float fields.  A containing object that merely embeds
    a matrix at offset 0 also touches fields outside 0x00..0x17, or uses ecx as
    a vtable pointer, so those are rejected.
    """
    aliases = {"ecx"}
    offsets: set[int] = set()
    float_offsets: set[int] = set()
    vtable_call = False

    for line in lines:
        # A virtual call through `this` means this is an object with a vtable,
        # not the plain 2x3 matrix layout.
        for reg in list(aliases):
            if re.search(r"calll?\s+\*\(%?" + reg + r"\)", line):
                vtable_call = True

        for reg in list(aliases):
            for m in re.finditer(r"(?:(-?0x[0-9a-f]+))?\(%" + reg + r"\)", line):
                off = int(m.group(1), 16) if m.group(1) else 0
                offsets.add(off)
                if MATRIX_FLOAT_MNEMONICS.match(line):
                    float_offsets.add(off)

        # mov %alias, %dst  -> dst is another name for this
        m = re.match(r"mov[a-z]*\s+%(\w+),\s*%(\w+)\s*$", line)
        if m and m.group(1) in aliases:
            aliases.add(m.group(2))
            continue

        # Any other direct write to a tracked register kills the alias.
        m = re.match(
            r"(?:mov|lea|xor|add|sub|and|or|pop|inc|dec|shl|shr|imul|not|neg)"
            r"[a-z]*\s+.*%(\w+)\s*$", line)
        if m and m.group(1) in aliases:
            aliases.discard(m.group(1))

        if re.match(r"calll?\s", line):
            # ecx/eax/edx are volatile; esi/edi/ebx survive a thiscall.
            aliases.difference_update({"eax", "ecx", "edx"})

    in_range = {o for o in offsets if 0 <= o <= MATRIX_LAST}
    outside = {o for o in offsets if not 0 <= o <= MATRIX_LAST}
    shape_ok = bool(float_offsets) and not outside and not vtable_call
    return {
        "offsets": sorted(hex(o) for o in offsets),
        "float_offsets": sorted(hex(o) for o in float_offsets),
        "in_range": sorted(hex(o) for o in in_range),
        "outside_range": sorted(hex(o) for o in outside),
        "vtable_call_through_this": vtable_call,
        "shape_ok": shape_ok,
    }


def returns_this_and_writes(lines: list[str]) -> tuple[bool, bool]:
    """Cheap ABI shape: does the body return `this` and write its fields?"""
    aliases = {"ecx"}
    returns_this = False
    writes_this = False
    for line in lines:
        m = re.match(r"mov[a-z]*\s+%(\w+),\s*%(\w+)\s*$", line)
        if m and m.group(1) in aliases:
            aliases.add(m.group(2))
        elif m and m.group(1) not in aliases:
            aliases.discard(m.group(2))
        if re.match(r"(?:fst|mov)[a-z]*\s+(?:-?0x[0-9a-f]+)?\(%", line):
            for reg in aliases:
                mm = re.search(r"(?:(-?0x[0-9a-f]+))?\(%" + reg + r"\)", line)
                if mm:
                    off = int(mm.group(1), 16) if mm.group(1) else 0
                    if 0 <= off <= MATRIX_LAST:
                        writes_this = True
        if re.match(r"mov[a-z]*\s+%(\w+),\s*%eax\s*$", line) \
                and re.match(r"mov[a-z]*\s+%(\w+),\s*%eax\s*$",
                             line).group(1) in aliases:
            returns_this = True
        if re.match(r"calll?\s", line):
            aliases.difference_update({"eax", "ecx", "edx"})
    return returns_this, writes_this


def evidence_for(addr: str, row: dict, known: dict[str, str],
                 lines: list[str]) -> dict:
    internal, external = call_targets(row, lines)
    known_calls = [{"address": a, "name": known[a]}
                   for a in internal if a in known]
    distinct = sorted({a for a in internal if a != addr.lower()})
    only_known = (len(distinct) == 1 and distinct[0] in known
                  and not external)
    wrapper = {
        "calls": distinct,
        "external": external,
        "only_known_call": only_known,
    }

    field = this_access(lines)
    vtable = {"slots": [], "class_vtable": False}
    img = image()
    if img is not None:
        known_addrs = {int(a, 16): n for a, n in known.items()}
        for slot in img.slots(int(addr, 16)):
            start, region = img.vtable_region(slot["va"])
            hits = [known_addrs[v] for v in region if v in known_addrs]
            vtable["slots"].append({
                "slot": hex(slot["va"]),
                "vtable_start": hex(start),
                "class_methods_in_vtable": hits,
            })
            if hits:
                vtable["class_vtable"] = True

    strong = []
    if field["shape_ok"]:
        strong.append("matrix_field")
    if only_known:
        strong.append("wrapper")
    if vtable["class_vtable"]:
        strong.append("vtable_slot")

    summary = []
    if field["shape_ok"]:
        summary.append(
            "this is the 2x3 matrix layout (float fields "
            + ", ".join(field["float_offsets"]) + " only)")
    elif field["outside_range"]:
        summary.append(
            "this-relative accesses leave the matrix range at "
            + ", ".join(field["outside_range"]))
    if known_calls:
        summary.append("calls " + ", ".join(c["name"] for c in known_calls))
    if only_known:
        summary.append("wrapper around " + known[distinct[0]])
    if vtable["class_vtable"]:
        summary.append("shares a vtable with a known class method")
    if not summary:
        summary.append("no GMatrix2D-specific shape found")

    return {
        "calls_known_method": known_calls,
        "matrix_field_access": field,
        "wrapper": wrapper,
        "vtable_slot": vtable,
        "strong_discriminators": strong,
        "summary": "; ".join(summary),
    }


# ---------------------------------------------------------------------------
# model


def chat(text: str) -> str:
    body = {"model": MODEL, "messages": [
        {"role": "system", "content": SYSTEM},
        {"role": "user", "content": text}],
        "max_tokens": 450, "temperature": 0.0,
        "chat_template_kwargs": {"enable_thinking": False}}
    req = urllib.request.Request(URL.rstrip("/") + "/chat/completions",
                                 data=json.dumps(body).encode(),
                                 headers={"Content-Type": "application/json"})
    with urllib.request.urlopen(req, timeout=180) as r:
        return json.load(r)["choices"][0]["message"]["content"]


def parse(text: str) -> dict:
    m = re.search(r"\{.*\}", text, re.S)
    if not m:
        return {"name": "unknown", "confidence": "unknown",
                "evidence": "unparseable"}
    try:
        d = json.loads(m.group(0))
    except Exception:
        return {"name": "unknown", "confidence": "unknown",
                "evidence": "unparseable"}
    name = str(d.get("name", "unknown")).strip()
    conf = str(d.get("confidence", "unknown")).strip().lower()
    if conf not in ("high", "medium", "low", "unknown"):
        conf = "unknown"
    return {"name": name, "confidence": conf,
            "evidence": str(d.get("evidence", ""))[:400]}


# ---------------------------------------------------------------------------
# naming verdict


def normalize_name(raw: str, cls: str) -> str | None:
    name = raw.strip().strip("`\"'")
    if not name or name.lower() in ("unknown", "none", "n/a"):
        return None
    if " " in name or "(" in name or ")" in name:
        return None
    if cls and "::" not in name:
        name = f"{cls}::{name}"
    return name


def abi_reason(name: str, returns_this: bool, writes_this: bool,
               signature: str) -> str | None:
    short = name.split("::")[-1]
    if short.startswith(("Get", "Is")):
        if returns_this or writes_this:
            return f"{short} is an accessor but the body returns/mutates this"
        if signature.strip().startswith("void"):
            return f"{short} is an accessor but the signature is void"
    return None


def verdict_for(addr: str, name: str | None, confidence: str,
                strong: list[str], returns_this: bool, writes_this: bool,
                signature: str, cls: str, bound: dict[str, set[str]]) -> tuple[str, str]:
    if not strong:
        return "unknown", "no strong mechanical discriminator"
    if name is None:
        return "unknown", "model proposed no concrete name"
    if confidence not in ("high", "medium"):
        return "unknown", f"model confidence {confidence}"
    if cls and not name.startswith(cls + "::"):
        return "unknown", f"proposed name is outside {cls}"
    elsewhere = bound.get(name, set()) - {addr}
    if elsewhere:
        return "unknown", "name already bound at " + ", ".join(sorted(elsewhere))
    bad = abi_reason(name, returns_this, writes_this, signature)
    if bad:
        return "unknown", bad
    return "accept", "strong evidence: " + ", ".join(strong)


# ---------------------------------------------------------------------------


def main() -> int:
    ap = argparse.ArgumentParser(description=__doc__,
                                 formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--unit", required=True, help="unit name from config/units.json")
    ap.add_argument("--out", default=None)
    ap.add_argument("--limit", type=int, default=0, help="0 = every unnamed function")
    ap.add_argument("--concurrency", type=int, default=8)
    ap.add_argument("--offline", action="store_true",
                    help="mechanical evidence only; do not call the model")
    args = ap.parse_args()

    unit = next((u for u in json.loads(UNITS.read_text())["units"]
                 if u["name"] == args.unit), None)
    if unit is None:
        raise SystemExit(f"no unit {args.unit!r} in {UNITS}")
    rows = {("0x" + r["addr"].lower()): r
            for r in (json.loads(l) for l in FUNCS.read_text().splitlines())}
    cls = args.unit[:-4] if args.unit.endswith(".cpp") else ""
    known_addrs = {a: r["name"] for a, r in rows.items()
                   if not r["name"].startswith("FUN_")
                   and (not cls or r["name"].startswith(cls + "::"))}
    known = sorted(set(known_addrs.values()))
    bound: dict[str, set[str]] = {}
    for a, r in rows.items():
        if not r["name"].startswith("FUN_"):
            bound.setdefault(r["name"], set()).add(a)

    targets = [a for a in unit["functions"]
               if rows.get(a.lower(), {}).get("name", "").startswith("FUN_")]
    if args.limit:
        targets = targets[:args.limit]

    def work(addr: str) -> dict:
        r = rows[addr.lower()]
        lines = disasm_lines(addr)
        ev = evidence_for(addr, r, known_addrs, lines)
        returns_this, writes_this = returns_this_and_writes(lines)

        if args.offline:
            model = {"name": "unknown", "confidence": "unknown",
                     "evidence": "offline"}
        else:
            called = [c["name"].split("::")[-1]
                      for c in ev["calls_known_method"]]
            called_hint = (
                "It calls " + ", ".join(called) + "; it is not any of those "
                "methods, so do not return one of those names.\n"
                if called else "")
            prompt = (
                f"Unit: {args.unit}\n"
                f"Known class members already bound at other addresses "
                f"(reusing one is a hard error): {', '.join(known[:30])}\n"
                f"Function: {r['name']}, address {addr}, size {r['size']} bytes\n"
                f"Ghidra signature: {r.get('signature', '')}\n"
                f"Callees: {', '.join(r.get('calls') or []) or 'none'}\n"
                f"Strings: {', '.join(r.get('strings') or []) or 'none'}\n"
                f"ABI shape: returns this={returns_this}, writes this={writes_this}\n"
                f"Mechanical evidence from the body: {ev['summary']}\n"
                f"  strong discriminators: "
                f"{', '.join(ev['strong_discriminators']) or 'none'}\n"
                f"{called_hint}"
                f"Disassembly:\n" + "\n".join(lines[:26]) + "\n\n"
                "If the mechanical evidence is only a call to a known method, "
                "it does not prove this function belongs to the class. "
                "Propose a specific C++ member name only when the body supports "
                "it; do not reuse a known name, and do not name a function after "
                "a method it calls. "
                'Reply as JSON: {"name": "<proposed C++ name>", "confidence": '
                '"high|medium|low|unknown", "evidence": "<what in the disassembly '
                'supports it>"}'
            )
            try:
                model = parse(chat(prompt))
            except (urllib.error.URLError, TimeoutError, OSError) as exc:
                model = {"name": "unknown", "confidence": "unknown",
                         "evidence": f"model unavailable: {exc}"}

        name = normalize_name(model["name"], cls)
        verdict, reason = verdict_for(
            addr, name, model["confidence"], ev["strong_discriminators"],
            returns_this, writes_this, r.get("signature", ""), cls, bound)

        # A strong candidate deserves one correction pass when the model
        # reused a bound name, returned an unparseable answer or broke the ABI
        # shape.  This does not relax the gate: the retry still has to pass it.
        if not args.offline and ev["strong_discriminators"] and verdict != "accept":
            composition = (
                " The body calls " + " and ".join(called)
                + "; the name must describe the whole body, not just one callee."
                if len(called) > 1 else "")
            retry = (
                prompt
                + f"\n\nYour previous answer was name={model['name']!r}, "
                  f"confidence={model['confidence']!r}. It is not usable: "
                  f"{reason}.{composition} Propose a different specific member "
                  "name that is not already bound and that fits the body and "
                  "ABI shape. JSON only."
            )
            try:
                model = parse(chat(retry))
            except (urllib.error.URLError, TimeoutError, OSError):
                pass
            name = normalize_name(model["name"], cls)
            verdict, reason = verdict_for(
                addr, name, model["confidence"], ev["strong_discriminators"],
                returns_this, writes_this, r.get("signature", ""), cls, bound)
        return {
            "address": addr,
            "size": r["size"],
            "current": r["name"],
            "signature": r.get("signature", ""),
            "evidence": ev,
            "model": model,
            "proposed_name": name,
            "returns_this": returns_this,
            "writes_this": writes_this,
            "verdict": verdict,
            "reason": reason,
        }

    with ThreadPoolExecutor(max_workers=args.concurrency) as pool:
        out = list(pool.map(work, targets))

    out_path = Path(args.out) if args.out else REPO / "work/dev" / f"name_suggestions_{args.unit.replace('.', '_')}.json"
    out_path.parent.mkdir(parents=True, exist_ok=True)
    accepted = [r for r in out if r["verdict"] == "accept"]
    payload = {
        "unit": args.unit,
        "class": cls,
        "known": known,
        "rules": {
            "matrix_field": "this-relative float accesses only in 0x00..0x17",
            "wrapper": "the only distinct call is a known class method",
            "vtable_slot": "slot's vtable also contains a known class method",
            "calls_known_method": "context only, not strong by itself",
        },
        "summary": {
            "unnamed": len(out),
            "accepted": len(accepted),
            "unknown": len(out) - len(accepted),
        },
        "suggestions": out,
    }
    out_path.write_text(json.dumps(payload, indent=2) + "\n")

    def count(c: str) -> int:
        return sum(1 for r in out if r["model"]["confidence"] == c)

    print(f"{len(out)} unnamed functions -> {out_path}")
    print(f"model high {count('high')}  medium {count('medium')}  "
          f"low {count('low')}  unknown {count('unknown')}")
    print(f"accepted {len(accepted)}  unknown {len(out) - len(accepted)}")
    for r in out:
        if r["verdict"] == "accept":
            print(f"  ACCEPT {r['address']}  {r['proposed_name']:<32} "
                  f"{r['reason']}")
    for r in out:
        if r["verdict"] == "unknown" and r["model"]["confidence"] == "high":
            print(f"  reject {r['address']}  {r['proposed_name'] or r['model']['name']:<32} "
                  f"{r['reason']}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
