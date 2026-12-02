#!/usr/bin/env python3
"""Infer original source units and write config/units.json.

We have no PDB, so units are inferred:

  1. a function whose recovered name is ``Class::method`` belongs to ``Class.cpp``;
  2. an unnamed function joins a class unit only when it sits in the same
     address neighbourhood as that class's named functions (link order keeps a
     translation unit contiguous) *and* most of its named callees agree;
  3. everything left goes to ``misc/unassigned_<n>.cpp``.

The neighbourhood test matters: callee votes alone let hub classes swallow
unrelated code, because half the image calls a matrix or a refcount helper.

The map is a planning artifact: it tells us which real unit a function should
eventually live in, and how much of that unit is already verified. It does not
change the registry.

    python3 Decompile/tools/rebuild/unit_map.py
"""
from __future__ import annotations

import bisect
import csv
import json
import re
from collections import Counter, defaultdict
from pathlib import Path

REPO = Path(__file__).resolve().parents[3]
DEC = REPO / "Decompile"
OUT = DEC / "config/units.json"

# A function may join a class unit only within this distance of one of that
# unit's named functions, and the unit must have at least two named functions
# nearby (a lone outlier, such as a template instantiation, is not a cluster).
NEAR = 0x2000
DENSITY = 0x4000
MIN_NEARBY = 2


def norm(a: str) -> str:
    return "0x" + a.lower().replace("0x", "").zfill(8)


def load_names() -> dict[str, str]:
    names: dict[str, str] = {}
    applied = DEC / "build/game/names_applied.csv"
    if applied.exists():
        for row in csv.DictReader(applied.open()):
            if row.get("name"):
                names[norm(row["address"])] = row["name"]
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        a = norm(r["addr"])
        if a not in names and not r["name"].startswith("FUN_"):
            names[a] = r["name"]
    return names


def subdir_for(cls: str) -> str:
    """Assign an inferred class unit to a subsystem subdirectory."""
    if cls.startswith("D3D9"):
        return "d3d9"
    if cls.startswith("GUIScreen"):
        return "game/ui"
    if cls.endswith("Settings"):
        return "game/settings"
    if (cls.startswith("G") and len(cls) > 1 and cls[1].isupper()
            and not cls.startswith("GroundRobot")):
        return "scaleform"
    if ("Robot" in cls or cls.startswith(("BodySlam", "Fatboy"))
            or cls == "DuckDuck"):
        return "game/robots"
    if (cls.startswith(("PhysX", "Nx", "C_", "Collada", "CallbackRaycast"))
            or cls in ("ConvertToPhysicsChooser", "DynamicWorldGeometry")):
        return "physics"
    if (cls.startswith(("Steam", "CCallback", "CCallResult", "Achievement",
                        "BaseAchievement", "AwardAchievement", "Leaderboard"))
            or "Session" in cls or "Matchmaker" in cls
            or cls == "CommerceManager"):
        return "online"
    if (cls.startswith(("Windows", "DirectInput", "XInput", "EnginePC",
                        "Disk", "CSV", "BasicLogger", "FileLogger",
                        "ErrorHandler", "MemoryWriteBuffer",
                        "ImportMemoryWriteBuffer"))
            or cls in ("ATL", "std", "Allocator", "FastHeapAllocator",
                       "FreelistMemoryAllocator", "BufferedSyncFile",
                       "ControllerVibrationManager")):
        return "platform"
    if (cls.startswith(("Fx", "PostProcess", "Campfire_Fx", "Debug"))
            or cls in ("BatchRenderer", "BaseGraphicsObject", "BaseTexture",
                       "DepthStencilSurface", "Effect", "Camera",
                       "DirectionalLightComponent", "FlipbookComponent",
                       "Flash", "FSCommandHandler")):
        return "render"
    return "game"


def unit_for(name: str) -> str | None:
    m = re.match(r"([A-Za-z_]\w*)::", name or "")
    if not m:
        return None
    cls = m.group(1)
    return f"{subdir_for(cls)}/{cls}.cpp"


def main() -> int:
    names = load_names()
    funcs: dict[str, dict] = {}
    callees: dict[str, list[str]] = defaultdict(list)
    callers: dict[str, list[str]] = defaultdict(list)
    for line in (DEC / "build/game/functions.jsonl").read_text().splitlines():
        r = json.loads(line)
        a = norm(r["addr"])
        funcs[a] = r
        for c in r.get("calls", []):
            if re.fullmatch(r"[0-9a-f]{8}", c):
                callees[a].append(norm(c))
                callers[norm(c)].append(a)

    reg = {norm(e["address"]): e for e in
           json.loads((DEC / "config/matched.json").read_text())["functions"]}

    assigned: dict[str, str] = {}
    for a in funcs:
        u = unit_for(names.get(a, ""))
        if u:
            assigned[a] = u

    # A translation unit is contiguous in link order. Record where each unit's
    # named functions sit, so propagation can require an address neighbourhood
    # instead of trusting call votes alone.
    by_unit: dict[str, list[int]] = defaultdict(list)
    for a, u in assigned.items():
        by_unit[u].append(int(a, 16))
    for v in by_unit.values():
        v.sort()
    named_points = sorted((int(a, 16), u) for a, u in assigned.items())
    named_va = [p for p, _ in named_points]

    def neighbourhood(addr: str) -> tuple[str | None, int, int]:
        va = int(addr, 16)
        i = bisect.bisect_left(named_va, va)
        best: tuple[str, int, int] | None = None
        for j in (i - 1, i):
            if 0 <= j < len(named_points):
                p, u = named_points[j]
                d = abs(p - va)
                if best is None or d < best[1]:
                    best = (u, d, p)
        if best is None:
            return None, 1 << 30, 0
        u, d, p = best
        pts = by_unit[u]
        density = (bisect.bisect_right(pts, p + DENSITY)
                   - bisect.bisect_left(pts, p - DENSITY))
        return u, d, density

    # Propagate one hop, callees only, with a clear majority and a contiguous
    # neighbourhood. Caller-based propagation let hub classes (SomervilleGameApp,
    # refcount helpers) swallow a fifth of the image, which is not a source unit.
    for a in funcs:
        if a in assigned:
            continue
        votes: Counter[str] = Counter()
        for c in callees.get(a, []):
            u = assigned.get(c)
            if u:
                votes[u] += 1
        total = sum(votes.values())
        # At least two named callees in the same unit, otherwise a single
        # unrelated call assigns huge bodies to the wrong class.
        if total >= 2:
            unit, n = votes.most_common(1)[0]
            near, dist, density = neighbourhood(a)
            if (n >= 2 and n / total >= 0.75 and unit == near
                    and dist <= NEAR and density >= MIN_NEARBY):
                assigned[a] = unit

    for a, r in funcs.items():
        assigned.setdefault(a, f"misc/unassigned_{r['bank'].rsplit('_', 1)[-1]}.cpp")

    units: dict[str, dict] = {}
    for a, u in assigned.items():
        entry = units.setdefault(u, {"name": u, "functions": [], "bytes": 0,
                                     "matched_bytes": 0, "matched": 0})
        entry["functions"].append(a)
        size = funcs[a]["size"]
        entry["bytes"] += size
        if a in reg:
            entry["matched"] += 1
            entry["matched_bytes"] += size

    rows = sorted(units.values(), key=lambda u: -(u["bytes"] - u["matched_bytes"]))
    for u in rows:
        u["functions"].sort()
    OUT.write_text(json.dumps({"note": "inferred source units; planning artifact",
                               "units": rows}, indent=1) + "\n")
    print(f"{len(rows)} units -> {OUT.relative_to(REPO)}")
    for u in rows[:10]:
        left = u["bytes"] - u["matched_bytes"]
        print(f"  {u['name']:40s} {left:>8,} B left  ({100*u['matched_bytes']/max(1,u['bytes']):5.1f}% done)")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
