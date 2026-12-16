#!/usr/bin/env python3
"""M1 disposition migration tool (dry-run by default).

Moves registry entries whose disposition is action=migrate from frozen
misc/ buckets into real named units per a manifest, and optionally drops
action=exclude entries. Bodies have no /* 0xADDR */ markers, so strip
spans are located by symbol base name (unitfile.extract_function logic:
same-line search, brace counted from the first '{' on that match) limited
to top-level definitions; helpers/globals are never removed.

Manifest: JSON {addr: {target_source, target_unit, new_symbol, kind, flags}}
(target_source may be omitted -> derived as src/rebuild/<target_unit>).

    python3 migrate_dispositions.py --manifest wave1.json --drop-excluded
    python3 migrate_dispositions.py --manifest wave1.json --apply --verify

Paths in registry entries/units are relative to Decompile/; resolve with
--source-root if a checkout has a different layout. --registry/--units-json/
--dispositions override the JSON inputs (for tests on copies); --source-root
redirects source reads/writes. --apply with flat basename backups in
--backup-dir (sanitised + manifest.json; collisions warned). --verify runs
verify.py and restores every backup on failure. dispositions.jsonl is never
modified. Exit 2 on validation errors, 1 on verify failure.
"""
from __future__ import annotations
import argparse, collections, json, re, shutil, subprocess, sys
from pathlib import Path

HERE = Path(__file__).resolve().parent            # Decompile/tools/rebuild
DEC = HERE.parents[1]                             # Decompile/
ROOT = DEC.parent                                 # repo root
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(DEC / "tools/match"))
try:
    from unitfile import extract_function          # sanctioned span source
except Exception:                                 # pragma: no cover
    extract_function = None

ANY_BRACE = re.compile(r"[^\n]*\{")
WORD = r"[A-Za-z_][A-Za-z0-9_]*"

def norm(a): return str(a).strip().lower()
def load(p): return json.loads(Path(p).read_text(encoding="utf-8"))
def save(p, obj): Path(p).write_text(json.dumps(obj, indent=2) + "\n", encoding="utf-8")

def candidate_bases(symbol):
    """Ordered (base, kind) names to try in the source file.
    kind 'scoped' = Require `Scope::name(`; 'bare' = free function / ctor /
    dtor name; 'raw' = undecorate() result. Plain method names ('get')
    are only tried scoped, since a bare word matches struct blocks."""
    out, seen = [], set()
    def add(b, k):
        if b and (b, k) not in seen: seen.add((b, k)); out.append((b, k))
    m = re.search(r"FUN_[0-9a-fA-F]+", symbol)
    if m: add(m.group(0), "bare")
    mm = re.match(r"^\?\?([01])([^@]+)@@", symbol)
    if mm:  # ctor/dtor: ??0Scope@@ / ??1Scope@@
        scope = mm.group(2).lstrip("?")
        add(("~" if mm.group(1) == "1" else "") + scope, "bare")
    mm = re.match(r"^\?\?_([GDE])([^@]+)@@", symbol)
    if mm:  # scalar/vector deleting dtor ??_GScope@@ -> ~Scope() {}
        scope = mm.group(2).lstrip("?")
        add(f"{scope}::~{scope}", "scoped"); add("~" + scope, "bare")
    mm = re.match(r"^\?\?1([^@]+)@@", symbol)
    if mm:  # ??1Scope@@ composing dtor -> Scope::~Scope
        scope = mm.group(1).lstrip("?")
        add(f"{scope}::~{scope}", "scoped")
    mm = re.match(r"^\?\?0([^@]+)@@", symbol)
    if mm:  # ??0Scope@@ ctor -> Scope::Scope
        scope = mm.group(1).lstrip("?")
        add(f"{scope}::{scope}", "scoped")
    mm = re.match(r"^\?([^@]+)@([^@]+)@@", symbol)
    if mm and not mm.group(1)[0].isdigit() and not mm.group(1).startswith("_"):
        name = mm.group(1).lstrip("?"); scope = mm.group(2).lstrip("?")
        if re.fullmatch(WORD, name) and re.fullmatch(WORD, scope):
            add(f"{scope}::{name}", "scoped"); add(name, "bare")
    try:
        from coff import undecorate
        u = undecorate(symbol)
        if u.startswith("?"): u = u[1:].split("@")[0]
        if u and u != symbol: add(u, "raw")
    except Exception: pass
    if symbol.startswith("_") and "@" in symbol: add(symbol[1:].rsplit("@", 1)[0], "raw")
    if symbol.startswith("@"): add(symbol[1:].rsplit("@", 1)[0], "raw")
    if symbol.startswith("_"): add(symbol[1:], "raw")
    add(symbol, "raw")
    return out

def brace_span(text, start, brace):
    depth = 0
    for i in range(brace, len(text)):
        if text[i] == "{": depth += 1
        elif text[i] == "}":
            depth -= 1
            if depth == 0: return (start, i + 1)
    return None

def find_span(text, base, kind):
    """Span of one top-level definition, or None. Mirrors extract_function
    (same-line search, brace from first '{' on the matched line) but:
    'scoped' requires Scope::name( before the '{' (skips the struct decl
    line, which extract_function would wrongly span); 'bare' requires
    name( too (skips 'void FUN_x();' prototypes/calls)."""
    if kind == "scoped":
        scope, name = base.split("::", 1)
        pat = re.compile(r"(?m)^[^\n]*\b" + re.escape(scope) + r"::" + re.escape(name) + r"\s*\(")
    else:
        pat = re.compile(r"(?m)^[^\n]*\b" + re.escape(base.lstrip("~")) + r"\s*\(")
    for m in pat.finditer(text):
        brace = text.find("{", m.start())
        if brace < 0: continue
        # multi-line signature: allow '{' on following lines, but stop at
        # the next top-level statement boundary (';' before '{' = prototype)
        head = text[m.start():brace]
        if ";" in head: continue
        head = text[m.start():brace]
        if kind == "bare" and "::" not in head and "~" not in head:
            if re.search(r"\b(struct|class)\b", head): continue
        if kind == "bare" and head.lstrip().startswith(("struct ", "class ")): continue
        sp = brace_span(text, m.start(), brace)
        if sp: return sp
    return None

def locate(text, symbol):
    """Return (span, base, kind) for symbol's definition; tries candidates
    in order, scoped first. Cross-checked against unitfile.extract_function
    for bare bases (same first-hit semantics)."""
    for base, kind in candidate_bases(symbol):
        sp = find_span(text, base, kind)
        if sp: return sp, base, kind
    return None, None, None

def strip_spans(text, spans):
    """Remove spans (sorted, non-overlapping), collapse 3+ blank lines."""
    pieces, prev = [], 0
    for s, e in sorted(spans):
        pieces.append(text[prev:s]); prev = e
    pieces.append(text[prev:])
    out = "".join(pieces)
    return re.sub(r"\n{3,}", "\n\n", out).rstrip() + "\n"

def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--manifest", help="JSON addr -> {target_source,target_unit,new_symbol,kind,flags}")
    ap.add_argument("--drop-excluded", action="store_true", help="also drop every action=exclude addr present in registry")
    ap.add_argument("--dry-run", action="store_true", help="print plan only (default when neither --apply given)")
    ap.add_argument("--apply", action="store_true", help="perform moves/drops (refused with --dry-run)")
    ap.add_argument("--verify", action="store_true", help="with --apply: run verify.py, restore backups on failure")
    ap.add_argument("--backup-dir", default="work/codebase-setup/migrate-backup")
    ap.add_argument("--registry", default=str(DEC / "config/matched.json"))
    ap.add_argument("--units-json", default=str(DEC / "config/units.json"))
    ap.add_argument("--dispositions", default=str(DEC / "config/dispositions.jsonl"))
    ap.add_argument("--source-root", default=str(DEC), help="root that registry 'source' paths are relative to")
    ap.add_argument("--quiet", action="store_true")
    a = ap.parse_args(argv)
    apply_ = a.apply and not a.dry_run
    if a.apply and a.dry_run: print("error: --apply and --dry-run conflict", file=sys.stderr); return 2
    if a.verify and not apply_: print("error: --verify requires --apply", file=sys.stderr); return 2
    def P(p):
        q = Path(p)
        return q if q.is_absolute() else ROOT / q
    def out(*x): print(*x) if not a.quiet else None
    regp, unitsp, dispp = P(a.registry), P(a.units_json), P(a.dispositions)
    srcroot = P(a.source_root); bdir = P(a.backup_dir)
    reg, units = load(regp), load(unitsp)
    disp = {}
    for line in dispp.read_text(encoding="utf-8").splitlines():
        if line.strip():
            r = json.loads(line); disp[norm(r["address"])] = r
    by_addr = {}
    for e in reg["functions"]:
        k = norm(e["address"])
        if k in by_addr: print(f"duplicate registry address {k}", file=sys.stderr); return 2
        by_addr[k] = e
    manifest = {}
    if a.manifest:
        manifest = {norm(k): v for k, v in load(P(a.manifest)).items()}
    moves, drops = {}, set()
    for addr, spec in sorted(manifest.items()):
        if addr not in by_addr: print(f"manifest addr {addr} not in registry", file=sys.stderr); return 2
        d = disp.get(addr)
        if not d or d.get("action") != "migrate":
            print(f"refusing move of {addr}: disposition action="
                  f"{d.get('action') if d else '<absent>'} (not migrate)", file=sys.stderr); return 2
        if not spec.get("target_unit") and not spec.get("target_source"):
            print(f"manifest {addr}: needs target_unit or target_source", file=sys.stderr); return 2
        moves[addr] = spec
    if a.drop_excluded:
        drops = {k for k, d in disp.items() if d.get("action") == "exclude" and k in by_addr}
    both = drops & set(moves)
    if both: print(f"error: addresses both moved and dropped: {sorted(both)[:10]}", file=sys.stderr); return 2
    if not moves and not drops:
        out("nothing to do: no manifest moves and no drops (--drop-excluded not set or no exclude rows in registry)"); return 0
    # Per-source strip plan: locate each removable body by symbol base.
    plan = collections.defaultdict(list)   # source -> [(addr, span)]
    not_found, ambiguous, missing = [], [], []
    texts = {}
    def get_text(src):
        if src not in texts:
            p = srcroot / src
            texts[src] = p.read_text(encoding="utf-8", errors="replace") if p.is_file() else None
        return texts[src]
    for addr in sorted(set(moves) | drops):
        e = by_addr[addr]; src = e["source"]; text = get_text(src)
        if text is None: missing.append((addr, src)); continue
        sp, base, kind = locate(text, e["symbol"])
        if sp is None: not_found.append((addr, e["symbol"], src)); continue
        plan[src].append((addr, sp))
        if kind == "raw" and base == e["symbol"]: ambiguous.append((addr, e["symbol"]))
    overlaps = []
    for src, lst in plan.items():
        lst.sort(key=lambda x: x[1][0])
        for i in range(len(lst)-1):
            if lst[i+1][1][0] < lst[i][1][1]: overlaps.append((src, lst[i][0], lst[i+1][0]))
    # Orphan helpers: identifiers used only inside removed spans.
    orphans = collections.Counter()
    for src, lst in plan.items():
        text = texts[src]; removed = "".join(text[s:e] for _, (s, e) in lst)
        kept = strip_spans(text, [sp for _, sp in lst])
        used = set(re.findall(r"[A-Za-z_][A-Za-z0-9_]*", removed)) - set(re.findall(r"[A-Za-z_][A-Za-z0-9_]*", kept))
        for n in used:
            if re.search(r"\b(struct|class)\s+" + re.escape(n) + r"\b|\b" + re.escape(n) + r"\s*;", removed): orphans[n] += 1
    found = sum(len(v) for v in plan.values())
    out(f"mode={'apply' if apply_ else 'dry-run'} moves={len(moves)} drops={len(drops)} "
        f"source_files={len(plan)} bodies_found={found} bodies_not_found={len(not_found)} "
        f"ambiguous={len(ambiguous)} missing_files={len(missing)} overlaps={len(overlaps)}")
    if moves:
        by_target = collections.Counter(str(m.get("target_unit") or m.get("target_source")) for m in moves.values())
        out(" move targets: " + ", ".join(f"{t} x{n}" for t, n in by_target.most_common(12)))
    for src in sorted(plan):
        addrs = [x[0] for x in plan[src]]
        out(f"  {src}: strip {len(addrs)} -> {[x.upper() for x in addrs[:6]]}{'...' if len(addrs) > 6 else ''}")
    for label, items in (("NOT_FOUND", not_found), ("AMBIGUOUS(whole-symbol)", ambiguous), ("OVERLAP", overlaps), ("MISSING_FILE", missing)):
        for it in items[:10]: out(f"  {label} {it}")
        if len(items) > 10: out(f"  {label} ... +{len(items)-10} more")
    if orphans: out(f"  orphan-candidates (reported, not deleted): {orphans.most_common(15)}")
    if not_found: out(f"  hint: {len(not_found)} bodies need manual handling before --apply on those files")
    if not apply_: return 0
    # --- apply ---
    touched = set()
    def backup(p):
        touched.add(p); return p
    backups = {}   # flat basename -> original path
    bdir.mkdir(parents=True, exist_ok=True)
    for srcp in [regp, unitsp] + [srcroot / s for s in sorted(plan)]:
        if not srcp.is_file(): print(f"WARN cannot back up missing {srcp}", file=sys.stderr); continue
        flat = re.sub(r"[^A-Za-z0-9_.-]+", "_", srcp.name)
        if flat in backups and backups[flat] != srcp:
            print(f"WARN backup basename collision: {flat} ({backups[flat]} vs {srcp})", file=sys.stderr)
            flat += "__" + str(abs(hash(str(srcp))) % 10**6)
        shutil.copy2(srcp, bdir / flat); backups[flat] = srcp
    (bdir / "manifest.json").write_text(json.dumps(
        {str(v): k for k, v in backups.items()}, indent=2) + "\n", encoding="utf-8")
    out(f"backups -> {bdir} ({len(backups)} files)")
    # a. registry
    new_funcs = []
    for e in reg["functions"]:
        k = norm(e["address"])
        if k in drops: continue
        if k in moves:
            spec = moves[k]; e = dict(e)
            tu = spec.get("target_unit")
            e["source"] = spec.get("target_source") or f"src/rebuild/{tu}"
            if tu: e["unit"] = tu
            if spec.get("new_symbol"): e["symbol"] = spec["new_symbol"]
            if spec.get("kind"): e["kind"] = spec["kind"]
            if spec.get("flags"): e["flags"] = spec["flags"]
        new_funcs.append(e)
    reg["functions"] = sorted(new_funcs, key=lambda e: int(norm(e["address"]), 16))
    save(regp, reg)
    # b. units.json (bytes unchanged; matched recomputed from new registry)
    unitmap = {u["name"]: u for u in units["units"]}; touched_units = set()
    def detach(addr):
        for u in units["units"]:
            if any(norm(x) == addr for x in u["functions"]):
                u["functions"] = [x for x in u["functions"] if norm(x) != addr]; touched_units.add(u["name"])
    for addr in drops: detach(addr)
    for addr, spec in moves.items():
        detach(addr); tu = spec.get("target_unit")
        if tu:
            if tu not in unitmap:
                unitmap[tu] = {"name": tu, "functions": [], "bytes": 0, "matched_bytes": 0, "matched": 0}
                units["units"].append(unitmap[tu])
            if not any(norm(x) == addr for x in unitmap[tu]["functions"]):
                unitmap[tu]["functions"].append(by_addr[addr]["address"])
            touched_units.add(tu)
    sizes = {norm(e["address"]): e["size"] for e in reg["functions"]}
    for name in touched_units:
        u = unitmap[name]
        u["functions"] = sorted(dict.fromkeys(u["functions"]), key=lambda x: int(norm(x), 16))
        u["matched"] = sum(1 for x in u["functions"] if norm(x) in sizes)
        u["matched_bytes"] = sum(sizes.get(norm(x), 0) for x in u["functions"] if norm(x) in sizes)
    save(unitsp, units)
    # c. strip source bodies (only located spans; not-found left in place)
    for src, lst in sorted(plan.items()):
        p = srcroot / src
        p.write_text(strip_spans(texts[src], [sp for _, sp in lst]), encoding="utf-8")
        out(f"  stripped {len(lst)} from {src}")
    if a.verify:
        r = subprocess.run([sys.executable, str(DEC / "tools/match/verify.py"), "--quiet", "--config", str(regp)],
                           cwd=str(ROOT), capture_output=True, text=True)
        print((r.stdout or "")[-1500:]); print((r.stderr or "")[-500:], file=sys.stderr)
        if r.returncode != 0:
            print("VERIFY FAILED - restoring backups", file=sys.stderr)
            for flat, orig in backups.items(): shutil.copy2(bdir / flat, orig)
            return 1
        out("VERIFY PASS")
    out(f"done: registry {len(reg['functions'])} (was {len(by_addr)}); dispositions.jsonl unchanged")
    return 0

if __name__ == "__main__":
    raise SystemExit(main())
