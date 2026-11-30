import json, collections, statistics
from pathlib import Path

DATA=Path('training/data/lora')
rows={}
for split in ('train','valid'):
    rs=[json.loads(l) for l in (DATA/f'{split}.jsonl').read_text().splitlines()]
    rows[split]=rs
    lens=[len(m['content']) for r in rs for m in r['messages'] if m['role']=='assistant']
    users=[len(m['content']) for r in rs for m in r['messages'] if m['role']=='user']
    print(f'{split}: {len(rs)} examples')
    print(f'  assistant chars: median {statistics.median(lens):.0f}, p90 {sorted(lens)[int(.9*len(lens))]}, max {max(lens)}')
    print(f'  prompt chars:    median {statistics.median(users):.0f}, max {max(users)}')
    print(f'  approx tokens (chars/4): median {(statistics.median(lens)+statistics.median(users))/4:.0f}')

allrows=rows['train']+rows['valid']
texts=[json.dumps(r['messages'],sort_keys=True) for r in allrows]
dups=len(texts)-len(set(texts))
print(f'\nduplicate conversations: {dups}/{len(texts)}')
empty=sum(1 for r in allrows if not r['messages'][2]['content'].strip())
print('empty assistant targets:', empty)
bad=sum(1 for r in allrows if '{' not in r['messages'][2]['content'])
print('targets without a block body:', bad)
files=collections.Counter(r.get('source_file') for r in allrows)
print('distinct source files:', len(files), '| largest:', files.most_common(3))
over=[r for r in allrows if (len(r['messages'][1]['content'])+len(r['messages'][2]['content']))/4 > 1024]
print(f'examples >1024 approx tokens (truncated at seq 1024): {len(over)}/{len(allrows)}')
