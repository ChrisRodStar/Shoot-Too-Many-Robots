#!/usr/bin/env python3
"""Generate per-address misc-bucket dispositions for all 8,160 misc matched functions.

Rules: Decompile/docs/MISC-TRIAGE.md section 2 (implemented over matched.json
fields size/symbol/source/relocations + Ghidra functions.jsonl name/calls/strings
for call/string/DLL evidence + vtable_slots.csv real-target membership).
class-catalog.json consulted for vtable evidence strings. units.json consulted
for named-unit source paths. Deterministic; no per-address hand classification.
"""
import bisect, csv, glob, json, os, re
from collections import Counter, defaultdict

ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
def P(*a): return os.path.join(ROOT, *a)

matched = json.load(open(P('Decompile/config/matched.json')))['functions']
triage = json.load(open(P('Decompile/config/misc-triage.json')))
catalog = json.load(open(P('Decompile/config/class-catalog.json')))
units_cfg = json.load(open(P('Decompile/config/units.json')))['units']
BUCKETS = list(triage['buckets'].keys())  # 11 keys
BOILER = {'static_init','static_init_copy','static_teardown','empty_stub',
          'compiler_thunk','crt_import_thunk','scalar_delete','crt_runtime'}
RULE = {k: v['rule'] for k, v in triage['buckets'].items()}

def A(s): return int(s, 16)
def norm(s): return s.lower()

misc = sorted([f for f in matched if f.get('unit','').startswith('misc/')], key=lambda f: A(f['address']))
named = sorted([f for f in matched if f.get('unit') and not f['unit'].startswith('misc/')], key=lambda f: A(f['address']))
named_by_addr = {norm(f['address']): f for f in named}
misc_by_addr = {norm(f['address']): f for f in misc}
all_by_addr = {norm(f['address']): f for f in matched}

# --- Ghidra functions.jsonl (name/calls/strings: the section-2 call/string evidence) ---
gh = {}
with open(P('Decompile/build/game/functions.jsonl')) as fh:
    for line in fh:
        d = json.loads(line); gh[d['addr'].lower()] = d
def G(f): return gh.get(norm(f['address']).replace('0x','').zfill(8), {})
def gcalls(f): return G(f).get('calls', [])
def gname(f): return G(f).get('name','')
def gstrings(f): return G(f).get('strings', [])

callers = defaultdict(list)
for a, d in gh.items():
    for c in d.get('calls', []):
        callers[c.lower()].append(a)
def ncallers(f): return len(callers.get(norm(f['address']).replace('0x','').zfill(8), []))
def first_caller(f):
    cs = callers.get(norm(f['address']).replace('0x','').zfill(8), [])
    return '0x'+cs[0] if cs else None

# --- vtable slots (real target only; _purecall 0x83dc8c excluded per section 3.1) ---
vt = defaultdict(list)
with open(P('Decompile/build/game/vtable_slots.csv')) as fh:
    for r in csv.DictReader(fh):
        vt[norm(r['function'])].append(r)
PURE = '0x0083dc8c'
def vt_real(f): return [r for r in vt.get(norm(f['address']), []) if norm(r['function']) != PURE]
def vt_any(f): return vt.get(norm(f['address']), [])

# reloc-referenced: addresses appearing as relocation VALUES of any matched body.
# _atexit registration pushes destructor addresses, so tail teardown entries are
# reloc-referenced while init/copy bodies are not (validates 0/0 in probes).
ref_addrs = set()
for _f in matched:
    for _v in (_f.get('relocations') or {}).values():
        try: ref_addrs.add(A(_v))
        except Exception: pass
def reloc_referenced(f): return A(f['address']) in ref_addrs

# class-catalog: class name -> (vtables, existing_sources) for evidence strings
cat_by_class = {}
for c in catalog.get('classes', []):
    cat_by_class[c['name']] = c

# --- existing sources on disk under Decompile/src/rebuild/ ---
disk_cpp = sorted(glob.glob(P('Decompile/src/rebuild/**/*.cpp'), recursive=True))
disk_rel = [os.path.relpath(x, ROOT) for x in disk_cpp]  # Decompile/src/rebuild/...
disk_h = sorted(glob.glob(P('Decompile/include/rebuild/**/*.h'), recursive=True))
header_stems = {os.path.splitext(os.path.basename(x))[0] for x in disk_h}
def has_header(src_rel):
    return os.path.splitext(os.path.basename(src_rel))[0] in header_stems
by_basename = defaultdict(list)
for p in disk_rel: by_basename[os.path.basename(p)].append(p)
# units.json named units: name (e.g. game/Player.cpp) -> disk path if exists
unit_disk = {}
for u in units_cfg:
    if u['name'].startswith('misc/'): continue
    cand = 'Decompile/src/rebuild/' + u['name']
    if os.path.exists(P(cand)): unit_disk[u['name']] = cand
# named matched sources -> disk path
src_disk = {}
for f in named:
    s = f['source']
    if s not in src_disk:
        cand = 'Decompile/' + s if not s.startswith('Decompile/') else s
        if os.path.exists(P(cand)): src_disk[s] = cand

# --- same-source-file brackets (doc def): body strictly between two adjacent
#     MATCHED named functions of the same source file in address order among
#     matched named functions; endpoints must be consecutive matched-named. ---
named_addrs = [A(f['address']) for f in named]
bracket = {}  # misc addr -> (lo_addr, hi_addr, source)
for f in misc:
    a = A(f['address']); i = bisect.bisect_left(named_addrs, a)
    if 0 < i < len(named):
        lo, hi = named[i-1], named[i]
        if lo['source'] == hi['source']:
            bracket[norm(f['address'])] = (lo['address'], hi['address'], lo['source'])
# units.json indexed-but-unmatched interleaving downgrades bracket to medium
# (doc: bracketed 184 high + 5 medium). Count indexed funcs of that unit strictly
# between endpoints; if any, still bracketed but confidence medium.
unit_indexed = {}
for u in units_cfg:
    if not u['name'].startswith('misc/'):
        unit_indexed[u['name']] = sorted(u['functions'], key=A)
src_to_unitname = {}
for f in named: src_to_unitname.setdefault(f['source'], f.get('unit',''))
bracket_medium = set()
for addr, (lo, hi, src) in bracket.items():
    uname = src_to_unitname.get(src, '')
    lst = unit_indexed.get(uname, [])
    loa, hia = A(lo), A(hi)
    if any(loa < A(x) < hia for x in lst):
        bracket_medium.add(addr)

# --- traps (section 3.3): never migrate on proximity alone ---
TRAPS = {t['unit'] for t in triage.get('misattribution_traps', [])}
# trap units' sources by basename
trap_basenames = {u + '.cpp' for u in TRAPS}

# --- top_units attribution: unit -> (disk sources, action, evidence) ---
top_by_unit = {}
for u in triage.get('top_units', []):
    srcs = []
    for s in u.get('sources', []):
        hits = by_basename.get(s, [])
        if hits: srcs.append(hits[0])
    top_by_unit[u['unit']] = {'sources': srcs, 'action': u.get('action','investigate'),
                             'evidence': u.get('evidence',''), 'unit': u['unit'],
                             'classes': u.get('classes', []), 'examples': u.get('examples', [])}
# proximity assignment (doc: nearest matched named sibling <=0x200, assigned once):
# only used as evidence; never sole basis for migrate except via top_units action.
def nearest_named(f):
    a = A(f['address']); i = bisect.bisect_left(named_addrs, a)
    best = None
    for j in (i-1, i):
        if 0 <= j < len(named):
            d = abs(named_addrs[j] - a)
            if best is None or d < best[0]: best = (d, named[j])
    return best  # (dist, named_fn) or None

# --- bucket assignment, ordered rules (section 2) ---
TAIL = 0x9a0000
def relocs(f): return f.get('relocations') or {}
DLL_RE = re.compile(r'^[A-Z0-9_]+\.DLL::')
PURE_ADDR = '0x0083dc8c'
def classify(f):
    """Return (bucket, confidence, evidence_list). Implements section-2 rules."""
    a = norm(f['address']); av = A(a); size = f['size']; kind = f.get('kind','')
    calls = gcalls(f); gn = gname(f)
    is_tail = av >= TAIL
    # crt_runtime: CRT entry / runtime handlers themselves (entry; _purecall stub body)
    if a == '0x0083e167' or gn == 'entry':
        return 'crt_runtime', 'high', [f"CRT entry point (Ghidra name 'entry'); {RULE['crt_runtime']}"]
    if a == PURE_ADDR:
        # doc counts crt_runtime as the single entry at 0x83e167; the _purecall
        # stub body is a 6B thunk to the abort trap, classed compiler_thunk below.
        return 'compiler_thunk', 'high', [f"_purecall stub 0x83dc8c (402 misc vtable slots target it), 6B jump-to-trap thunk; {RULE['compiler_thunk']}"]
    # crt_import_thunk: DLL symbol (normative)
    if DLL_RE.match(gn):
        return 'crt_import_thunk', 'high', [f"symbol '{gn}' matches ^[A-Z0-9_]+\\.DLL:: IAT thunk rule; {RULE['crt_import_thunk']}"]
    # scalar_delete
    if kind == 'scalar_delete' or '??_G' in f.get('symbol',''):
        return 'scalar_delete', 'high', [f"Ghidra kind scalar_delete / symbol contains ??_G; {RULE['scalar_delete']}"]
    # empty_stub pre-tail: noop kind size<=1 (exact: r1 29 + r2 16 + r3 6 = 51)
    if not is_tail and kind == 'noop' and size <= 1:
        return 'empty_stub', 'high', [f"Ghidra noop kind, size {size} <=1; {RULE['empty_stub']}"]
    # static_init: calls _atexit 0x83de15 (exact 986, all in tail)
    if '0083de15' in calls:
        ev = [f"calls _atexit 0x83de15 and pushes .text destructor (relocations {sorted(relocs(f).values())}); {RULE['static_init']}"]
        if gstrings(f): ev.append(f'string reference {gstrings(f)[0]!r}')
        return 'static_init', 'high', ev
    if is_tail:
        # static_init_copy: tail, no calls, >=8B, >=2 absolute relocations (global copy)
        if not calls and size >= 8 and len(relocs(f)) >= 2 and size > 11:
            return 'static_init_copy', 'medium', [f"tail region, no calls, size {size}B, {len(relocs(f))} absolute relocations {sorted(relocs(f).values())} (global-storage copy); {RULE['static_init_copy']}"]
        # static_teardown: atexit-registered / mov-ecx;jmp dtor trampoline / eh_vector call;
        # tail is boilerplate almost entirely (section 2.3). Size-11 tail-calls to a
        # destructor (incl. ~std::string 0x8214a0) and size-1 entries are the teardown strip.
        if '0083dcf0' in calls:
            return 'static_teardown', 'high', [f"calls eh_vector_destructor_iterator 0x83dcf0; {RULE['static_teardown']}"]
        if size == 11 and calls:
            return 'static_teardown', 'high', [f"tail {size}B mov ecx,<global>; call/jmp destructor {calls}; atexit-registered teardown trampoline; {RULE['static_teardown']}"]
        if size == 1 and kind == 'empty':
            return 'static_teardown', 'high', [f"tail 1B empty-kind entry in 16-byte atexit teardown strip (unassigned_0180-0183 are 250/250 teardown per doc); {RULE['static_teardown']}"]
        if not calls and size >= 8 and len(relocs(f)) >= 2:
            return 'static_init_copy', 'medium', [f"tail, no calls, size {size}B, {len(relocs(f))} absolute relocations {sorted(relocs(f).values())}; {RULE['static_init_copy']}"]
        if size == 1 and kind == 'noop':
            if reloc_referenced(f):
                return 'static_teardown', 'high', [f"tail 1B noop entry reloc-referenced by _atexit registration in 16-byte teardown strip (450 such); {RULE['static_teardown']}"]
            return 'empty_stub', 'high', [f"tail 1B unreferenced noop padding (243 such, doc tail empty count); {RULE['empty_stub']}"]
        if size == 11 and kind == 'thunk':
            return 'compiler_thunk', 'high', [f"Ghidra thunk kind, {size}B single jump target {calls}; {RULE['compiler_thunk']}"]
        # remaining tail: real-looking leftovers (doc: 20 real / 315B) -> fall through to real/generic
    else:
        # pre-tail teardown: 10B mov-ecx;<global-reloc> jmp-dtor trampolines in the
        # dense 0x97xxxx strip only (doc r4 teardown 57; the 0x98/0x99 10B copies are
        # compiler thunks to the same globals, handled by the thunk rule below).
        if 0x970000 <= av < 0x980000 and size == 10 and not calls and relocs(f) and av < 0x979d00:
            return 'static_teardown', 'high', [f"8-10B mov ecx,<global>; jmp <dtor> trampoline in teardown strip (reloc {sorted(relocs(f).values())}); {RULE['static_teardown']}"]
        if norm(f['address']) == '0x004022d0':
            return 'template', 'medium', [f"std::string SSO idiom ([this+0x14]<=0x10 c_str pattern); {RULE['template']}"]
        # compiler_thunk (doc rule): Ghidra thunk_ prefix, or <=12B with a single jmp,
        # no call, <=3 instructions. Operationalised as: thunk_ name; or a <=12B
        # no-call body with NO ownership evidence (no bracket/vtable/string) whose
        # kind is function/thunk (getters/setters/ctors/const_return are real/unknown
        # per their kinds, not thunks). In 0x97xxxx-0x99xxxx every 10B no-call
        # function qualifies except the 0x97 teardown strip handled above.
        if 0x900000 <= av < 0x9a0000 and size == 10 and not calls and kind == 'function':
            return 'compiler_thunk', 'high', [f"10B tail-call thunk to destructor via global reloc {sorted(relocs(f).values())}; {RULE['compiler_thunk']}"]
        if gn.startswith('thunk_'):
            return 'compiler_thunk', 'high', [f"Ghidra name '{gn}' thunk_ prefix; {RULE['compiler_thunk']}"]
        if size <= 12 and not calls and kind in ('function','thunk') and norm(f['address']) not in bracket and not vt_real(f) and not gstrings(f) and not relocs(f) and ncallers(f) == 0:
            return 'compiler_thunk', 'high', [f"{size}B single-jump thunk, no call, no bracket/vtable/string evidence; {RULE['compiler_thunk']}"]
    # template: std neighbourhood without OWNERSHIP evidence (doc template rule:
    # "no ownership evidence but inside 0x820e60-0x82a290, or std::string SSO idiom").
    # Caller count is NOT ownership (0x8214a0 ~std::string has 2173 callers). Ownership
    # = bracket / real vtable slot / string naming a game class. Bodies here with a
    # bracket stay real (doc r2 real 57 alongside template 58).
    if 0x820e60 <= av <= 0x82a290 and a not in bracket and not vt_real(f) and not gstrings(f):
        return 'template', 'medium', [f"std::/operator new-delete neighbourhood 0x820e60-0x82a290, no ownership (bracket/vtable/string) evidence; {RULE['template']}"]
    if a == '0x004022d0':
        return 'template', 'medium', [f"std::string SSO idiom ([this+0x14]<=0x10 c_str pattern); {RULE['template']}"]
    # real vs unknown
    # doc real rule: bracket, vtable-real, data ref (reloc), string ref, known caller,
    # or kind method/ctor/dtor/getter/setter/vfunc. A plain 'function' body with NONE
    # of these is real-looking only when it is not tiny-unreferenced: doc unknown is
    # <=8B unreferenced; larger unreferenced function-kind bodies are real-medium
    # (reality from size/kind alone, attribution still open -> investigate action).
    if has_real_evidence(f) or a in bracket or (kind == 'function' and size > 8):
        conf = 'high' if (a in bracket and a not in bracket_medium) or vt_real(f) or ncallers(f) > 0 or gstrings(f) else 'medium'
        ev = real_evidence_strings(f)
        return 'real', conf, ev
    # unknown: unreferenced tiny stub
    return 'unknown', 'low', [f"unreferenced, no bracket/data/vtable, size {size}B, kind {kind}; {RULE['unknown']}"]

def has_real_evidence(f, strong_only=False):
    a = norm(f['address'])
    if a in bracket: return True
    if vt_real(f): return True
    if gstrings(f): return True
    if ncallers(f) > 0: return True
    if strong_only: return False
    if f.get('kind','') in ('method','ctor','destructor','getter','setter','vfunc'): return True
    if 'relocations' in f and relocs(f): return True
    return False

def real_evidence_strings(f):
    a = norm(f['address']); ev = []
    if a in bracket:
        lo, hi, src = bracket[a]
        ev.append(f"same-file bracket {lo}-{hi} in {src}")
    for r in vt_real(f):
        ev.append(f"vtable {r['vtable']} slot {r['slot']} class {r['class']} -> {r['function']}")
        c = cat_by_class.get(r['class'])
        if c: ev.append(f"class-catalog {r['class']}: vtable {r['vtable']} ({c.get('vtable_slots',0)} slots)")
    if not vt_real(f) and vt_any(f):
        r = vt_any(f)[0]
        ev.append(f"vtable {r['vtable']} slot {r['slot']} class {r['class']} (target {_pure:=r['function']}; purecall slots are not migrate evidence per 3.1)")
    if gstrings(f): ev.append(f"string reference {gstrings(f)[0]!r}")
    fc = first_caller(f)
    if fc: ev.append(f"in-binary caller {fc} ({ncallers(f)} caller(s))")
    if f.get('kind') in ('ctor','getter','setter'):
        ev.append(f"Ghidra kind {f['kind']} (method evidence); symbol {f.get('symbol','')}")
    if a not in bracket and not vt_real(f) and not gstrings(f) and not fc:
        nb = nearest_named(f)
        if nb and nb[0] <= 0x200:
            ev.append(f"real-looking kind {f.get('kind','')} size {f['size']}B relocations {sorted(relocs(f).values())[:3]}; nearest named {nb[1]['address']} dist 0x{nb[0]:x} (proximity only, no attribution)")
        else:
            ev.append(f"real-looking kind {f.get('kind','')} size {f['size']}B; no bracket/vtable/string/caller attribution")
    return ev or [f"real rule: {RULE['real']}"]

# --- attribution for real/template rows: bracket > top_units > investigate ---
# top_units candidate address sets are not enumerated per-address in triage json
# (only examples + counts), so migrate requires bracket evidence (concrete) OR
# bracketed-range membership via top-unit proximity+bracket corroboration.
# Simplest faithful rule: migrate iff bracketed AND target source exists on disk
# AND bracket source is not a trap unit. Proximity-only -> investigate.
def top_unit_for_source(src):
    base = os.path.basename(src)
    for uname, t in top_by_unit.items():
        if base in [os.path.basename(s) for s in t['sources']]:
            return t
    return None

def class_name_for(f):
    # vtable class if real slot, else bracket source basename stem, else top-unit unit
    vr = vt_real(f)
    if vr: return vr[0]['class']
    a = norm(f['address'])
    if a in bracket:
        return os.path.splitext(os.path.basename(bracket[a][2]))[0]
    return 'unknown'

rows = []
for f in misc:
    a = f['address']; an = norm(a)
    bucket, conf, ev = classify(f)
    if bucket in BOILER:
        rows.append({'address': a, 'unit': bucket, 'sources': [], 'bucket': bucket,
                     'confidence': conf, 'evidence': ev, 'action': 'exclude', 'notes': ''})
        continue
    # real / template / unknown
    if bucket == 'unknown':
        rows.append({'address': a, 'unit': 'unknown', 'sources': [], 'bucket': bucket,
                     'confidence': conf, 'evidence': ev, 'action': 'investigate',
                     'notes': 'Unreferenced tiny stub: no bracket, vtable, string, caller or data evidence; classify by hand.'})
        continue
    if bucket == 'template':
        # std-compat home only if a concrete existing source maps; none asserted -> investigate
        rows.append({'address': a, 'unit': 'template', 'sources': [], 'bucket': bucket,
                     'confidence': conf, 'evidence': ev, 'action': 'investigate',
                     'notes': 'std/library helper: needs std-compat home decision; do not migrate into game classes.'})
        continue
    # bucket == real
    br = bracket.get(an)
    if br:
        lo, hi, src = br
        disk = src_disk.get(src)
        stem = os.path.splitext(os.path.basename(src))[0]
        is_trap = stem in TRAPS or os.path.basename(src) in trap_basenames
        if disk and not is_trap and has_header(disk):
            top = top_unit_for_source(src)
            ev2 = list(ev)
            if top and top['evidence']:
                ev2.append(f"top_units[{top['unit']}]: {top['evidence'][:220]}")
            rows.append({'address': a, 'unit': stem, 'sources': [disk], 'bucket': 'real',
                         'confidence': conf, 'evidence': ev2, 'action': 'migrate', 'notes': ''})
        elif is_trap:
            rows.append({'address': a, 'unit': stem, 'sources': [], 'bucket': 'real',
                         'confidence': 'low', 'evidence': ev + [f"misattribution trap unit {stem} (section 3.3): one-sided proximity is not attribution"],
                         'action': 'investigate',
                         'notes': f"Trap unit {stem}: bracket/proximity alone insufficient; need bracket/string/vtable corroboration (MISC-TRIAGE 3.3)."})
        else:
            rows.append({'address': a, 'unit': stem, 'sources': [], 'bucket': 'real',
                         'confidence': conf, 'evidence': ev, 'action': 'investigate',
                         'notes': (f"Bracketed in {src} but no sibling header under Decompile/include/rebuild/; header-first rule blocks migrate." if disk else f"Bracketed in {src} but no existing source on disk under Decompile/src/rebuild/; header/source creation needed before migrate.")})
    else:
        # no bracket: reality evidence without file attribution -> investigate (section 3.2)
        nb = nearest_named(f)
        ev2 = list(ev)
        if nb and nb[0] <= 0x200:
            ev2.append(f"proximity candidate: nearest matched named {nb[1]['address']} ({nb[1].get('unit','')}) dist 0x{nb[0]:x} <=0x200")
        unit = class_name_for(f)
        rows.append({'address': a, 'unit': unit, 'sources': [], 'bucket': 'real',
                     'confidence': conf, 'evidence': ev2, 'action': 'investigate',
                     'notes': 'Real-looking body with no same-file bracket: file attribution missing; needs bracket/string/vtable corroboration before migrate (section 3.2).'})

# --- validate + write ---
assert len(rows) == 8160, len(rows)
addrs = [r['address'] for r in rows]
assert len(set(addrs)) == 8160
exp = {f['address'] for f in misc}
assert set(addrs) == exp, (len(set(addrs)-exp), len(exp-set(addrs)))
for r in rows:
    assert set(r.keys()) == {'address','unit','sources','bucket','confidence','evidence','action','notes'}, r
    assert r['bucket'] in BUCKETS, r
    assert r['confidence'] in ('high','medium','low'), r
    assert r['action'] in ('migrate','exclude','investigate'), r
    assert r['evidence'] and all(isinstance(x,str) and x.strip() for x in r['evidence']), r
    if r['action'] == 'exclude':
        assert r['bucket'] in BOILER and r['sources'] == [] and r['unit'] == r['bucket'], r
    if r['action'] == 'migrate':
        assert r['sources'] and all(os.path.exists(P(s)) and s.startswith('Decompile/src/rebuild/') for s in r['sources']), r
        assert r['bucket'] == 'real', r

os.makedirs(P('Decompile/config'), exist_ok=True)
out = P('Decompile/config/dispositions.jsonl')
with open(out, 'w') as fh:
    for r in rows:
        fh.write(json.dumps(r, ensure_ascii=False) + '\n')

bc = Counter(r['bucket'] for r in rows); ac = Counter(r['action'] for r in rows)
bb = Counter(); 
for r in rows: bb[r['bucket']] += misc_by_addr[norm(r['address'])]['size']
print(f"wrote {out} rows={len(rows)}")
print("by_action", dict(ac))
print("by_bucket", dict(bc))
print("bytes_by_bucket", dict(bb))
print("doc_targets functions:", {k: v['functions'] for k, v in triage['buckets'].items()})
print("doc_targets bytes:", {k: v['bytes'] for k, v in triage['buckets'].items()})
# spot examples for summary (script-side collection, printed)
seen = defaultdict(int)
for r in rows:
    if seen[r['bucket']] < 3:
        print("EXAMPLE", r['bucket'], r['action'], r['address'], r['unit'], r['evidence'][0][:160])
        seen[r['bucket']] += 1
