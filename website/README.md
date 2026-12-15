# Decompilation dashboard

Install dependencies in `website/` and run the dashboard on port 3000.
The following commands start from the repository root.

```sh
cd website
bun install
bun run dev --port 3000
```

Open [http://localhost:3000](http://localhost:3000). The dashboard needs the
generated game indexes. See the [decompilation setup](../Decompile/README.md#setup)
if it reports missing inputs. To read a different checkout, set
`SMR_DECOMPILE_ROOT` to that checkout's `Decompile/` directory.

The unit views join the inferred unit map with the registry in the checkout.
A saved verification result or link report is optional. The dashboard
refreshes through `GET /api/progress/watch` with polling as a fallback.
`GET /api/progress` returns the dashboard's progress data as JSON.

To refresh the link report, run this from the repository root of the checkout
the dashboard is reading.

```sh
mkdir -p work/dev
python3 Decompile/tools/match/link_report.py --json > work/dev/link-report.json.tmp &&
  mv work/dev/link-report.json.tmp work/dev/link-report.json
```

**Matched today** counts registry additions committed on the selected branch,
plus any uncommitted changes already written to the registry, so it tracks the
headline total before the next commit. Daily totals use the dashboard server's
local date and refresh when the registry or the checkout's history changes.

## Optional OpenRouter quota

Copy [.env.example](.env.example) to `.env.local` in `website/` if you want
to display account quota. Replace the example values with your own keys or
provide the same variables in the process environment. Keep
`.env.local` out of Git and restart the server after changing it.

## Phone access

Use the Mac's LAN address on the same trusted network, or use the HTTPS
endpoint shown by `tailscale serve status` for the proxy forwarding to port
3000. The dashboard has no authentication, so keep it on a trusted network.

See [AGENTS.md](AGENTS.md) for changes to the dashboard.
