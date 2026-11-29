# Worker feeding

A T3 thread runs exactly one turn per message. "Keep the agent working" therefore
means "keep sending it messages", and a chat agent cannot do that from inside
one of its own turns — it is idle between turns.

`feed-worker.sh` is the loop, and it deliberately contains no model:

```sh
Decompile/tools/orchestrator/feed-worker.sh
```

run from a short timer (the `Feed decompile worker` automation, every 2
minutes). It:

1. reads the target thread from `work/dev/orchestration.json` → `session.thread`;
2. asks the local T3 server for that thread's status (`t3 thread show --json`);
3. exits unless the thread is idle (one turn at a time, never a queue);
4. refuses to feed if the working tree has produced no commit in 6 feeds;
5. sends one fixed brief with `t3 thread send`.

Nothing in that path needs a model, so a slow or unavailable model cannot stall
the loop, and the loop cannot wander off-brief.

## Who does what

| Piece | Owner | Cadence |
| --- | --- | --- |
| Feed one wave | `feed-worker.sh` (shell) | every 2 min, idles out otherwise |
| Verify, judge, rotate | orchestrator thread | every 20 min audit |
| Pick targets | `triage.py` inside the worker | per wave |
| Progress the user reads | the dashboard | live |

Rotation is a decision, so it stays with the orchestrator: on rotation, write the
new thread id into `work/dev/orchestration.json` → `session.thread` and the
feeder follows it with no change.

## Files (all git-ignored except this script)

| File | Meaning |
| --- | --- |
| `work/dev/orchestration.json` | which thread, which session, orchestrator row |
| `work/dev/feed-worker.log` | one line per feed: thread, previous status, staleness |
| `work/dev/feed-worker.stamp` | last feed time, for the 90-second floor |
| `work/dev/feed-worker.stale` | consecutive feeds with no new commit |
| `work/dev/feed-worker.head` | HEAD when the current stall count started |
| `work/dev/agent-status.json` | worker heartbeat, written by the worker |

The stall counter is the brake: at 6 feeds with no commit the script stops
feeding and logs `paused`, so a broken worker cannot burn turns forever.

## Parallel mode

Three workers run at once on sharded partitions, with no shared writes:

| Piece | Role |
| --- | --- |
| `work/dev/partition/w{1,2,3}.txt` | the only addresses that worker may match, one per line |
| `work/dev/match/w{1,2,3}.json` | that worker's fragment (written by `submit.py`) |
| `feed-workers.sh` | every 2 min: feed every idle worker, stop at the daily request cap |
| `merge-all.sh` | every 4 min: `merge.py --tag w1 --tag w2 --tag w3`, verify, commit |

Workers never run git and never touch `config/matched.json`; the merge job is the
single writer, which is what keeps three of them from fighting over the registry.

Budget: `feed-workers.sh` counts assistant messages in the OpenCode database
(one message = one model request) and stops feeding at `SMR_DAILY_CAP` (850), so
the free-tier limit cannot be blown silently.

Retire a shard by removing it from `workers` in `orchestration.json`; the feeder
and the merge list follow.

## Daily request quota

OpenRouter publishes the free-model allowance at `GET /api/v1/key` as
`data.free_model_daily_requests = {used, limit, remaining}`. The day boundary is
**UTC**, so it resets at 00:00 UTC (19:00 US Eastern), not local midnight.

`quota.py` fetches it and caches the result in `work/dev/quota.json`:

```sh
Decompile/tools/orchestrator/quota.py          # fetch + cache
Decompile/tools/orchestrator/quota.py --show   # read the cache
```

The key is read from `$OPENROUTER_API_KEY` or, failing that, one line in
`work/dev/openrouter.key` (git-ignored, `chmod 600`). A missing key or a failed
call writes `ok: false` and the error - it never invents numbers.

Consumers:

| Consumer | Uses it for |
| --- | --- |
| `feed-workers.sh` | stops feeding at `SMR_QUOTA_RESERVE` (default 50) remaining |
| dashboard `QuotaPanel` | used / limit, percent, remaining, reset time |
| orchestrator | decides whether another wave is affordable |

`Refresh OpenRouter quota` automation runs it every five minutes, so the panel
and the feeder never act on a stale number.
