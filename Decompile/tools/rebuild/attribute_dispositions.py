#!/usr/bin/env python3
"""Deterministic attribution pass for investigate-disposition misc addresses.

Reads the frozen config/build inputs, scores each investigate address with
evidence-only signals (named caller, vtable slot, string literal, unit
bracket, proximity, bucket prior), and writes proposals.jsonl + summary.md
to Decompile/config/attribution-proposals.jsonl by default
(--out DIR overrides; stdlib only, no network). Prints PASS/FAIL validation counts; exits 1 on FAIL.
"""
import bisect, collections, csv, json, os, re, sys

ROOT = os.getcwd()
def P(*a): return os.path.join(ROOT, *a)
OUT = sys.argv[sys.argv.index("--out")+1] if "--out" in sys.argv else P("Decompile/config")
os.makedirs(OUT, exist_ok=True)
PURECALL = 0x0083dc8c

def norm(a):
    if isinstance(a, int): return "0x%08x" % a
    return "0x%08x" % int(str(a), 16)

def unit_of(entry):
    u = entry.get("unit")
    if u: return u
    s = entry.get("source", "")
    return s.replace("src/rebuild/", "").replace("Decompile/src/rebuild/", "") or None

def src_exists(rel):
    # rel is like src/rebuild/game/Player.cpp ; check on disk
    return os.path.isfile(P("Decompile", rel)) if rel else False

# ---------- load inputs ----------
dispositions = [json.loads(l) for l in open(P("Decompile/config/dispositions.jsonl")) if l.strip()]
investigate = [r for r in dispositions if r.get("action") == "investigate"]
inv_addrs = [norm(r["address"]) for r in investigate]
bucket_of = {norm(r["address"]): r.get("bucket") for r in investigate}
disp_evidence = {norm(r["address"]): (r.get("evidence") or []) for r in investigate}

matched = json.load(open(P("Decompile/config/matched.json")))["functions"]
matched_by = {}
for e in matched:
    matched_by[norm(e["address"])] = e
def is_named_matched(addr):
    e = matched_by.get(addr)
    if not e: return False
    u = unit_of(e)
    return bool(u) and not u.startswith("misc/")
named_matched_addrs = sorted(a for a in matched_by if is_named_matched(a))
named_matched_ints = [int(a, 16) for a in named_matched_addrs]

catalog_list = json.load(open(P("Decompile/config/class-catalog.json")))["classes"]
catalog = {c["name"]: c for c in catalog_list}

def class_source_paths(cls):
    """Existing-on-disk source first, else proposed; returns (rel_src, exists)."""
    if not cls: return None, False
    for s in (cls.get("existing_sources") or []):
        rel = s.replace("Decompile/", "")
        if src_exists(rel): return rel, True
    ps = cls.get("proposed_source") or ""
    rel = ps.replace("Decompile/", "") if ps else None
    return rel, bool(rel and src_exists(rel))

# unit -> catalog classes (via existing/proposed sources), for class naming
unit_to_classes = collections.defaultdict(list)
for c in catalog_list:
    for s in (c.get("existing_sources") or []) + [c.get("proposed_source") or ""]:
        if s:
            rel = s.replace("Decompile/", "").replace("src/rebuild/", "")
            if rel and c["name"] not in unit_to_classes[rel]:
                unit_to_classes[rel].append(c["name"])
for v in unit_to_classes.values(): v.sort()

# ---------- caller graph (callee -> callers) ----------
fn_name = {}   # addr -> functions.jsonl name
fn_strings = collections.defaultdict(list)
callers = collections.defaultdict(list)
for line in open(P("Decompile/build/game/functions.jsonl")):
    o = json.loads(line)
    a = norm(o["addr"])
    fn_name[a] = o.get("name", "")
    for s in (o.get("strings") or []):
        if s not in fn_strings[a]: fn_strings[a].append(s)
    for c in (o.get("calls") or []):
        if c.startswith("ext:"): continue
        try: ca = norm(c)
        except ValueError: continue
        if a not in callers[ca]: callers[ca].append(a)

# ---------- strings.tsv ----------
for line in open(P("Decompile/build/game/strings.tsv")):
    if line.startswith("#"): continue
    parts = line.rstrip("\n").split("\t")
    if len(parts) < 3: continue
    a = norm(parts[0])
    for s in parts[2].split(" | "):
        s = s.strip()
        if s and s not in fn_strings[a]: fn_strings[a].append(s)

# ---------- vtable slots ----------
vtable_of = collections.defaultdict(list)  # func addr -> [(class, vtable, slot)]
with open(P("Decompile/build/game/vtable_slots.csv")) as f:
    for r in csv.DictReader(f):
        try: fa = int(r["function"], 16)
        except ValueError: continue
        if fa == PURECALL: continue
        vtable_of[norm(fa)].append((r["class"], r["vtable"], r["slot"]))

# ---------- brackets from units.json (named units only) ----------
units = json.load(open(P("Decompile/config/units.json")))["units"]
named_units = []
for u in units:
    if u["name"].startswith("misc/"): continue
    named_units.append((u["name"], sorted(int(a, 16) for a in u["functions"])))

def bracket_best(v):
    best = None  # (span, unit, lo, hi)
    for name, addrs in named_units:
        i = bisect.bisect_left(addrs, v)
        if i == 0 or i >= len(addrs): continue
        lo, hi = addrs[i-1], addrs[i]
        if lo == v: continue
        cand = (hi - lo, name, lo, hi)
        if best is None or cand < best: best = cand
    return best

def nearest_named(v):
    i = bisect.bisect_left(named_matched_ints, v)
    cands = []
    if i < len(named_matched_ints): cands.append(named_matched_ints[i])
    if i > 0: cands.append(named_matched_ints[i-1])
    if not cands: return None
    n = min(cands, key=lambda x: (abs(x - v), x))
    return n, abs(n - v)

CLASS_MIN = 5
class_names = sorted(c["name"] for c in catalog_list if len(c["name"]) >= CLASS_MIN)
def string_classes(addr):
    """Catalog classes identifiable from this function's string literals."""
    hits = {}  # class -> literal
    strs = fn_strings.get(addr, [])
    for s in strs:
        for m in re.finditer(r"([A-Za-z_][A-Za-z0-9_]*)::", s):
            if m.group(1) in catalog and m.group(1) not in hits:
                hits[m.group(1)] = s
        for n in class_names:
            if n in s and n not in hits:
                hits[n] = s
    return hits

def caller_class(caller_addr):
    e = matched_by.get(caller_addr)
    sym = (e or {}).get("symbol", "")
    m = re.search(r"\?[^@]*@([^@]+)@@", sym)
    if m and m.group(1) in catalog: return m.group(1)
    nm = fn_name.get(caller_addr, "")
    if "::" in nm:
        cls = nm.split("::")[0].strip("` ")
        if cls in catalog: return cls
    return None

def resolve_class_for_unit(unit, preferred=None):
    if preferred and preferred in catalog: return preferred
    cs = unit_to_classes.get(unit, [])
    return cs[0] if cs else preferred

proposals = []
for addr in inv_addrs:
    v = int(addr, 16)
    bucket = bucket_of[addr]
    entry = matched_by.get(addr, {})
    size = entry.get("size")
    signals = []          # signal tags, e.g. "caller", "vtable", "string", "bracket", "proximity"
    evidence = []
    cands = {}            # kind -> (unit, class, source_rel, source_exists)

    # 1. caller evidence (strong)
    named_callers = [c for c in callers.get(addr, []) if is_named_matched(c)]
    if named_callers:
        by_unit = collections.Counter(unit_of(matched_by[c]) for c in named_callers)
        unit, n = sorted(by_unit.items(), key=lambda kv: (-kv[1], kv[0]))[0]
        src = "src/rebuild/" + unit
        pref = None
        for c in sorted(named_callers):
            pref = caller_class(c)
            if pref: break
        signals.append("caller")
        evidence.append("caller: %d named matched caller(s); %s in %s (symbol %s)" % (
            len(named_callers), ", ".join(sorted(named_callers)[:3]), unit,
            matched_by[sorted(named_callers)[0]].get("symbol", "?")))
        cands["caller"] = (unit, resolve_class_for_unit(unit, pref), src, src_exists(src))

    # 2. vtable evidence (strong)
    if addr in vtable_of:
        rows = sorted(set(vtable_of[addr]))
        clsname = rows[0][0]
        cls = catalog.get(clsname)
        rel, ex = class_source_paths(cls)
        signals.append("vtable")
        evidence.append("vtable: slot target in %s slot %s of class %s%s" % (
            rows[0][1], rows[0][2], clsname,
            "" if len(rows) == 1 else " (also: %s)" % ", ".join("%s@%s#%s" % r for r in rows[1:3])))
        unit = rel.replace("src/rebuild/", "") if rel else None
        cands["vtable"] = (unit, clsname, rel, ex)

    # 3. string evidence (medium)
    shits = string_classes(addr)
    if shits:
        clsname = sorted(shits)[0]
        lit = shits[clsname]
        rel, ex = class_source_paths(catalog[clsname])
        signals.append("string")
        evidence.append("string: literal %r identifies class %s" % (lit[:80], clsname))
        unit = rel.replace("src/rebuild/", "") if rel else None
        cands["string"] = (unit, clsname, rel, ex)

    # 4. bracket evidence (medium if span<=0x800, else low)
    b = bracket_best(v)
    bracket_span = None
    if b:
        bracket_span, bunit, lo, hi = b
        signals.append("bracket")
        tag = "bracket<=0x800" if bracket_span <= 0x800 else "bracket>0x800"
        evidence.append("%s: strictly between 0x%08x and 0x%08x in %s (span 0x%x)" % (
            tag, lo, hi, bunit, bracket_span))
        src = "src/rebuild/" + bunit
        cands["bracket"] = (bunit, resolve_class_for_unit(bunit), src, src_exists(src))

    # 5. proximity (weak hint only)
    near = nearest_named(v)
    if near and near[1] <= 0x200:
        naddr, dist = near
        nunit = unit_of(matched_by[norm(naddr)])
        signals.append("proximity")
        evidence.append("proximity: nearest named matched 0x%08x in %s dist 0x%x <=0x200" % (
            naddr, nunit, dist))
        src = "src/rebuild/" + nunit
        cands["proximity"] = (nunit, resolve_class_for_unit(nunit), src, src_exists(src))

    # 6. bucket prior (recorded as evidence, not a counted signal)
    if bucket == "template":
        evidence.append("bucket-prior: template (std/library idiom per disposition; no game class expected)")
    elif bucket == "unknown":
        evidence.append("bucket-prior: unknown (disposition: unreferenced/tiny; size=%sB)" % size)

    # ----- choose proposal: precedence vtable > caller > bracket> > string > bracket-wide > proximity
    order = ["vtable", "caller", "bracket", "string", "proximity"]
    # bracket-wide is low quality: if span>0x800 it ranks below string
    if bracket_span is not None and bracket_span > 0x800:
        order = ["vtable", "caller", "string", "bracket", "proximity"]
    chosen_kind = next((k for k in order if k in cands), None)
    proposed_unit = proposed_class = proposed_source = None
    if chosen_kind:
        proposed_unit, proposed_class, proposed_source, _ex = cands[chosen_kind]

    strong_srcs = {cands[k][2] for k in ("vtable", "caller") if k in cands and cands[k][2]}
    conflict = len(strong_srcs) > 1
    if conflict:
        evidence.append("conflict: strong signals disagree on source: %s" % ", ".join(sorted(strong_srcs)))

    if "vtable" in cands or "caller" in cands:
        confidence = "medium" if conflict else "high"
    elif (bracket_span is not None and bracket_span <= 0x800) or "string" in cands:
        confidence = "medium"
    else:
        confidence = "low"

    migrate_ok = (proposed_source and src_exists(proposed_source) and not conflict and
                  any(k in cands for k in ("vtable", "caller", "string")) or
                  (proposed_source and src_exists(proposed_source) and not conflict and
                   bracket_span is not None and bracket_span <= 0x800))
    if migrate_ok:
        action = "migrate"
    elif bucket in ("unknown", "template") and not signals:
        action = "exclude-candidate"
        proposed_unit = proposed_class = proposed_source = None
    else:
        action = "unresolved"

    if not evidence:
        evidence = ["disposition: " + e for e in disp_evidence[addr]] or [
            "no signals; disposition bucket=%s size=%s" % (bucket, size)]
    else:
        evidence += ["disposition: " + e for e in disp_evidence[addr][:1]]

    proposals.append({
        "address": addr, "bucket": bucket,
        "proposed_unit": proposed_unit, "proposed_class": proposed_class,
        "proposed_source": proposed_source, "confidence": confidence,
        "signals": sorted(set(signals)), "evidence": evidence, "action": action,
    })

proposals.sort(key=lambda r: r["address"])
os.makedirs(OUT, exist_ok=True)
with open(os.path.join(OUT, "attribution-proposals.jsonl"), "w") as f:
    for r in proposals:
        f.write(json.dumps(r, sort_keys=True) + "\n")

# ---------- validation ----------
want = set(inv_addrs)
got = [r["address"] for r in proposals]
checks = []
checks.append(("coverage: exactly %d investigate addresses (set equality)" % len(want),
               set(got) == want and len(got) == len(want)))
no_ev = [r["address"] for r in proposals if not r["evidence"]]
checks.append(("every row has >=1 evidence string", not no_ev))
bad_mig = [r["address"] for r in proposals if r["action"] == "migrate" and not src_exists(r["proposed_source"])]
checks.append(("migrate rows' sources exist on disk", not bad_mig))
ok = all(c for _, c in checks)
print("VALIDATION: %s" % ("PASS" if ok else "FAIL"))
for name, c in checks:
    print("  %s %s" % ("PASS" if c else "FAIL", name))
if no_ev: print("  missing evidence:", no_ev[:10])
if bad_mig: print("  migrate with missing source:", bad_mig[:10])

by_action = collections.Counter(r["action"] for r in proposals)
by_conf = collections.Counter(r["confidence"] for r in proposals)
by_signal = collections.Counter()
for r in proposals:
    for s in r["signals"]: by_signal[s] += 1
by_bucket_action = collections.Counter((r["bucket"], r["action"]) for r in proposals)
top_units = collections.Counter(r["proposed_unit"] for r in proposals if r["proposed_unit"])
print("counts action:", dict(sorted(by_action.items())))
print("counts confidence:", dict(sorted(by_conf.items())))
print("counts signals:", dict(sorted(by_signal.items())))
for name, c in checks:
    print("check %-55s %s" % (name, "PASS" if c else "FAIL"))

with open(os.path.join(OUT, "attribution-summary.md"), "w") as f:
    f.write("# Attribution pass summary\n\n")
    f.write("Deterministic, evidence-only pass over the 3,893 `investigate` disposition\n")
    f.write("addresses. Script: `attribute_dispositions.py` (stdlib only). No tracked\n")
    f.write("files edited; no hand classification.\n\n")
    f.write("## Validation\n\n")
    f.write("- Result: **%s**\n" % ("PASS" if ok else "FAIL"))
    for name, c in checks:
        f.write("- %s: %s\n" % (name, "PASS" if c else "FAIL"))
    f.write("\n## Counts by action\n\n")
    for k in sorted(by_action): f.write("- %s: %d\n" % (k, by_action[k]))
    f.write("\n## Counts by confidence\n\n")
    for k in sorted(by_conf): f.write("- %s: %d\n" % (k, by_conf[k]))
    f.write("\n## Counts by signal (rows may carry several)\n\n")
    for k in sorted(by_signal): f.write("- %s: %d\n" % (k, by_signal[k]))
    f.write("\n## Bucket x action\n\n")
    for (b, a) in sorted(by_bucket_action): f.write("- %s / %s: %d\n" % (b, a, by_bucket_action[(b, a)]))
    f.write("\n## Top proposed units\n\n")
    for u, n in top_units.most_common(15): f.write("- %s: %d\n" % (u, n))
    f.write("\n## Method notes\n\n")
    f.write("- Precedence: vtable > named caller > tight bracket (<=0x800) / string > wide bracket > proximity.\n")
    f.write("- `migrate` requires an on-disk source plus a caller/vtable/tight-bracket/string signal and no strong-signal conflict.\n")
    f.write("- `exclude-candidate` only for unknown/template rows with zero signals (1-5).\n")
    f.write("- Everything else is `unresolved`; proximity alone never migrates.\n")
sys.exit(0 if ok else 1)
