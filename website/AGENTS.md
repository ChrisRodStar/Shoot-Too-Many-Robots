# Dashboard instructions

Use [README.md](README.md) for setup. Keep the dashboard a read-only consumer
of the current checkout. Source all progress from the registry and generated
indexes. Use optional verifier and report files only for the data they
establish. The matching queue is owned by `start.py` in the
[decompilation workflow](../Decompile/docs/AGENT-WORKFLOW.md).

## Data and refresh

- [progress.ts](src/lib/progress.ts) joins the inferred unit map to registry
  entries by address. It loads generated indexes and session heartbeat files,
  and caches the result by file modification times. Preserve the distinction
  between registry totals and a saved verification result.
- When adding a live input, update the cache inputs in the loader and the
  [SSE watcher](src/app/api/progress/watch/route.ts) as needed.
  [live-refresh.tsx](src/app/live-refresh.tsx) handles refreshes and fallback
  polling. Preserve the streaming headers and uncached progress response.
- Keep credentials on the server in [quota.ts](src/lib/quota.ts).
  Keep game files and generated compiler or decompiler output out of the
  app and Git.

## Checks for dashboard changes

From `website/`, run `bun run typecheck` and `bun run build`. For changes to
the data loader or watcher, also check `GET /api/progress` and the
`ready` and `change` events from `GET /api/progress/watch` against the
intended checkout.
