# Training data

Datasets derived from this repository's decompilation work, built reproducibly
from tracked state.

```
python3 Decompile/training/build_registry_dataset.py   # disasm -> matching source pairs
python3 Decompile/training/build_chat_dataset.py       # cleaned agent conversations
```

Outputs land in `Decompile/training/data/` (git-ignored; rebuild instead of committing).

## `registry_pairs.jsonl` — the useful one

One record per verified registry entry in `Decompile/config/matched.json`:

| field | meaning |
| --- | --- |
| `address`, `size` | virtual address and byte length of the function |
| `symbol` | COFF symbol the source must define |
| `kind`, `flags`, `relocations` | how the entry was matched (`/O2`, `/TC`, per-entry bindings) |
| `source_file` | path under `Decompile/` |
| `source` | the exact function definition that compiles to those bytes |
| `asm` | objdump `-Mintel` instruction text for the unit, in order |
| `bytes` | the original machine code, hex |

Why it is trustworthy: `Decompile/tools/match/verify.py` compiles every source
with the original compiler (MSVC 2008 SP1, `/O2 /MD`) and compares it at the
original virtual address. A record exists only because the bytes matched.

Caveats worth knowing before training on it:

* It is **one game, one compiler, one flags set** (`/O2`, mostly `/MD`). A model
  trained on it learns this toolchain's idioms, not general decompilation.
* Some bodies are `kind: asm_verified` — hand-written assembly reproducing the
  retail bytes because MSVC refused the C shape. They are valid targets but not
  C examples; filter on `kind` if that matters.
* Thunks and constant accessors dominate the count. Weight or filter by `size`
  and `kind` if you want harder examples.
* Relocations are resolved at verify time, so absolute call/data addresses in
  `asm` are retail addresses; the `relocations` map says how the source bound
  them.

## `conversations.jsonl` — optional context

Visible user/assistant text only, grouped by session. The raw database is
~121 MB, but ~60 MB is tool output and ~60 MB reasoning traces; the prose is
about 1 MB. Use it for style/behavior, not for matching skill.

## Self-improvement loop

```sh
python3 Decompile/training/refresh_dataset.py   # rebuild pairs if matched.json changed
bash Decompile/training/self_improve.sh         # refresh -> train -> gate -> promote
```

`self_improve.sh` follows the usual continual-learning rules:

* **Restart from the base model every round** and train on the *cumulative*
  dataset, so drift cannot compound and old examples are never forgotten.
* **Stable holdout.** The validation split is chosen by hashing `source_file`,
  not by shuffling a growing list, so val loss is comparable across rounds.
* **Promotion gate.** A new adapter replaces the best one only if held-out loss
  improves by at least 0.005 relative; otherwise it is discarded.
* **One cycle at a time.** A lock directory prevents overlapping runs; a stale
  lock older than three hours is reclaimed.
* **General decompilation mix.** Optional 50% of rows come from
  LLM4Binary/decompile-bench (2M CC0 x86-64/GCC asm->source pairs) via
  `build_decompilebench.py` + `mix_bench.py`. It teaches broad assembly->source
  mapping; the registry pairs keep the MSVC 2008 signal, and the golden gate
  still measures only our compiler. Override with `SMR_BENCH_RATIO`.
* **Replay mix.** 12% of the training set is general instruction data
  (databricks-dolly-15k, CC BY-SA 3.0) mixed uniformly, so narrow SFT does not
  erode base behaviour. Override with `SMR_REPLAY_RATIO`.
* **No GPU, no work.** Without a live Colab session the cycle records the new
  dataset and exits; the next cycle picks it up.

The promotion gate is now **compile-based**: the loop generates answers for a
frozen 40-function golden set, compiles each one with MSVC 2008, and keeps the
adapter only if it rebuilds more functions byte-exactly (ties break on mean
instruction match). Held-out loss is logged but no longer decides promotion.

`training/golden.py` freezes the set; `training/colab/gen_golden.py` produces
answers on the GPU; `training/score_generated.py` does the local compile and
score.

## Suggested split

Hold out entire `source_file` values (or address ranges) rather than random
records: many pairs come from the same file and are near-duplicates, so a random
split leaks. Evaluate generations by recompiling and byte-comparing with
`verify.py` — that gives an automatic, non-LLM reward.
