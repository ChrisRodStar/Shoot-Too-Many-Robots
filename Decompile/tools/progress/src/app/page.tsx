import type { CSSProperties } from 'react';
import { Explorer } from './explorer';
import { IslandNav } from './island-nav';
import { UnitsBoard } from './units-board';
import {
  formatAge,
  formatBytes,
  formatDuration,
  formatInt,
  formatPercent,
  formatTimestamp,
  kindMeta,
} from '@/lib/format';
import {
  loadProgress,
  type AgentStatus,
  type ProgressMissing,
  type QuotaStatus,
} from '@/lib/progress';

export const dynamic = 'force-dynamic';

const AGENT_ACTIVE_MS = 10 * 60 * 1000;

const UNKNOWN_AGENT: AgentStatus = {
  attached: false,
  state: 'unknown',
  agent: '',
  task: '',
  detail: '',
  updatedAt: null,
  workers: [],
  session: null,
};

function rowState(state: AgentStatus['state'], updatedAt: string | null) {
  const ageMs = updatedAt ? Date.now() - Date.parse(updatedAt) : null;
  const fresh = ageMs !== null && Number.isFinite(ageMs) && ageMs >= 0 && ageMs < AGENT_ACTIVE_MS;
  const working = state === 'working' && fresh;
  const blocked = state === 'blocked' && fresh;
  const label = working
    ? 'Working'
    : blocked
      ? 'Blocked'
      : state === 'idle'
        ? 'Idle'
        : fresh
          ? state.toUpperCase()
          : 'Last seen';
  return { fresh, working, blocked, label };
}

function AgentStrip({ agent = UNKNOWN_AGENT }: { agent?: AgentStatus }) {
  const rows =
    agent.workers.length > 0
      ? agent.workers
      : [
          {
            label: 'DECOMPILATION AGENT',
            state: agent.state,
            task: agent.task,
            detail: agent.detail,
            updatedAt: agent.updatedAt,
          },
        ];
  const primary = rows[0];
  const extraWorkers = rows.slice(1);
  const session = agent.session;
  const view = rowState(primary.state, primary.updatedAt);
  const taskLine =
    [primary.task, primary.detail].filter(Boolean).join(' · ') ||
    (agent.attached ? 'Waiting for next task.' : 'No agent has reported activity.');

  return (
    <div
      className={`ops-ribbon${view.working ? ' is-working' : ''}${
        view.blocked ? ' is-blocked' : ''
      }`}
    >
      <div className="ops-ribbon-main">
        <span
          className="agent-pulse"
          role="status"
          aria-label={agent.attached && primary.updatedAt ? view.label : 'No status'}
          title={agent.attached && primary.updatedAt ? view.label : 'No status'}
        />

        <p className="ops-task" title={taskLine}>
          {taskLine}
        </p>

        <div className="ops-meta">
          <span className="agent-updated">
            {primary.updatedAt ? `Updated ${formatAge(primary.updatedAt)}` : 'No heartbeat'}
          </span>
          {session ? (
            <span className="ops-session-pill">
              {session.startedAt ? `${formatDuration(session.startedAt)} · ` : ''}
              {formatInt(session.waves)} waves · {formatInt(session.functions)} matches
            </span>
          ) : null}
        </div>
      </div>

      {extraWorkers.length > 0 ? (
        <details className="ops-workers">
          <summary>
            Active workers ({extraWorkers.length})
          </summary>
          <div className="ops-worker-list">
            {extraWorkers.map((row, index) => {
              const wView = rowState(row.state, row.updatedAt);
              const wTask = [row.task, row.detail].filter(Boolean).join(' · ') || 'Idle';
              return (
                <div
                  key={`${row.label}-${index}`}
                  className={`ops-worker-row${wView.working ? ' is-working' : ''}${
                    wView.blocked ? ' is-blocked' : ''
                  }`}
                >
                  <span className="agent-pulse" aria-hidden="true" />
                  <span className="agent-label">{row.label}</span>
                  <span className="agent-badge">{wView.label}</span>
                  <span className="ops-worker-task" title={wTask}>
                    {wTask}
                  </span>
                  <span className="agent-updated">
                    {row.updatedAt ? formatAge(row.updatedAt) : '—'}
                  </span>
                </div>
              );
            })}
          </div>
        </details>
      ) : null}
    </div>
  );
}

/**
 * OpenRouter's free-model allowance, as published by GET /api/v1/key and cached
 * by tools/orchestrator/quota.py.
 */
function QuotaPanel({ quota }: { quota: QuotaStatus | null }) {
  if (!quota?.ok) {
    return (
      <div className="ops-quota is-empty" aria-labelledby="quota-title">
        <div className="ops-quota-summary">
          <p className="mini-label" id="quota-title">
            OpenRouter · Free-model pool
          </p>
          <p className="quota-error">{quota?.error || 'Waiting for quota data'}</p>
        </div>
      </div>
    );
  }

  const remainingPct = quota.limit > 0 ? (quota.remaining / quota.limit) * 100 : 0;

  return (
    <div className="ops-quota" aria-labelledby="quota-title">
      <div className="ops-quota-summary">
        <div className="ops-quota-top">
          <p className="mini-label" id="quota-title">
            OpenRouter · Free-model pool
          </p>
          <span className="ops-quota-reset">
            Resets {quota.resetsAtLabel || '00:00 UTC'}
          </span>
        </div>

        <div className="ops-quota-headline">
          <strong>{formatInt(quota.remaining)}</strong>
          <span>/ {formatInt(quota.limit)} requests left</span>
        </div>

        <Meter
          value={quota.remaining}
          max={quota.limit}
          label="Free model requests remaining today"
          tone={remainingPct < 20 ? 'amber' : 'green'}
          size="md"
        />
      </div>

      {quota.accounts.length > 0 ? (
        <div className="ops-accounts" aria-label="OpenRouter account breakdown">
          {quota.accounts.map((account) => {
            const pct = account.limit > 0 ? (account.remaining / account.limit) * 100 : 0;
            return (
              <div
                key={account.label}
                className={`ops-account-card${!account.ok ? ' is-error' : ''}`}
              >
                <div className="ops-account-head">
                  <span className="ops-account-name">{account.label}</span>
                  <span className="ops-account-pct">
                    {account.ok ? `${pct.toFixed(0)}%` : 'ERR'}
                  </span>
                </div>
                {account.ok ? (
                  <>
                    <p className="ops-account-val">
                      {formatInt(account.remaining)}{' '}
                      <span>/ {formatInt(account.limit)}</span>
                    </p>
                    <Meter
                      value={account.remaining}
                      max={account.limit}
                      label={`${account.label} remaining requests`}
                      tone={pct < 20 ? 'amber' : 'green'}
                      size="sm"
                    />
                  </>
                ) : (
                  <p className="ops-account-err">{account.error || 'Unavailable'}</p>
                )}
              </div>
            );
          })}
        </div>
      ) : null}
    </div>
  );
}

interface MeterProps {
  value: number;
  max: number;
  label: string;
  tone?: 'amber' | 'green';
  size?: 'hero' | 'md' | 'sm';
}

function Meter({ value, max, label, tone = 'green', size = 'sm' }: MeterProps) {
  const width = max > 0 ? Math.min(100, (value / max) * 100) : 0;
  return (
    <div
      className={`meter meter-${size} meter-${tone}`}
      role="progressbar"
      aria-label={label}
      aria-valuemin={0}
      aria-valuemax={max}
      aria-valuenow={value}
    >
      <span
        className="meter-fill"
        style={
          {
            width: `${width}%`,
            minWidth: width > 0 ? (size === 'hero' ? '8px' : '3px') : 0,
          } as CSSProperties
        }
      />
    </div>
  );
}

function MissingState({ data }: { data: ProgressMissing }) {
  return (
    <div className="shell">
      <main className="missing">
        <div className="missing-panel">
          <p className="mini-label">Index error · {data.reason}</p>
          <h1>Progress data unavailable</h1>
          <p className="lede">{data.detail}</p>
          {data.root ? (
            <p className="table-note">
              ROOT <code>{data.root}</code>
            </p>
          ) : null}
          <ul className="missing-list">
            {data.expected.map((item) => (
              <li key={item}>{item}</li>
            ))}
          </ul>
          <p className="mini-label">Regenerate the indexes</p>
          <pre className="missing-command">{`./Decompile/tools/export.sh game 4
python3 Decompile/tools/match/verify.py`}</pre>
          <p className="table-note">
            Or point the dashboard at another tree with <code>SMR_DECOMPILE_ROOT</code>.
          </p>
        </div>
      </main>
    </div>
  );
}

export default function Page() {
  const data = loadProgress();
  if (!data.ok) return <MissingState data={data} />;

  const { totals, game, kinds, units, matchedFunctions, namespaces } = data;
  const maxNamespace = Math.max(1, ...namespaces.map((item) => item.count));

  const verified = data.verification;
  const verifiedCount = verified?.matched ?? totals.matched;
  const verifiedBytes = verified?.bytes ?? totals.matchedBytes;
  const verifiedPct = totals.functions > 0 ? (verifiedCount / totals.functions) * 100 : 0;
  const verifiedBytesPct = totals.bytes > 0 ? (verifiedBytes / totals.bytes) * 100 : 0;

  const today = new Date().toISOString().slice(0, 10);
  const todayRow = data.report?.daily?.find((d) => d.day === today);
  const recentDaily = data.report?.daily ? data.report.daily.slice(-7).reverse() : [];
  const maxDailyBytes = Math.max(1, ...recentDaily.map((d) => d.bytes));

  return (
    <>
      <a className="skip-link" href="#main-content">
        Skip to content
      </a>

      <IslandNav title={game.title} hasReport={Boolean(data.report)} />

      <main id="main-content">
        <section className="hero" aria-labelledby="page-title">
          <div className="hero-bg" aria-hidden="true">
            <div className="hero-ambient" />
            <div className="hero-grid-bg" />
            <div className="hero-scrim" />
          </div>

          <div className="hero-inner shell">
            <div className="hero-stage">
              <p className="hero-eyebrow">
                <span className="little-line" aria-hidden="true" />
                <span>{game.title} · Byte-Exact C++ Rebuild</span>
              </p>

              <h1 id="page-title">
                Rebuilding the game.
                <br />
                <span className="hero-accent-line">
                  One <em>byte</em> at a time.
                </span>
              </h1>

              <p className="hero-description">
                Every function counted here is rewritten in C/C++, compiled with the original
                MSVC 2008 SP1 toolchain, and accepted only when its machine code matches the
                shipped binary byte-for-byte.
              </p>

              <div className="hero-actions">
                <a className="button primary" href="#registry">
                  Browse match registry
                </a>
                <a className="button secondary" href="#units">
                  Inspect priority units
                </a>
              </div>

              <div className="hero-telemetry" aria-label="Headline coverage metrics">
                <div className="hero-stat-strip">
                  <div className="hero-stat is-accent">
                    <span className="hero-stat-label">Functions matched</span>
                    <strong className="hero-stat-val">{formatInt(verifiedCount)}</strong>
                    <span className="hero-stat-sub">
                      of {formatInt(totals.functions)} · {formatPercent(verifiedPct, 2)}
                    </span>
                  </div>

                  <div className="hero-stat">
                    <span className="hero-stat-label">Bytes matched</span>
                    <strong className="hero-stat-val">{formatInt(verifiedBytes)}</strong>
                    <span className="hero-stat-sub">
                      of {formatBytes(totals.bytes)} · {formatPercent(verifiedBytesPct, 2)}
                    </span>
                  </div>

                  <div className="hero-stat">
                    <span className="hero-stat-label">Matched today</span>
                    <strong className="hero-stat-val">
                      {todayRow ? `+${formatInt(todayRow.functions)}` : '+0'}
                    </strong>
                    <span className="hero-stat-sub">
                      {todayRow
                        ? `+${formatInt(todayRow.bytes)} B verified`
                        : 'No cycle yet today'}
                    </span>
                  </div>

                  <div className="hero-stat">
                    <span className="hero-stat-label">Active units</span>
                    <strong className="hero-stat-val">{formatInt(totals.matchedUnits)}</strong>
                    <span className="hero-stat-sub">of {formatInt(totals.units)} inferred</span>
                  </div>
                </div>

                <div className="hero-meters">
                  <div className="meter-row">
                    <span className="meter-name">.text bytes</span>
                    <Meter
                      value={verifiedBytes}
                      max={totals.bytes}
                      label="Bytes matched byte-for-byte"
                      size="hero"
                    />
                    <span className="meter-pct">{formatPercent(verifiedBytesPct, 2)}</span>
                  </div>
                  <div className="meter-row">
                    <span className="meter-name">Functions</span>
                    <Meter
                      value={verifiedCount}
                      max={totals.functions}
                      label="Functions matched byte-for-byte"
                      size="hero"
                    />
                    <span className="meter-pct">{formatPercent(verifiedPct, 2)}</span>
                  </div>
                </div>
              </div>
            </div>

            <div className="hero-bottom">
              <span>
                {game.image} · cl {game.clVersion}
              </span>
              <a href="#activity">
                SCROLL TO EXPLORE <span aria-hidden="true">↓</span>
              </a>
              <span>
                {formatInt(totals.functions - verifiedCount)} functions ·{' '}
                {formatBytes(totals.bytes - verifiedBytes)} remaining
              </span>
            </div>
          </div>
        </section>

        <div className="shell dashboard-body">

          <section className="section" id="activity" aria-labelledby="activity-title">
            <div className="section-head">
              <div>
                <h2 id="activity-title" className="section-title">
                  Live operations
                </h2>
                <p className="section-subtitle">
                  Active decompilation heartbeat and shared OpenRouter request pool.
                </p>
              </div>
            </div>
            <div className="panel ops-deck">
              <AgentStrip agent={data.agent} />
              <QuotaPanel quota={data.quota} />
            </div>
          </section>

          <UnitsBoard units={units} />

          {data.report ? (
            <section className="section" id="report" aria-labelledby="report-title">
              <div className="section-head">
                <div>
                  <h2 id="report-title" className="section-title">
                    Reconstruction report
                  </h2>
                  <p className="section-subtitle">
                    Unit coverage, remaining bytes by function size band, and recent daily output.
                  </p>
                </div>
              </div>

              <div className="report-summary">
                <div className="report-stat">
                  <p className="mini-label">In scope</p>
                  <strong>{formatInt(data.report.scope.functions)}</strong>
                  <span>{formatBytes(data.report.scope.bytes)} indexed .text</span>
                </div>
                <div className="report-stat">
                  <p className="mini-label">Real unit coverage</p>
                  <strong>{formatInt(data.report.unitCoverage.bytes)} B</strong>
                  <span>
                    {formatPercent(data.report.unitCoverage.percent, 3)} across{' '}
                    {data.report.unitCoverage.units} unit
                    {data.report.unitCoverage.units === 1 ? '' : 's'}
                  </span>
                </div>
                <div className="report-stat">
                  <p className="mini-label">C-attributed</p>
                  <strong>{formatInt(data.report.attributed.cBytes)} B</strong>
                  <span>Handwritten C/C++ bytes</span>
                </div>
                <div className="report-stat">
                  <p className="mini-label">Compiler debt</p>
                  <strong>{formatInt(data.report.attributed.compilerGeneratedBytes)} B</strong>
                  <span>
                    {formatInt(data.report.attributed.compilerGeneratedFunctions)} compiler-emitted
                    bodies
                  </span>
                </div>
              </div>

              <div className="report-grid">
                <div className="table-wrap">
                  <table>
                    <thead>
                      <tr>
                        <th scope="col">Size band</th>
                        <th scope="col" className="num">
                          Functions
                        </th>
                        <th scope="col" className="num">
                          Total bytes
                        </th>
                        <th scope="col" className="num">
                          Matched
                        </th>
                        <th scope="col" className="num">
                          Share left
                        </th>
                      </tr>
                    </thead>
                    <tbody>
                      {data.report.bands.map((b) => {
                        const left = b.bytes - b.matchedBytes;
                        const totalLeft = data.report!.scope.bytes - data.report!.matched.bytes;
                        const sharePct = (left / Math.max(1, totalLeft)) * 100;
                        return (
                          <tr key={b.band}>
                            <td className="unit-name">{b.band.replace(/-/g, '–')} B</td>
                            <td className="num">{formatInt(b.functions)}</td>
                            <td className="num">{formatInt(b.bytes)}</td>
                            <td className="num">{formatInt(b.matchedBytes)}</td>
                            <td className="num">
                              <span className="share-cell">
                                <span className="share-bar" aria-hidden="true">
                                  <span style={{ width: `${Math.min(100, sharePct)}%` }} />
                                </span>
                                <span>{formatPercent(sharePct, 1)}</span>
                              </span>
                            </td>
                          </tr>
                        );
                      })}
                    </tbody>
                  </table>
                </div>

                <aside className="panel daily-card" aria-label="Recent daily progress">
                  <p className="mini-label">Recent daily velocity</p>
                  {recentDaily.length > 0 ? (
                    <ol className="daily-list">
                      {recentDaily.map((d) => (
                        <li key={d.day} className="daily-item">
                          <div className="daily-row-head">
                            <span className="daily-day">{d.day}</span>
                            <span className="daily-nums">
                              +{formatInt(d.functions)} fn · +{formatInt(d.bytes)} B
                            </span>
                          </div>
                          <span className="daily-track" aria-hidden="true">
                            <span
                              className="daily-fill"
                              style={{ width: `${Math.max(4, (d.bytes / maxDailyBytes) * 100)}%` }}
                            />
                          </span>
                        </li>
                      ))}
                    </ol>
                  ) : (
                    <p className="table-note">No daily history recorded yet.</p>
                  )}
                </aside>
              </div>
            </section>
          ) : null}

          <Explorer
            units={units}
            functions={matchedFunctions}
            kinds={kinds}
            integrity={
              <div className="registry-integrity" aria-label="Registry integrity">
                <strong>Verified registry</strong>
                <span>
                  {verified
                    ? `${formatInt(verified.matched)} of ${formatInt(verified.functions)} entries passed · ${formatTimestamp(verified.generatedAt)} UTC`
                    : 'Verification report unavailable for the current registry.'}
                </span>
              </div>
            }
          />

          <details className="technical-details" id="technical">
            <summary>Technical details · Export pipeline, match kinds, and recovered symbols</summary>
            <div className="technical-body">
              <p className="verification-meta">
                {formatInt(verifiedBytes)} B matched · {formatPercent(verifiedBytesPct, 3)} of
                indexed code · {game.compiler} · {game.image}
                {data.link
                  ? ` · ${formatInt(data.link.objects)} objs / ${formatInt(data.link.unmatchedGameTargets)} unresolved targets`
                  : ''}
              </p>

              <div>
                <div className="manifest-head">
                  <p className="mini-label">Functions exported as C</p>
                  <p className="manifest-total">
                    {formatInt(totals.decompiled)} / {formatInt(totals.functions)} (
                    {formatPercent(totals.decompiledPct, 2)}) · {formatInt(totals.failed)} rejected
                  </p>
                </div>
                <Meter
                  value={totals.decompiled}
                  max={totals.functions}
                  label="Functions with generated C"
                  size="md"
                />
              </div>

              <section aria-labelledby="manifest-title">
                <div className="manifest-head">
                  <p className="mini-label" id="manifest-title">
                    Matches by kind
                  </p>
                  <p className="manifest-total">
                    {formatInt(totals.matched)} FUNCTIONS · {formatInt(totals.matchedBytes)} BYTES
                  </p>
                </div>
                <div className="manifest-grid">
                  {kinds.map((item) => {
                    const meta = kindMeta(item.kind);
                    return (
                      <article
                        key={item.kind}
                        className="manifest-tile"
                        style={{ '--kind': meta.color } as CSSProperties}
                      >
                        <span className="manifest-kind">{meta.label}</span>
                        <strong>{formatInt(item.count)}</strong>
                        <span className="manifest-meta">
                          {formatPercent((item.count / Math.max(1, totals.matched)) * 100, 1)} ·{' '}
                          {formatInt(item.bytes)} B
                        </span>
                        <span className="manifest-bar" aria-hidden="true">
                          <span
                            style={{
                              width: `${(item.count / Math.max(1, totals.matched)) * 100}%`,
                            }}
                          />
                        </span>
                      </article>
                    );
                  })}
                </div>
              </section>

              <section aria-labelledby="naming-title">
                <div className="manifest-head">
                  <p className="mini-label" id="naming-title">
                    Recovered symbols &amp; RTTI
                  </p>
                </div>
                <div className="naming-layout">
                  <div>
                    <div className="naming-big">
                      <span className="naming-value">{formatPercent(totals.namedPct)}</span>
                      <div>
                        <p>{formatInt(totals.named)} functions carry a name</p>
                        <p className="dim">
                          {formatInt(totals.unnamed)} are still bare FUN_ placeholders
                        </p>
                      </div>
                    </div>
                    <Meter
                      value={totals.named}
                      max={totals.functions}
                      label="Functions with recovered names"
                      size="md"
                    />
                    <div className="naming-stats">
                      <div>
                        <b>{formatInt(totals.exportsNamed)}</b>
                        <span>EXPORT / RTTI NAMES</span>
                      </div>
                      <div>
                        <b>{formatInt(totals.labels)}</b>
                        <span>VTABLE LABELS · GUESS</span>
                      </div>
                      <div>
                        <b>{formatInt(totals.vtables)}</b>
                        <span>VTABLES · {formatInt(totals.classes)} CLASSES</span>
                      </div>
                      <div>
                        <b>{formatInt(totals.slots)}</b>
                        <span>VIRTUAL SLOTS</span>
                      </div>
                      <div>
                        <b>{formatInt(totals.suggestions)}</b>
                        <span>NAME SUGGESTIONS</span>
                      </div>
                      <div>
                        <b>{formatInt(totals.strings)}</b>
                        <span>FUNCS WITH STRINGS</span>
                      </div>
                    </div>
                  </div>

                  <aside>
                    <p className="mini-label">Top recovered scopes</p>
                    <ol className="namespace-list">
                      {namespaces.map((item) => (
                        <li key={item.name}>
                          <span className="ns-name">{item.name}</span>
                          <span className="ns-bar" aria-hidden="true">
                            <span style={{ width: `${(item.count / maxNamespace) * 100}%` }} />
                          </span>
                          <span className="ns-count">{item.count}</span>
                        </li>
                      ))}
                    </ol>
                    <div className="structure-note">
                      <p className="mini-label">Structure</p>
                      <p>
                        {formatInt(totals.calls)} call edges · {formatInt(totals.sourceFiles)}{' '}
                        generated files · {formatBytes(totals.sourceBytes)} of C
                      </p>
                      <p className="dim">
                        {formatInt(totals.failed)} functions rejected by the decompiler and kept
                        in-tree.
                      </p>
                    </div>
                  </aside>
                </div>
              </section>
            </div>
          </details>
        </div>
      </main>

      <div className="shell">
        <footer>
          <div className="footer-meta">
            <div>
              <span className="mini-label">Verify</span>
              <code>python3 Decompile/tools/match/verify.py</code>
            </div>
            <div>
              <span className="mini-label">Source</span>
              <code>{data.sourceLabel}/config/matched.json</code>
            </div>
            <div>
              <span className="mini-label">Data built</span>
              <code>{formatTimestamp(data.dataBuiltAt)} UTC</code>
            </div>
          </div>
          <p className="legal">
            Local metadata only · no game bytes are stored or served · generated C is not playable.
          </p>
        </footer>
      </div>
    </>
  );
}
