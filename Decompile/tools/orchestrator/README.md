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
