import type { CSSProperties } from 'react';
import { Explorer } from './explorer';
import { LiveRefresh } from './live-refresh';
import {
  formatAge,
  formatBytes,
  formatDuration,
  formatInt,
  formatPercent,
  formatTimestamp,
  kindMeta,
} from '@/lib/format';
import { loadProgress, type AgentStatus, type FamilyPlan, type ProgressMissing, type QuotaStatus } from '@/lib/progress';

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
          : 'Stale';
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
  const session = agent.session;

  function renderRow(row: (typeof rows)[number], index: number) {
    const view = rowState(row.state, row.updatedAt);
    const task =
      [row.task, row.detail].filter(Boolean).join(' — ') ||
      (agent.attached ? '' : 'No agent has reported activity.');
    return (
      <div
        key={`${row.label}-${index}`}
        className={`agent-strip${view.working ? ' is-working' : ''}${
          view.blocked ? ' is-blocked' : ''
        }${index > 0 ? ' is-sub' : ''}`}
      >
        <span className="agent-pulse" aria-hidden="true" />
        <span className="agent-label" title={agent.agent || undefined}>
          {row.label}
        </span>
        <span className="agent-state" role="status">
          {agent.attached && row.updatedAt ? view.label : 'No status'}
        </span>
        <span className="agent-task" title={task}>
          {task}
        </span>
        <span className="agent-updated">
          {row.updatedAt ? `Updated ${formatAge(row.updatedAt)}` : 'No heartbeat'}
        </span>
      </div>
    );
  }

  return (
    <div className="agent-stack">
      {rows.slice(0, 1).map(renderRow)}
      {rows.length > 1 || session ? (
        <details className="worker-details">
          <summary>Workers and session</summary>
          {rows.slice(1).map((row, index) => renderRow(row, index + 1))}
          {session ? (
            <p className="agent-session">
              {session.startedAt ? formatDuration(session.startedAt) : '—'} ·{' '}
              {formatInt(session.waves)} waves · {formatInt(session.functions)} matches reported
            </p>
          ) : null}
        </details>
      ) : null}
    </div>
  );
}

/**
 * OpenRouter's free-model allowance, as published by GET /api/v1/key and cached
 * by tools/orchestrator/quota.py. The orchestrator reads the same file before it
 * feeds another wave.
 */
function QuotaPanel({ quota }: { quota: QuotaStatus | null }) {
  if (!quota?.ok) {
    return (
      <section className="quota is-empty" aria-labelledby="quota-title">
        <p className="mini-label" id="quota-title">
          OpenRouter · Free-model quota
        </p>
        <p className="quota-error">{quota?.error || 'Waiting for quota data'}</p>
      </section>
    );
  }
  return (
    <section className="quota" aria-labelledby="quota-title">
      <p className="mini-label" id="quota-title">OpenRouter free requests</p>
      <p className="quota-value">
        {formatInt(quota.remaining)} <span>remaining</span>
      </p>
      <p className="quota-reset">Resets daily at {quota.resetsAtLabel || '00:00 UTC'}</p>
      <details className="worker-details">
        <summary>Usage details</summary>
        <div className="quota-body">
          <p>{formatInt(quota.used)} of {formatInt(quota.limit)} used today ({quota.percent.toFixed(1)}%)</p>
          <Meter
            value={quota.used}
            max={quota.limit}
            label="Free model requests used today"
            tone="amber"
            size="md"
          />
          {quota.checkedAt ? (
            <p className="side-copy dim">Checked {formatTimestamp(quota.checkedAt)} UTC</p>
          ) : null}
        </div>
      </details>
    </section>
  );
}

/**
 * The queue the agents are actually working through. Derived from the same
 * shared-body scan as the goal, so it cannot drift from the registry: a family
 * leaves the list when its last member is verified.
 */
function QueuePanel({ plan }: { plan: FamilyPlan | null }) {
  if (!plan || plan.open.length === 0) {
    return <p className="queue-empty">{plan ? 'All scanned shared-body families are matched.' : 'Shared-body targets are unavailable because the original image could not be read.'}</p>;
  }
  const rows = plan.open.slice(0, 6);
  return (
    <section className="queue" aria-labelledby="queue-title">
      <div className="queue-head">
        <p className="mini-label" id="queue-title">
          Suggested shared-body targets
        </p>
        <span className="queue-meta">
          {formatInt(plan.landed)} / {formatInt(plan.families)} families matched ·{' '}
          {formatInt(plan.members - plan.matchedMembers)} functions remaining
        </span>
      </div>
      <p className="queue-explanation">
        Each family groups functions with identical original bytes. Largest open family first.
        {' '}{formatInt(plan.matchedMembers)} of {formatInt(plan.members)} functions in these families matched.
      </p>
      <ol className="queue-list">
        {rows.map((family, index) => (
          <li
            key={`${family.size}-${family.sample}`}
            className={`queue-row${index === 0 ? ' is-current' : ''}`}
          >
            <span className="queue-index">{String(index + 1).padStart(2, '0')}</span>
            <span className="queue-body">
              <b>
                {formatInt(family.open)} × {family.size} B
              </b>
              <em>
                {family.sample} · {family.sampleName} · {family.bank}
              </em>
            </span>
            <span className="queue-count">
              {formatInt(family.matched)}/{formatInt(family.count)}
            </span>
            <Meter
              value={family.matched}
              max={family.count}
              label={`${family.count} bodies of ${family.size} bytes, ${family.matched} matched`}
              tone={index === 0 ? 'amber' : 'green'}
              size="sm"
            />
          </li>
        ))}
      </ol>
    </section>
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
            minWidth: width > 0 ? (size === 'hero' ? '7px' : '2px') : 0,
          } as CSSProperties
        }
      />
    </div>
  );
}

function MissingState({ data }: { data: ProgressMissing }) {
  return (
    <div className="term">
      <main className="missing">
        <div className="missing-panel">
          <p className="eyebrow">Index error · {data.reason}</p>
          <h1>Progress data unavailable</h1>
          <p className="missing-copy">{data.detail}</p>
          {data.root ? (
            <p className="missing-root">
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
          <p className="missing-foot">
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

  const { totals, game, kinds, banks, matchedFunctions, namespaces } = data;
  const maxNamespace = Math.max(1, ...namespaces.map((item) => item.count));

  // The verifier's own totals when its last run covers the current registry;
  // otherwise fall back to the registry's declared sizes. The two differ only
  // where the compiler also emits a switch table inside the function symbol.
  const verified = data.verification;
  const verifiedCount = verified?.matched ?? totals.matched;
  const verifiedBytes = verified?.bytes ?? totals.matchedBytes;
  const verifiedPct = totals.functions > 0 ? (verifiedCount / totals.functions) * 100 : 0;
  const verifiedBytesPct = totals.bytes > 0 ? (verifiedBytes / totals.bytes) * 100 : 0;

  const plan = data.plan;

  return (
    <div className="term">
      <header className="topbar">
        <a className="brand" href="#top" aria-label="Back to the top of the decompilation dashboard">
          <span className="brand-copy"><b>{game.title}</b></span>
        </a>
        <nav className="dashboard-nav" aria-label="Dashboard sections">
          <a href="#activity">Activity</a>
          <a href="#rebuild">Rebuild</a>
          <a href="#registry">Registry</a>
          <a href="#technical">Technical details</a>
        </nav>
        <div className="topbar-meta">
          <LiveRefresh />
        </div>
      </header>

      <main id="top">
        <section className="hero" aria-labelledby="page-title">
          <div className="hero-inner">
            <h1 id="page-title">Rebuilding the game, one byte at a time</h1>
            <p className="lede">
              Every function counted here was rewritten in C/C++, compiled with the original
              MSVC 2008 compiler, and accepted only when its machine code is byte-identical
              to the shipped game.
            </p>
            <div className="stat-grid">
              <div className="stat-card">
                <span className="stat-label">Functions matched</span>
                <p className="stat-value">{formatInt(verifiedCount)}</p>
                <p className="stat-meta">of {formatInt(totals.functions)} in scope · {formatPercent(verifiedPct, 1)}</p>
              </div>
              <div className="stat-card">
                <span className="stat-label">Bytes matched</span>
                <p className="stat-value">{formatInt(verifiedBytes)}</p>
                <p className="stat-meta">of {formatInt(totals.bytes)} in scope · {formatPercent(verifiedBytesPct, 2)}</p>
              </div>
              <div className="stat-card">
                <span className="stat-label">Still to do</span>
                <p className="stat-value">{formatInt(totals.functions - verifiedCount)}</p>
                <p className="stat-meta">functions · {formatInt(totals.bytes - verifiedBytes)} bytes left</p>
              </div>
              {(() => {
                const today = new Date().toISOString().slice(0, 10);
                const row = data.report?.daily?.find((d) => d.day === today);
                return (
                  <div className="stat-card">
                    <span className="stat-label">Matched today</span>
                    <p className="stat-value">{row ? `+${formatInt(row.functions)}` : '+0'}</p>
                    <p className="stat-meta">
                      {row ? `functions · +${formatInt(row.bytes)} bytes` : 'functions · no cycle yet today'}
                    </p>
                  </div>
                );
              })()}
            </div>
            <div className="meter-rows">
              <div className="meter-row">
                <span className="meter-name">Bytes</span>
                <Meter value={verifiedBytes} max={totals.bytes} label="Bytes matched byte-for-byte" />
                <span className="meter-pct">{formatPercent(verifiedBytesPct, 1)}</span>
              </div>
              <div className="meter-row">
                <span className="meter-name">Functions</span>
                <Meter value={verifiedCount} max={totals.functions} label="Functions matched byte-for-byte" />
                <span className="meter-pct">{formatPercent(verifiedPct, 1)}</span>
              </div>
            </div>
            <p className="hero-left">
              {formatInt(totals.functions - verifiedCount)} functions ·{' '}
              {formatInt(totals.bytes - verifiedBytes)} bytes left
              {data.report ? (
                <>
                  {' '}· {formatInt(data.report.attributed.compilerGeneratedBytes)} B of the
                  matched bytes are compiler-generated debt
                </>
              ) : null}
            </p>
            <a className="registry-link" href="#registry">Browse match registry <span aria-hidden="true">↓</span></a>
          </div>
        </section>

        <section className="section" id="rebuild" aria-labelledby="rebuild-title">
          <div className="section-head">
            <div>
              <h2 id="rebuild-title" className="section-title">Distance to a rebuild</h2>
            </div>
          </div>
          <section className="rails" aria-label="Rebuild coverage and link gaps">
            <div className="rail">
              <div className="rail-head">
                <span className="mini-label">.text bytes rebuilt</span>
                <span className="rail-pct">{formatPercent(verifiedBytesPct, 3)}</span>
              </div>
              <p className="rail-value">
                {formatInt(verifiedBytes)}
                <span> / {formatInt(totals.bytes)}</span>
              </p>
              <Meter value={verifiedBytes} max={totals.bytes} label="Bytes rebuilt" />
              <p className="rail-note">
                {formatInt(totals.bytes - verifiedBytes)} bytes still unmatched
              </p>
            </div>

            <div className="rail">
              <div className="rail-head">
                <span className="mini-label">Functions rebuilt</span>
                <span className="rail-pct">{formatPercent(verifiedPct, 2)}</span>
              </div>
              <p className="rail-value">
                {formatInt(verifiedCount)}
                <span> / {formatInt(totals.functions)}</span>
              </p>
              <Meter value={verifiedCount} max={totals.functions} label="Functions rebuilt" />
              <p className="rail-note">
                {formatInt(totals.functions - verifiedCount)} functions still unmatched
              </p>
            </div>

            <div className="rail">
              <div className="rail-head">
                <span className="mini-label">Link gaps</span>
              </div>
              {data.link ? (
                <>
                  <p className="rail-value">
                    {formatInt(data.link.unmatchedGameTargets)}
                    <span> bodies · {formatInt(data.link.dataSymbols)} data symbols</span>
                  </p>
                  <p className="rail-note">
                    {formatInt(data.link.objects)} objects ·{' '}
                    {formatInt(data.link.definedFunctions)} functions defined ·{' '}
                    {formatInt(data.link.importSymbols)} imports
                  </p>
                  {data.link.topMissingGame.length > 0 ? (
                    <p className="rail-note">
                      biggest gap {data.link.topMissingGame[0][0]} (called by{' '}
                      {formatInt(data.link.topMissingGame[0][1])} objects)
                    </p>
                  ) : null}
                </>
              ) : (
                <p className="rail-note">
                  Run <code>python3 Decompile/tools/match/link_report.py --json</code> to measure it.
                </p>
              )}
            </div>
          </section>
        </section>

        <section className="activity section" id="activity" aria-labelledby="activity-title">
          <h2 id="activity-title" className="section-title">Activity</h2>
          <div className="activity-layout">
            <AgentStrip agent={data.agent} />
            <QuotaPanel quota={data.quota} />
          </div>
          <details className="technical-details target-details">
            <summary>Suggested matching targets</summary>
            <QueuePanel plan={plan} />
          </details>
        </section>

        <section className="section" id="units" aria-labelledby="units-title">
          <div className="section-head">
            <div>
              <h2 id="units-title" className="section-title">Units to rebuild</h2>
            </div>
          </div>
          <div className="table-wrap">
            <table className="unit-table">
              <thead>
                <tr>
                  <th>Unit</th>
                  <th>Functions</th>
                  <th>Matched</th>
                  <th>Bytes left</th>
                  <th>Done</th>
                </tr>
              </thead>
              <tbody>
                {data.units.map((u) => (
                  <tr key={u.name}>
                    <td className="unit-name">{u.name}</td>
                    <td>{formatInt(u.functions)}</td>
                    <td>{formatInt(u.matched)}</td>
                    <td>{formatInt(u.bytes - u.matchedBytes)}</td>
                    <td>{formatPercent(u.percent, 1)}</td>
                  </tr>
                ))}
              </tbody>
            </table>
          </div>
          <p className="rail-note">
            Inferred from recovered names and the call graph. A unit is done when its functions
            live in src/rebuild as one C++ file and still verify byte-exactly.
          </p>
        </section>

        {data.report ? (
          <section className="section" id="report" aria-labelledby="report-title">
            <div className="section-head">
              <div>
                <h2 id="report-title" className="section-title">Reconstruction report</h2>
              </div>
            </div>
            <p className="rail-note">
              {formatInt(data.report.scope.functions)} functions in scope ·{' '}
              {formatPercent(data.report.matched.functionPercent, 2)} of functions matched ·{' '}
              {formatPercent(data.report.matched.bytePercent, 3)} of bytes
            </p>
            <p className="rail-note">
              <strong>{formatInt(data.report.unitCoverage.bytes)} B</strong> in real units
              {' '}({formatPercent(data.report.unitCoverage.percent, 3)} of .text,{' '}
              {data.report.unitCoverage.units} unit
              {data.report.unitCoverage.units === 1 ? '' : 's'}) ·{' '}
              {formatInt(data.report.attributed.cBytes)} B C-attributed
            </p>
            <div className="table-wrap">
              <table className="unit-table">
                <thead>
                  <tr>
                    <th>Size band</th>
                    <th>Functions</th>
                    <th>Bytes</th>
                    <th>Matched bytes</th>
                    <th>Share of what is left</th>
                  </tr>
                </thead>
                <tbody>
                  {data.report.bands.map((b) => {
                    const left = b.bytes - b.matchedBytes;
                    const totalLeft = data.report!.scope.bytes - data.report!.matched.bytes;
                    return (
                      <tr key={b.band}>
                        <td className="unit-name">{b.band} B</td>
                        <td>{formatInt(b.functions)}</td>
                        <td>{formatInt(b.bytes)}</td>
                        <td>{formatInt(b.matchedBytes)}</td>
                        <td>{formatPercent((left / Math.max(1, totalLeft)) * 100, 1)}</td>
                      </tr>
                    );
                  })}
                </tbody>
              </table>
            </div>
            {data.report.daily.length > 0 ? (
              <p className="rail-note">
                Recent days:{' '}
                {data.report.daily
                  .slice(-5)
                  .map((d) => `${d.day} +${formatInt(d.functions)} fn / +${formatInt(d.bytes)} B`)
                  .join(' · ')}
              </p>
            ) : null}
          </section>
        ) : null}

        <Explorer
          banks={banks}
          functions={matchedFunctions}
          kinds={kinds}
          integrity={
            <section className="registry-integrity" aria-label="Registry integrity">
              <strong>Registry verification</strong>
              <span>
                {verified
                  ? `${formatInt(verified.matched)} of ${formatInt(verified.functions)} entries passed · ${formatTimestamp(verified.generatedAt)} UTC`
                  : 'Verification report unavailable for the current registry.'}
              </span>
            </section>
          }
        />

        <details className="technical-details" id="technical">
          <summary>Technical details</summary>
          <p className="verification-meta">
            {formatInt(verifiedBytes)} B matched · {formatPercent(verifiedBytesPct, 3)} of indexed code · MSVC 9 SP1 · {game.image}
          </p>
          <section className="rails" aria-label="Pipeline coverage">
            <div className="rail">
              <div className="rail-head">
                <span className="mini-label">Functions exported as C</span>
                <span className="rail-pct">{formatPercent(totals.decompiledPct, 2)}</span>
              </div>
              <p className="rail-value">
                {formatInt(totals.decompiled)}
                <span> / {formatInt(totals.functions)}</span>
              </p>
              <Meter
                value={totals.decompiled}
                max={totals.functions}
                label="Functions with generated C"
              />
              <p className="rail-note">
                {formatInt(totals.failed)} functions rejected and kept in-tree
              </p>
            </div>

          </section>

          <section className="manifest" aria-labelledby="manifest-title">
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
                      {formatPercent((item.count / Math.max(1, totals.matched)) * 100, 1)} of
                      matches · {formatInt(item.bytes)} B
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

          <section className="section naming">
            <div className="section-head">
              <div>
                <h2 className="section-title">Recovered symbols</h2>
              </div>
            </div>

            <div className="naming-layout">
              <div className="naming-main">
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
                    <span>
                      VTABLES · {formatInt(totals.classes)} CLASSES
                    </span>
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

              <aside className="naming-side">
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
                    {formatInt(totals.calls)} call edges · {formatInt(totals.sourceFiles)} generated
                    banks · {formatBytes(totals.sourceBytes)} of C
                  </p>
                  <p className="dim">
                    {formatInt(totals.failed)} functions rejected by the decompiler and kept in-tree.
                  </p>
                </div>
              </aside>
            </div>
          </section>
        </details>
      </main>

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
  );
}
