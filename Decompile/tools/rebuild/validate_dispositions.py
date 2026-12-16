#!/usr/bin/env python3
"""Independent validation of dispositions.jsonl against the task invariants."""
import json, os, sys
from collections import Counter
ROOT = os.path.dirname(os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))))
def P(*a): return os.path.join(ROOT, *a)
BOILER = {'static_init','static_init_copy','static_teardown','empty_stub','compiler_thunk','crt_import_thunk','scalar_delete','crt_runtime'}
KEYS = ['address','unit','sources','bucket','confidence','evidence','action','notes']
path = sys.argv[1] if len(sys.argv) > 1 else P('Decompile/config/dispositions.jsonl')
rows = [json.loads(l) for l in open(path) if l.strip()]
matched = json.load(open(P('Decompile/config/matched.json')))['functions']
exp = {f['address'] for f in matched if f.get('unit','').startswith('misc/')}
got = [r['address'] for r in rows]
assert len(rows) == 8160, f"line count {len(rows)} != 8160"
assert len(set(got)) == 8160, "duplicate addresses"
assert set(got) == exp, f"missing={len(exp-set(got))} extra={len(set(got)-exp)}"
for r in rows:
    assert list(r.keys()) == KEYS, r['address']
    assert r['bucket'] in {'real','static_init','static_init_copy','static_teardown','template','compiler_thunk','unknown','crt_import_thunk','scalar_delete','empty_stub','crt_runtime'}, r
    assert r['action'] in ('migrate','exclude','investigate'), r
    assert r['confidence'] in ('high','medium','low'), r
    assert isinstance(r['evidence'], list) and r['evidence'] and all(x.strip() for x in r['evidence']), r['address']
    if r['action'] == 'exclude':
        assert r['bucket'] in BOILER and r['sources'] == [] and r['unit'] == r['bucket'], r['address']
    if r['action'] == 'migrate':
        assert r['bucket'] == 'real' and r['sources'], r['address']
        for s in r['sources']:
            assert s.startswith('Decompile/src/rebuild/') and os.path.exists(P(s)), (r['address'], s)
print(f"VALIDATION PASS: {len(rows)} rows; address set == misc set ({len(exp)}); "
      f"buckets/actions/confidence in domain; exclude=>boilerplate+sources==[]; "
      f"migrate=>real+sources exist under Decompile/src/rebuild/; evidence non-empty everywhere.")
print("by_action", dict(Counter(r['action'] for r in rows)))
sizes = {f['address']: f['size'] for f in matched if f.get('unit','').startswith('misc/')}
bb = Counter()
for r in rows: bb[r['bucket']] += sizes[r['address']]
print("by_bucket_funcs", dict(Counter(r['bucket'] for r in rows)))
print("by_bucket_bytes", dict(bb))
print("total_bytes", sum(sizes.values()))
