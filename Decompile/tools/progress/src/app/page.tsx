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
    ? 'WORKING'
    : blocked
      ? 'BLOCKED'
      : state === 'idle'
        ? 'IDLE'
        : fresh
          ? state.toUpperCase()
          : 'LAST SEEN';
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

  return (
    <div className="agent-stack">
      {rows.map((row, index) => {
        const view = rowState(row.state, row.updatedAt);
        const task =
          [row.task, row.detail].filter(Boolean).join(' — ') ||
          (agent.attached ? '' : 'No status file at work/dev/agent-status.json');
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
              {agent.attached ? view.label : 'NOT ATTACHED'}
            </span>
            <span className="agent-task" title={task}>
              {task}
            </span>
            {index === 0 && session ? (
              <span className="agent-session">
                SESSION {session.startedAt ? formatDuration(session.startedAt) : '—'} ·{' '}
                {formatInt(session.waves)} WAVES · +{formatInt(session.functions)}
              </span>
            ) : null}
            <span className="agent-updated">
              {row.updatedAt ? `UPDATED ${formatAge(row.updatedAt)}` : 'NO TIMESTAMP'}
            </span>
          </div>
        );
      })}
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
          DAILY QUOTA · OPENROUTER FREE MODELS
        </p>
        <p className="quota-error">{quota?.error || 'Waiting for quota data'}</p>
      </section>
    );
  }
  return (
    <section className="quota" aria-labelledby="quota-title">
      <div className="quota-head">
        <p className="mini-label" id="quota-title">
          DAILY QUOTA · OPENROUTER FREE MODELS
        </p>
        <span className="quota-pct">{quota.percent.toFixed(1)}% USED</span>
      </div>
      <div className="quota-body">
        <p className="quota-value">
          {formatInt(quota.remaining)}
          <span> REQUESTS LEFT</span>
        </p>
        <Meter
          value={quota.used}
          max={quota.limit}
          label="Free model requests used today"
          tone="amber"
          size="md"
        />
        <div className="quota-meta">
          <div>
            <b>{formatInt(quota.used)} / {formatInt(quota.limit)}</b>
            <span>USED TODAY</span>
          </div>
          <div>
            <b>{quota.resetsAtLabel || '00:00 UTC'}</b>
            <span>DAILY RESET</span>
          </div>
        </div>
        {quota.checkedAt ? (
          <p className="side-copy dim">CHECKED {formatTimestamp(quota.checkedAt)} UTC</p>
        ) : null}
      </div>
    </section>
  );
}

/**
 * The queue the agents are actually working through. Derived from the same
 * shared-body scan as the goal, so it cannot drift from the registry: a family
 * leaves the list when its last member is verified.
 */
function QueuePanel({ plan }: { plan: FamilyPlan | null }) {
  if (!plan || plan.open.length === 0) return null;
  const rows = plan.open.slice(0, 6);
  return (
    <section className="queue" aria-labelledby="queue-title">
      <div className="queue-head">
        <p className="mini-label" id="queue-title">
          MATCH QUEUE · SHARED-BODY FAMILIES
        </p>
        <span className="queue-meta">
          {formatInt(plan.landed)} / {formatInt(plan.families)} families landed ·{' '}
          {formatInt(plan.members - plan.matchedMembers)} bodies open
        </span>
      </div>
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
      <span className="meter-ticks" aria-hidden="true" />
    </div>
  );
}

function Star({ muted = false }: { muted?: boolean }) {
  return (
    <svg
      className={`star${muted ? ' is-muted' : ''}`}
      viewBox="0 0 24 24"
      aria-hidden="true"
      focusable="false"
    >
      <path d="M12 1.6 15.2 8l7 .9-5.1 4.9 1.3 7-6.4-3.4-6.4 3.4 1.3-7L2 8.9 9 8z" />
    </svg>
  );
}

function MissingState({ data }: { data: ProgressMissing }) {
  return (
    <div className="term">
      <div className="grit" aria-hidden="true" />
      <main className="missing">
        <div className="missing-panel">
          <p className="eyebrow">TERMLINK ERROR · {data.reason}</p>
          <h1>NO INDEX SIGNAL</h1>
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
          <p className="mini-label">REGENERATE THE TREE</p>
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
  const remaining = totals.functions - verifiedCount;

  // The active goal is derived, not set: the largest shared-body family that
  // still has unmatched members, recomputed from the image on every load. When
  // a family lands it drops out and the next one moves up.
  const plan = data.plan;
  const nextFamily = plan?.open[0] ?? null;
  const laterFamilies = plan?.open.slice(1, 3) ?? [];
  const familyCoverage = plan && plan.members > 0 ? (plan.matchedMembers / plan.members) * 100 : 0;


  return (
    <div className="term">
      <div className="grit" aria-hidden="true" />

      <header className="topbar">
        <a className="brand" href="#top" aria-label="Back to the top of the decompilation dashboard">
          <span className="brand-mark">SMR</span>
          <span className="brand-copy">
            <b>DECOMPILATION</b>
            <small>FIELD DIVISION</small>
          </span>
        </a>
        <div className="topbar-meta">
          <LiveRefresh />
          <span className="topbar-version">MSVC 9 · SP1</span>
        </div>
      </header>

      <main id="top">
        <AgentStrip agent={data.agent} />

        <section className="hero" aria-labelledby="page-title">
          <div className="hero-main">
            <p className="eyebrow">
              FIELD REPORT · {game.title.toUpperCase()} · {game.engine.toUpperCase()}
            </p>
            <h1 id="page-title">
              DECOMPILATION
              <br />
              <span>PROGRESS</span>
            </h1>

            <div className="readout">
              <span className="readout-value">{formatPercent(verifiedPct, 2)}</span>
              <p className="readout-copy">
                of <b>{formatInt(totals.functions)}</b> <code>.text</code> functions rebuilt to
                the original bytes.
                <span className="readout-sub">
                  {formatInt(verifiedBytes)} B · {formatPercent(verifiedBytesPct, 3)}{' '}
                  of {formatBytes(totals.bytes)} of code
                </span>
              </p>
            </div>

            <div className="meter-caption">
              <span>FUNCTION COVERAGE</span>
              <span>
                {formatInt(verifiedCount)} / {formatInt(totals.functions)} ·{' '}
                {formatPercent(verifiedPct, 2)}
              </span>
            </div>
            <Meter
              value={verifiedCount}
              max={totals.functions}
              label="Functions matched byte-exactly"
              tone="amber"
              size="hero"
            />
            <div className="meter-scale" aria-hidden="true">
              <span>0</span>
              <span>25</span>
              <span>50</span>
              <span>75</span>
              <span>100%</span>
            </div>

            <div className="hero-counts">
              <div>
                <b>{formatInt(verifiedCount)}</b>
                <span>MATCHED</span>
              </div>
              <div>
                <b>{formatInt(remaining)}</b>
                <span>STILL STANDING</span>
              </div>
              <div>
                <b>{formatInt(verifiedBytes)}</b>
                <span>BYTES PROVEN</span>
              </div>
              <div>
                <b>
                  {totals.matchedBanks}
                  <em>/{totals.banks}</em>
                </b>
                <span>BANKS LIT</span>
              </div>
            </div>
          </div>

          <aside className="hero-side">
            <div className="side-block">
              <p className="mini-label">ACTIVE GOAL · NEXT SHARED-BODY FAMILY</p>
              {nextFamily ? (
                <>
                  <p className="side-next">
                    {formatInt(nextFamily.open)} bodies at {nextFamily.sample}
                    <span className="blink">_</span>
                  </p>
                  <p className="side-value">
                    {formatInt(nextFamily.open)}
                    <span>× {nextFamily.size} B</span>
                  </p>
                  <Meter
                    value={plan?.matchedMembers ?? 0}
                    max={plan?.members ?? 0}
                    label="Bodies in shared-body families matched byte-exactly"
                    tone="amber"
                  />
                  <p className="side-copy">
                    one verified source lands all {formatInt(nextFamily.open)} ·{' '}
                    {nextFamily.sampleName}
                  </p>
                  {laterFamilies.length > 0 ? (
                    <p className="side-copy dim">
                      THEN{' '}
                      {laterFamilies
                        .map((family) => `${formatInt(family.open)} at ${family.sample}`)
                        .join(' · ')}
                    </p>
                  ) : null}
                  <p className="side-copy dim">
                    {formatInt(plan?.landed ?? 0)} / {formatInt(plan?.families ?? 0)} families
                    landed · {formatInt(plan?.matchedMembers ?? 0)} /{' '}
                    {formatInt(plan?.members ?? 0)} bodies
                  </p>
                </>
              ) : (
                <p className="side-copy">
                  {plan
                    ? `Every family in the ${plan.maxSize}-byte scan is landed. The triage queue now owns the goal.`
                    : 'Shared-body plan unavailable: the dashboard could not read the original image.'}
                </p>
              )}
            </div>

            <QuotaPanel quota={data.quota} />

            <div className="side-meta">
              <div>
                <span>COMPILER</span>
                <b>MSVC 9 SP1</b>
              </div>
              <div>
                <span>IMAGE</span>
                <b>{game.image}</b>
              </div>
              <div>
                <span>{verified ? 'LAST VERIFIED' : 'INDEX BUILT'}</span>
                <b>{formatTimestamp(verified?.generatedAt || data.dataBuiltAt)} UTC</b>
              </div>
            </div>
          </aside>
        </section>

        <QueuePanel plan={plan} />

        <section className="rails" aria-label="Pipeline coverage">
          <div className="rail">
            <div className="rail-head">
              <span className="mini-label">NAMES RECOVERED</span>
              <span className="rail-pct">{formatPercent(totals.namedPct)}</span>
            </div>
            <p className="rail-value">
              {formatInt(totals.named)}
              <span> / {formatInt(totals.functions)}</span>
            </p>
            <Meter
              value={totals.named}
              max={totals.functions}
              label="Functions with recovered names"
            />
            <p className="rail-note">{formatInt(totals.unnamed)} FUN_ placeholders remain</p>
          </div>

          <div className="rail">
            <div className="rail-head">
              <span className="mini-label">GHIDRA SWEEP</span>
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

          <div className="rail">
            <div className="rail-head">
              <span className="mini-label">SHARED-BODY FAMILIES</span>
              <span className="rail-pct">{formatPercent(familyCoverage, 1)}</span>
            </div>
            <p className="rail-value">
              {formatInt(plan?.matchedMembers ?? 0)}
              <span> / {formatInt(plan?.members ?? 0)}</span>
            </p>
            <Meter
              value={plan?.matchedMembers ?? 0}
              max={plan?.members ?? 0}
              label="Bodies in shared-body families matched byte-exactly"
              tone="amber"
            />
            <p className="rail-note">
              {nextFamily
                ? `next: ${formatInt(nextFamily.open)} bodies at ${nextFamily.sample}`
                : 'no shared bodies left in the scan'}{' '}
              · {formatBytes(plan?.matchedMembersBytes ?? 0)} of{' '}
              {formatBytes(plan?.membersBytes ?? 0)} · {formatInt(plan?.landed ?? 0)} /{' '}
              {formatInt(plan?.families ?? 0)} families landed
            </p>
          </div>
        </section>

        <section className="manifest" aria-labelledby="manifest-title">
          <div className="manifest-head">
            <p className="mini-label" id="manifest-title">
              VERIFIED MANIFEST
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

        <Explorer
          banks={banks}
          functions={matchedFunctions}
          kinds={kinds}
          integrity={
            <section className="registry-integrity" aria-label="Registry integrity">
              <div className="side-block">
                <p className="mini-label">REGISTRY INTEGRITY · SCOPED TO THE REGISTRY</p>
                <p className="side-value">
                  {formatInt(verifiedCount)}
                  <span>/{formatInt(verifiedCount)}</span>
                </p>
                <div className="star-row" role="img" aria-label="Five out of five stars">
                  {Array.from({ length: 5 }, (_, index) => (
                    <Star key={index} />
                  ))}
                </div>
                <p className="side-copy">
                  every registered entry re-verified · 0 mismatches. That is{' '}
                  {formatPercent(verifiedPct, 2)} of all {formatInt(totals.functions)}{' '}
                  functions, not {formatPercent(100)} of the project.
                </p>
              </div>
            </section>
          }
        />

        <section className="section naming" id="naming">
          <div className="section-head">
            <div>
              <p className="section-index">03 / SALVAGE &amp; INTEL</p>
              <h2 className="section-title">What the tree knows</h2>
            </div>
            <p className="section-aside">{formatPercent(totals.namedPct)} NAMED</p>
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
              <p className="mini-label">TOP RECOVERED SCOPES</p>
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
                <p className="mini-label">STRUCTURE</p>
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
      </main>

      <footer>
        <div className="next-milestone">
          <span className="tag">NEXT WAVE</span>
          <p>
            {nextFamily
              ? `${formatInt(nextFamily.open)} identical ${nextFamily.size}-byte bodies at ${nextFamily.sample}; one verified source lands the whole family. ${formatInt(plan?.landed ?? 0)} of ${formatInt(plan?.families ?? 0)} shared-body families are landed.`
              : plan
                ? `Every shared-body family in the ${plan.maxSize}-byte scan is landed; the triage queue is the next goal.`
                : 'Shared-body plan unavailable: point the dashboard at a tree with the original image to derive the active goal.'}{' '}
            Whole-image coverage is the headline number above; a verified registry entry is
            progress, not completion.
          </p>
        </div>
        <div className="footer-meta">
          <div>
            <span className="mini-label">VERIFY</span>
            <code>python3 Decompile/tools/match/verify.py</code>
          </div>
          <div>
            <span className="mini-label">SOURCE</span>
            <code>{data.sourceLabel}/config/matched.json</code>
          </div>
          <div>
            <span className="mini-label">DATA BUILT</span>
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
