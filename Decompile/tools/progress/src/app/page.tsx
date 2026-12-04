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
    <div className="bg-surface-2/60">
      <div className="grid grid-cols-[auto_minmax(0,1fr)] items-center gap-x-3 gap-y-2 px-5 py-4 md:grid-cols-[auto_minmax(0,1fr)_auto] md:gap-x-5 md:gap-y-3 md:px-[22px]">
        <span
          className={`h-2 w-2 shrink-0 rounded-full ${
            view.working
              ? 'bg-emerald-600 animate-[pulse-ring_2.2s_cubic-bezier(0.24,0,0.38,1)_infinite] motion-reduce:animate-none'
              : view.blocked
                ? 'bg-amber-600'
                : 'bg-black/25'
          }`}
          role="status"
          aria-label={agent.attached && primary.updatedAt ? view.label : 'No status'}
          title={agent.attached && primary.updatedAt ? view.label : 'No status'}
        />

        <p className="m-0 truncate text-sm font-medium text-ink" title={taskLine}>
          {taskLine}
        </p>

        <div className="col-span-full inline-flex flex-wrap items-center gap-2.5 md:col-span-1 md:flex-nowrap md:whitespace-nowrap">
          <span className="font-mono text-[11px] text-muted">
            {primary.updatedAt ? `Updated ${formatAge(primary.updatedAt)}` : 'No heartbeat'}
          </span>
          {session ? (
            <span className="rounded border border-black/10 bg-surface px-2.5 py-0.5 font-mono text-[11px] text-ink-soft">
              {session.startedAt ? `${formatDuration(session.startedAt)} · ` : ''}
              {formatInt(session.waves)} waves · {formatInt(session.functions)} matches
            </span>
          ) : null}
        </div>
      </div>

      {extraWorkers.length > 0 ? (
        <details className="border-t border-black/[0.08]">
          <summary className="cursor-pointer px-[22px] py-2.5 font-mono text-[11px] tracking-[0.04em] text-muted transition-colors hover:bg-black/[0.02] hover:text-ink">
            Active workers ({extraWorkers.length})
          </summary>
          <div className="divide-y divide-black/[0.07] border-t border-black/[0.08]">
            {extraWorkers.map((row, index) => {
              const wView = rowState(row.state, row.updatedAt);
              const wTask = [row.task, row.detail].filter(Boolean).join(' · ') || 'Idle';
              return (
                <div
                  key={`${row.label}-${index}`}
                  className="grid grid-cols-[8px_auto_auto_minmax(0,1fr)_auto] items-center gap-2.5 px-[22px] py-2.5 text-[12.5px]"
                >
                  <span
                    className={`h-2 w-2 shrink-0 rounded-full ${
                      wView.working
                        ? 'bg-emerald-600 animate-[pulse-ring_2.2s_cubic-bezier(0.24,0,0.38,1)_infinite] motion-reduce:animate-none'
                        : wView.blocked
                          ? 'bg-amber-600'
                          : 'bg-black/25'
                    }`}
                    aria-hidden="true"
                  />
                  <span className="font-mono text-[11px] font-semibold tracking-[0.06em] text-muted">
                    {row.label}
                  </span>
                  <span
                    className={`inline-flex items-center rounded-full border px-2 py-0.5 font-mono text-[10.5px] font-semibold ${
                      wView.working
                        ? 'border-emerald-700/20 bg-emerald-50 text-accent'
                        : wView.blocked
                          ? 'border-amber-700/25 bg-amber-50 text-amber'
                          : 'border-black/10 bg-surface-2 text-muted'
                    }`}
                  >
                    {wView.label}
                  </span>
                  <span className="truncate text-ink-soft" title={wTask}>
                    {wTask}
                  </span>
                  <span className="font-mono text-[11px] text-muted">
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
      <div
        className="border-t border-black/[0.08] bg-surface px-[22px] py-5"
        aria-labelledby="quota-title"
      >
        <div className="flex flex-col gap-2">
          <p
            className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted"
            id="quota-title"
          >
            OpenRouter · Free-model pool
          </p>
          <p className="m-0 font-mono text-[11.5px] text-muted">
            {quota?.error || 'Waiting for quota data'}
          </p>
        </div>
      </div>
    );
  }

  const remainingPct = quota.limit > 0 ? (quota.remaining / quota.limit) * 100 : 0;

  return (
    <div
      className="grid grid-cols-1 items-center gap-x-7 gap-y-5 border-t border-black/[0.08] bg-surface px-[22px] py-5 md:grid-cols-[minmax(0,1.15fr)_minmax(0,1fr)]"
      aria-labelledby="quota-title"
    >
      <div className="flex flex-col gap-2.5">
        <div className="flex items-baseline justify-between gap-3">
          <p
            className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted"
            id="quota-title"
          >
            OpenRouter · Free-model pool
          </p>
          <span className="font-mono text-[11px] text-muted">
            Resets {quota.resetsAtLabel || '00:00 UTC'}
          </span>
        </div>

        <div className="flex items-baseline gap-2">
          <strong className="font-display text-[32px] font-bold leading-none tracking-[-0.03em] text-ink">
            {formatInt(quota.remaining)}
          </strong>
          <span className="font-mono text-[12.5px] text-muted">
            / {formatInt(quota.limit)} requests left
          </span>
        </div>

        <Meter
          value={quota.remaining}
          max={quota.limit}
          label="Free model requests remaining today"
          tone={remainingPct < 20 ? 'amber' : 'ink'}
          size="md"
        />
      </div>

      {quota.accounts.length > 0 ? (
        <div
          className="grid grid-cols-2 gap-2.5 sm:grid-cols-[repeat(auto-fit,minmax(170px,1fr))] sm:gap-3"
          aria-label="OpenRouter account breakdown"
        >
          {quota.accounts.map((account) => {
            const pct = account.limit > 0 ? (account.remaining / account.limit) * 100 : 0;
            const low = account.ok && pct < 20;
            return (
              <div
                key={account.label}
                className={`flex flex-col gap-2 rounded-lg border px-[15px] py-[13px] transition-colors ${
                  !account.ok
                    ? 'border-amber-700/25 bg-amber-50'
                    : 'border-black/[0.08] bg-surface-2/60 hover:border-black/15 hover:bg-surface-2'
                }`}
              >
                <div className="flex items-center justify-between gap-2">
                  <span className="font-mono text-xs font-semibold text-ink">{account.label}</span>
                  <span
                    className={`font-mono text-[10.5px] font-medium ${
                      !account.ok || low ? 'text-amber' : 'text-muted'
                    }`}
                  >
                    {account.ok ? `${pct.toFixed(0)}%` : 'ERR'}
                  </span>
                </div>
                {account.ok ? (
                  <>
                    <p className="m-0 font-display text-xl font-bold leading-[1.1] tracking-[-0.02em] text-ink">
                      {formatInt(account.remaining)}{' '}
                      <span className="font-mono text-[11.5px] font-normal text-muted">
                        / {formatInt(account.limit)}
                      </span>
                    </p>
                    <Meter
                      value={account.remaining}
                      max={account.limit}
                      label={`${account.label} remaining requests`}
                      tone={low ? 'amber' : 'ink'}
                      size="sm"
                    />
                  </>
                ) : (
                  <p className="m-0 text-xs text-amber">{account.error || 'Unavailable'}</p>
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
  tone?: 'amber' | 'green' | 'ink';
  size?: 'hero' | 'md' | 'sm';
  align?: 'left' | 'right';
}

function Meter({ value, max, label, tone = 'green', size = 'sm', align = 'left' }: MeterProps) {
  const width = max > 0 ? Math.min(100, (value / max) * 100) : 0;
  const heightClass = size === 'hero' ? 'h-2.5 sm:h-[18px]' : size === 'md' ? 'h-1.5' : 'h-[5px]';
  const fillClass =
    tone === 'amber'
      ? 'bg-amber-600'
      : tone === 'ink'
        ? 'bg-ink'
        : 'bg-accent';

  return (
    <div
      className={`flex w-full overflow-hidden rounded-full bg-black/[0.08] justify-start ${
        align === 'right' ? 'md:justify-end' : ''
      } ${heightClass}`}
      role="progressbar"
      aria-label={label}
      aria-valuemin={0}
      aria-valuemax={max}
      aria-valuenow={value}
    >
      <span
        className={`block h-full rounded-full transition-[width] duration-500 ease-[cubic-bezier(0.22,1,0.36,1)] motion-reduce:transition-none ${fillClass}`}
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
    <div className="mx-auto w-full max-w-[1280px] px-[clamp(16px,3.6vw,44px)]">
      <main className="grid min-h-[100dvh] place-items-center py-8">
        <div className="w-full max-w-[640px] break-words rounded-xl border border-black/10 bg-surface p-[clamp(22px,4vw,36px)]">
          <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
            Index error · {data.reason}
          </p>
          <h1 className="mt-2.5 mb-3 font-display text-[28px] font-semibold tracking-[-0.03em] text-ink">
            Progress data unavailable
          </h1>
          <p className="m-0 text-[14.5px] leading-relaxed text-ink-soft">{data.detail}</p>
          {data.root ? (
            <p className="mt-2.5 text-xs text-muted">
              ROOT <code className="font-mono text-ink-soft">{data.root}</code>
            </p>
          ) : null}
          <ul className="my-3.5 list-disc pl-5 font-mono text-[12.5px] text-ink-soft">
            {data.expected.map((item) => (
              <li key={item}>{item}</li>
            ))}
          </ul>
          <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
            Regenerate the indexes
          </p>
          <pre className="my-2 whitespace-pre-wrap rounded-lg border border-black/10 bg-surface-2 px-3.5 py-3 font-mono text-[12.5px] text-ink">{`./Decompile/tools/export.sh game 4
python3 Decompile/tools/match/verify.py`}</pre>
          <p className="mt-2.5 mb-0 text-xs text-muted">
            Or point the dashboard at another tree with{' '}
            <code className="font-mono text-ink-soft">SMR_DECOMPILE_ROOT</code>.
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

  const now = new Date();
  const today = `${now.getFullYear()}-${String(now.getMonth() + 1).padStart(2, '0')}-${String(now.getDate()).padStart(2, '0')}`;
  const todayRow = data.report?.daily?.find((d) => d.day === today);
  const recentDaily = data.report?.daily ? data.report.daily.slice(-7).reverse() : [];
  const maxDailyBytes = Math.max(1, ...recentDaily.map((d) => d.bytes));

  const bandTiers = (() => {
    if (!data.report) return [];
    const groups = [
      { label: 'Tiny helpers', range: '1–32 B', bands: ['1-16', '17-32'] },
      { label: 'Small methods', range: '33–128 B', bands: ['33-64', '65-128'] },
      { label: 'Medium functions', range: '129–512 B', bands: ['129-256', '257-512'] },
      {
        label: 'Large routines',
        range: '513+ B',
        bands: ['513-1024', '1025-2048', '2049-4096', '4097+'],
      },
    ];
    return groups.map((g) => {
      const items = data.report!.bands.filter((b) => g.bands.includes(b.band));
      const functions = items.reduce((sum, b) => sum + b.functions, 0);
      const bytes = items.reduce((sum, b) => sum + b.bytes, 0);
      const matchedBytes = items.reduce((sum, b) => sum + b.matchedBytes, 0);
      const pct = bytes > 0 ? (matchedBytes / bytes) * 100 : 0;
      return { ...g, functions, bytes, matchedBytes, pct };
    });
  })();

  function formatShortDay(isoDay: string): string {
    const d = new Date(`${isoDay}T00:00:00Z`);
    if (Number.isNaN(d.getTime())) return isoDay;
    return new Intl.DateTimeFormat('en-US', {
      month: 'short',
      day: 'numeric',
      timeZone: 'UTC',
    }).format(d);
  }

  return (
    <>
      <a
        className="fixed top-3 left-3 z-50 -translate-y-[160%] rounded-lg bg-ink px-3.5 py-2 text-[13px] font-semibold text-white transition-transform focus:translate-y-0"
        href="#main-content"
      >
        Skip to content
      </a>

      <IslandNav title={game.title} />

      <main id="main-content" className="w-full overflow-x-hidden">
        {/* Full-viewport 100vw x 100dvh clean editorial hero */}
        <section
          className="relative flex min-h-[100dvh] w-full flex-col overflow-hidden text-center"
          aria-labelledby="page-title"
        >
          <div
            className="pointer-events-none absolute inset-0 z-0 overflow-hidden select-none"
            aria-hidden="true"
          >
            <div className="absolute inset-0 bg-[radial-gradient(ellipse_75%_50%_at_50%_0%,rgba(20,20,19,0.035),transparent_70%)]" />
            <div className="absolute inset-0 bg-[radial-gradient(rgba(20,20,19,0.07)_1px,transparent_1px)] bg-[size:28px_28px] [mask-image:radial-gradient(ellipse_62%_52%_at_50%_42%,rgba(0,0,0,0.45)_0%,transparent_75%)]" />
          </div>

          <div className="relative z-[1] mx-auto flex w-full max-w-[1720px] flex-1 flex-col justify-between px-[clamp(20px,3.6vw,64px)] pt-[84px] sm:pt-[clamp(88px,10vh,120px)]">
            <div className="flex w-full flex-1 flex-col items-center justify-center">
              <p className="m-0 inline-flex items-center justify-center gap-2.5 font-mono text-[10px] font-semibold tracking-[0.11em] uppercase text-ink-soft sm:gap-4 sm:text-[18px] sm:tracking-[0.18em]">
                <span className="h-px w-5 bg-ink/40 sm:w-[40px]" aria-hidden="true" />
                <span>Byte-Exact C++ Rebuild</span>
              </p>

              <h1
                id="page-title"
                className="mx-auto mt-[clamp(24px,3.4vh,38px)] mb-[clamp(20px,3vh,34px)] max-w-[16ch] font-display text-[clamp(42px,11vw,60px)] font-semibold leading-[1.02] tracking-[-0.045em] text-ink text-balance sm:text-[clamp(72px,8vw,172px)] sm:tracking-[-0.055em]"
              >
                {game.title}
              </h1>

              <p className="mx-auto mb-[clamp(34px,4vh,46px)] max-w-[52ch] text-[13.5px] leading-[1.65] text-ink-soft sm:text-[clamp(20px,1.45vw,25px)]">
                Source reconstruction of the PC release, verified byte-for-byte with MSVC 2008.
              </p>

              <div className="flex w-full max-w-[440px] flex-wrap justify-center gap-2.5 sm:w-auto sm:max-w-none sm:gap-4">
                <a
                  className="inline-flex min-h-[42px] flex-1 items-center justify-center rounded-[10px] bg-ink px-4 py-2.5 text-[12.5px] font-medium tracking-[-0.01em] whitespace-nowrap text-white shadow-[0_1px_2px_rgba(0,0,0,0.08)] transition-all duration-150 hover:-translate-y-px hover:bg-[#2a2a27] active:translate-y-px active:scale-[0.985] sm:min-h-[68px] sm:flex-initial sm:rounded-[13px] sm:px-11 sm:py-4 sm:text-[18px]"
                  href="#registry"
                >
                  Match registry
                </a>
                <a
                  className="inline-flex min-h-[42px] flex-1 items-center justify-center rounded-[10px] border border-black/15 bg-surface px-4 py-2.5 text-[12.5px] font-medium tracking-[-0.01em] whitespace-nowrap text-ink shadow-[0_1px_2px_rgba(0,0,0,0.04)] transition-all duration-150 hover:-translate-y-px hover:border-black/25 hover:bg-surface-2 active:translate-y-px active:scale-[0.985] sm:min-h-[68px] sm:flex-initial sm:rounded-[13px] sm:px-11 sm:py-4 sm:text-[18px]"
                  href="#units"
                >
                  Priority units
                </a>
              </div>

              <div
                className="mx-auto mt-[clamp(34px,5vh,56px)] w-full max-w-[1180px] rounded-2xl border border-black/[0.08] bg-surface/80 p-4 sm:rounded-none sm:border-0 sm:border-t sm:border-black/10 sm:bg-transparent sm:p-0 sm:pt-12"
                aria-label="Headline coverage metrics"
              >
                {/* Primary Progress Bars — full-width and front-and-center */}
                <div className="grid grid-cols-1 gap-3.5 md:grid-cols-2 md:gap-x-12">
                  <div className="grid gap-1.5 sm:gap-2.5">
                    <div className="flex items-baseline justify-between gap-2">
                      <span className="font-mono text-[11px] font-semibold tracking-[0.08em] uppercase text-ink-soft sm:text-[15.5px]">
                        .text bytes
                      </span>
                      <span className="font-mono text-xs font-bold text-accent sm:text-[17px]">
                        {formatPercent(verifiedBytesPct, 2)}
                      </span>
                    </div>
                    <Meter
                      value={verifiedBytes}
                      max={totals.bytes}
                      label="Bytes matched byte-for-byte"
                      size="hero"
                    />
                  </div>

                  <div className="grid gap-1.5 sm:gap-2.5">
                    <div className="flex items-baseline justify-between gap-2 md:flex-row-reverse">
                      <span className="font-mono text-[11px] font-semibold tracking-[0.08em] uppercase text-ink-soft sm:text-[15.5px]">
                        Functions
                      </span>
                      <span className="font-mono text-xs font-bold text-accent sm:text-[17px]">
                        {formatPercent(verifiedPct, 2)}
                      </span>
                    </div>
                    <Meter
                      value={verifiedCount}
                      max={totals.functions}
                      label="Functions matched byte-for-byte"
                      size="hero"
                      align="right"
                    />
                  </div>
                </div>

                {/* Supporting KPI counts */}
                <div className="mt-4 grid grid-cols-2 gap-3 border-t border-black/[0.08] pt-4 text-center md:mt-6 md:grid-cols-4 md:gap-4 md:pt-8 md:text-left">
                  <div className="flex flex-col gap-0.5">
                    <span className="font-mono text-[10px] tracking-[0.09em] uppercase text-muted sm:text-[14.5px]">
                      Functions matched
                    </span>
                    <strong className="font-display text-[clamp(22px,2.8vw,32px)] font-bold leading-[1.05] tracking-[-0.03em] sm:text-[clamp(34px,3.6vw,54px)] text-accent">
                      {formatInt(verifiedCount)}
                    </strong>
                    <span className="font-mono text-[11px] text-muted sm:text-[14px]">
                      of {formatInt(totals.functions)}
                    </span>
                  </div>

                  <div className="flex flex-col gap-0.5 border-l border-black/[0.08] pl-3 md:pl-4">
                    <span className="font-mono text-[10px] tracking-[0.09em] uppercase text-muted sm:text-[14.5px]">
                      Bytes matched
                    </span>
                    <strong className="font-display text-[clamp(22px,2.8vw,32px)] font-bold leading-[1.05] tracking-[-0.03em] sm:text-[clamp(34px,3.6vw,54px)] text-ink">
                      {formatInt(verifiedBytes)}
                    </strong>
                    <span className="font-mono text-[11px] text-muted sm:text-[14px]">
                      of {formatBytes(totals.bytes)}
                    </span>
                  </div>

                  <div className="flex flex-col gap-0.5 border-t border-black/[0.08] pt-3 md:border-t-0 md:border-l md:pt-0 md:pl-4">
                    <span className="font-mono text-[10px] tracking-[0.09em] uppercase text-muted sm:text-[14.5px]">
                      Matched today
                    </span>
                    <strong className="font-display text-[clamp(22px,2.8vw,32px)] font-bold leading-[1.05] tracking-[-0.03em] sm:text-[clamp(34px,3.6vw,54px)] text-ink">
                      {todayRow ? `+${formatInt(todayRow.functions)}` : '+0'}
                    </strong>
                    <span className="font-mono text-[11px] text-muted sm:text-[14px]">
                      {todayRow ? `+${formatBytes(todayRow.bytes)}` : 'No cycle yet'}
                    </span>
                  </div>

                  <div className="flex flex-col gap-0.5 border-t border-l border-black/[0.08] pt-3 pl-3 md:border-t-0 md:pt-0 md:pl-4">
                    <span className="font-mono text-[10px] tracking-[0.09em] uppercase text-muted sm:text-[14.5px]">
                      Active units
                    </span>
                    <strong className="font-display text-[clamp(22px,2.8vw,32px)] font-bold leading-[1.05] tracking-[-0.03em] sm:text-[clamp(34px,3.6vw,54px)] text-ink">
                      {formatInt(totals.matchedUnits)}
                    </strong>
                    <span className="font-mono text-[11px] text-muted sm:text-[14px]">
                      of {formatInt(totals.units)} inferred
                    </span>
                  </div>
                </div>
              </div>
            </div>

            <div className="flex w-full shrink-0 items-center justify-center gap-4 py-6 font-mono text-[10.5px] text-muted sm:justify-between sm:py-8 sm:text-[13px]">
              <span className="hidden sm:inline">
                {game.image} · cl {game.clVersion}
              </span>
              <a
                href="#activity"
                className="text-[10px] tracking-[0.16em] text-ink-soft transition-colors hover:text-ink sm:text-[12.5px]"
              >
                SCROLL TO EXPLORE{' '}
                <span className="ml-2 text-sm sm:text-base" aria-hidden="true">
                  ↓
                </span>
              </a>
              <span className="hidden md:inline">
                {formatInt(totals.functions - verifiedCount)} functions ·{' '}
                {formatBytes(totals.bytes - verifiedBytes)} remaining
              </span>
            </div>
          </div>
        </section>

        <div className="mx-auto w-full max-w-[1280px] px-[clamp(16px,3.6vw,44px)] pt-3 pb-16">
          <section className="mt-[52px]" id="activity" aria-labelledby="activity-title">
            <div className="mb-4 flex flex-wrap items-center justify-between gap-x-4 gap-y-2">
              <h2
                id="activity-title"
                className="m-0 font-display text-[clamp(20px,2.2vw,24px)] font-semibold leading-[1.15] tracking-[-0.03em] text-ink text-balance"
              >
                Live operations
              </h2>
            </div>
            <div className="overflow-hidden rounded-xl border border-black/[0.09] bg-surface">
              <AgentStrip agent={data.agent} />
              <QuotaPanel quota={data.quota} />
            </div>
          </section>

          <UnitsBoard units={units} />

          <Explorer
            units={units}
            integrity={
              <p
                className="m-0 inline-flex items-center gap-2 rounded-full border border-emerald-700/20 bg-emerald-50 px-3 py-1 font-mono text-[11px] text-accent"
                aria-label="Registry integrity"
              >
                <span className="h-1.5 w-1.5 rounded-full bg-emerald-600" aria-hidden="true" />
                <span>
                  {verified
                    ? `${formatInt(verified.matched)}/${formatInt(verified.functions)} verified · ${formatTimestamp(verified.generatedAt)} UTC`
                    : 'Verification unavailable'}
                </span>
              </p>
            }
          />

          {data.report ? (
            <section className="mt-[52px]" id="report" aria-labelledby="report-title">
              <div className="mb-4 flex flex-wrap items-center justify-between gap-x-4 gap-y-2">
                <h2
                  id="report-title"
                  className="m-0 font-display text-[clamp(20px,2.2vw,24px)] font-semibold leading-[1.15] tracking-[-0.03em] text-ink text-balance"
                >
                  Where the code lives
                </h2>
              </div>

              <div className="grid grid-cols-1 items-start gap-4 lg:grid-cols-[minmax(0,1.45fr)_minmax(0,1fr)]">
                <div className="divide-y divide-black/[0.06] overflow-hidden rounded-xl border border-black/[0.08] bg-surface">
                  {bandTiers.map((tier) => (
                    <div key={tier.label} className="grid gap-1.5 px-4 py-3 sm:gap-2 sm:px-5 sm:py-4">
                      <div className="flex flex-wrap items-baseline justify-between gap-2">
                        <div className="flex items-baseline gap-2.5">
                          <span className="font-display text-[15px] font-semibold text-ink">
                            {tier.label}
                          </span>
                          <span className="font-mono text-[11px] text-muted">{tier.range}</span>
                        </div>
                        <span className="font-mono text-xs text-ink-soft">
                          {formatInt(tier.functions)} functions · {formatBytes(tier.bytes)}
                        </span>
                      </div>

                      <div className="flex items-center gap-3">
                        <Meter
                          value={tier.matchedBytes}
                          max={tier.bytes}
                          label={`${tier.label} matched bytes`}
                          size="sm"
                        />
                        <span className="w-28 shrink-0 text-right font-mono text-[11.5px] text-muted">
                          {tier.matchedBytes > 0
                            ? `${formatBytes(tier.matchedBytes)} (${formatPercent(tier.pct, 1)})`
                            : '0% matched'}
                        </span>
                      </div>
                    </div>
                  ))}
                </div>

                <aside
                  className="rounded-xl border border-black/[0.08] bg-surface px-5 py-[18px]"
                  aria-label="Recent daily progress"
                >
                  <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
                    Daily pace
                  </p>
                  {recentDaily.length > 0 ? (
                    <ol className="mt-3.5 mb-0 grid list-none gap-3 p-0">
                      {recentDaily.map((d) => (
                        <li key={d.day} className="grid gap-1.5">
                          <div className="flex items-baseline justify-between gap-2 font-mono text-xs">
                            <span className="font-medium text-ink">{formatShortDay(d.day)}</span>
                            <span className="text-accent">
                              +{formatInt(d.functions)} fn · +{formatBytes(d.bytes)}
                            </span>
                          </div>
                          <span
                            className="block h-1.5 overflow-hidden rounded-full bg-black/[0.08]"
                            aria-hidden="true"
                          >
                            <span
                              className="block h-full rounded-full bg-accent"
                              style={{ width: `${Math.max(4, (d.bytes / maxDailyBytes) * 100)}%` }}
                            />
                          </span>
                        </li>
                      ))}
                    </ol>
                  ) : (
                    <p className="mt-2.5 mb-0 text-xs text-muted">No daily history recorded yet.</p>
                  )}
                </aside>
              </div>
            </section>
          ) : null}

          <details
            className="mt-11 overflow-hidden rounded-xl border border-black/[0.08] bg-surface"
            id="technical"
          >
            <summary className="cursor-pointer bg-surface-2/70 px-5 py-4 font-display text-base font-semibold text-ink transition-colors hover:bg-surface-2">
              Technical details · Export pipeline, match kinds, and recovered symbols
            </summary>

            <div className="grid gap-6 border-t border-black/[0.08] p-5">
              {/* Top 2-column pipeline & toolchain summary */}
              <div className="grid grid-cols-1 gap-4 md:grid-cols-2">
                <div className="flex flex-col justify-between gap-3 rounded-lg border border-black/[0.08] bg-surface-2/40 p-4">
                  <div className="flex items-baseline justify-between gap-2">
                    <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
                      Export pipeline
                    </p>
                    <span className="font-mono text-xs font-semibold text-ink">
                      {formatPercent(totals.decompiledPct, 2)}
                    </span>
                  </div>
                  <p className="m-0 font-display text-xl font-bold tracking-[-0.02em] text-ink">
                    {formatInt(totals.decompiled)}{' '}
                    <span className="font-mono text-xs font-normal text-muted">
                      / {formatInt(totals.functions)} functions exported as C
                    </span>
                  </p>
                  <Meter
                    value={totals.decompiled}
                    max={totals.functions}
                    label="Functions with generated C"
                    tone="ink"
                    size="sm"
                  />
                  <p className="m-0 font-mono text-[11.5px] text-muted">
                    {formatInt(totals.calls)} call edges · {formatInt(totals.sourceFiles)} files ·{' '}
                    {formatBytes(totals.sourceBytes)} · {formatInt(totals.failed)} rejected
                  </p>
                </div>

                <div className="flex flex-col justify-between gap-3 rounded-lg border border-black/[0.08] bg-surface-2/40 p-4">
                  <div className="flex items-baseline justify-between gap-2">
                    <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
                      Toolchain &amp; link
                    </p>
                    <span className="font-mono text-[11px] text-muted">cl {game.clVersion}</span>
                  </div>
                  <p className="m-0 font-mono text-[13px] font-semibold text-ink">
                    {game.compiler}
                  </p>
                  <div className="grid grid-cols-3 gap-2 border-t border-black/[0.07] pt-2.5 font-mono">
                    <div>
                      <strong className="block text-sm text-ink">
                        {formatBytes(verifiedBytes)}
                      </strong>
                      <span className="text-[10.5px] text-muted">Verified</span>
                    </div>
                    <div>
                      <strong className="block text-sm text-ink">
                        {data.link ? formatInt(data.link.objects) : '—'}
                      </strong>
                      <span className="text-[10.5px] text-muted">Objects</span>
                    </div>
                    <div>
                      <strong className="block text-sm text-ink">
                        {data.link ? formatInt(data.link.unmatchedGameTargets) : '—'}
                      </strong>
                      <span className="text-[10.5px] text-muted">Unresolved</span>
                    </div>
                  </div>
                </div>
              </div>

              {/* Matches by kind */}
              <section aria-labelledby="manifest-title">
                <div className="mb-3 flex flex-wrap items-baseline justify-between gap-2">
                  <p
                    className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted"
                    id="manifest-title"
                  >
                    Matches by kind
                  </p>
                  <p className="m-0 font-mono text-[11.5px] text-muted">
                    {formatInt(totals.matched)} functions · {formatBytes(totals.matchedBytes)}
                  </p>
                </div>

                <div className="grid grid-cols-[repeat(auto-fill,minmax(min(100%,185px),1fr))] gap-2.5">
                  {kinds.map((item) => {
                    const meta = kindMeta(item.kind);
                    const share = (item.count / Math.max(1, totals.matched)) * 100;
                    return (
                      <article
                        key={item.kind}
                        className="rounded-lg border border-black/[0.08] bg-surface px-3.5 py-3"
                      >
                        <div className="flex items-center justify-between gap-2">
                          <span className="text-xs font-medium text-ink-soft">{meta.label}</span>
                          <span className="font-mono text-[10.5px] text-muted">
                            {formatPercent(share, 1)}
                          </span>
                        </div>
                        <div className="mt-1 flex items-baseline justify-between gap-2">
                          <strong className="font-display text-xl font-bold text-ink">
                            {formatInt(item.count)}
                          </strong>
                          <span className="font-mono text-[11px] text-muted">
                            {formatBytes(item.bytes)}
                          </span>
                        </div>
                        <span
                          className="mt-2 block h-1 overflow-hidden rounded-full bg-black/[0.07]"
                          aria-hidden="true"
                        >
                          <span
                            className="block h-full rounded-full"
                            style={{
                              width: `${Math.max(3, share)}%`,
                              backgroundColor: meta.color,
                            }}
                          />
                        </span>
                      </article>
                    );
                  })}
                </div>
              </section>

              {/* Recovered symbols & RTTI */}
              <section aria-labelledby="naming-title">
                <div className="mb-3 flex flex-wrap items-baseline justify-between gap-2">
                  <p
                    className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted"
                    id="naming-title"
                  >
                    Recovered symbols &amp; RTTI
                  </p>
                  <p className="m-0 font-mono text-[11.5px] text-muted">
                    {formatInt(totals.named)} named · {formatInt(totals.unnamed)} FUN_ placeholders
                  </p>
                </div>

                <div className="grid grid-cols-1 gap-5 rounded-lg border border-black/[0.08] bg-surface-2/40 p-5 md:grid-cols-[minmax(0,1.45fr)_minmax(0,1fr)]">
                  <div>
                    <div className="mb-3 flex items-baseline gap-3">
                      <span className="font-display text-3xl font-bold tracking-[-0.04em] text-ink">
                        {formatPercent(totals.namedPct)}
                      </span>
                      <span className="text-xs text-muted">of all functions carry a name</span>
                    </div>
                    <Meter
                      value={totals.named}
                      max={totals.functions}
                      label="Functions with recovered names"
                      tone="ink"
                      size="sm"
                    />
                    <div className="mt-4 grid grid-cols-2 gap-2.5 sm:grid-cols-3">
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.exportsNamed)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          EXPORT / RTTI
                        </span>
                      </div>
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.labels)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          VTABLE GUESSES
                        </span>
                      </div>
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.vtables)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          VTABLES · {formatInt(totals.classes)} CLS
                        </span>
                      </div>
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.slots)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          VIRTUAL SLOTS
                        </span>
                      </div>
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.suggestions)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          SUGGESTIONS
                        </span>
                      </div>
                      <div className="rounded-lg border border-black/[0.08] bg-surface px-3 py-2.5">
                        <b className="block font-mono text-base text-ink">
                          {formatInt(totals.strings)}
                        </b>
                        <span className="mt-0.5 block font-mono text-[10px] tracking-[0.05em] text-muted">
                          WITH STRINGS
                        </span>
                      </div>
                    </div>
                  </div>

                  <aside className="border-t border-black/[0.08] pt-4 md:border-t-0 md:border-l md:pt-0 md:pl-5">
                    <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
                      Top recovered scopes
                    </p>
                    <ol className="mt-2.5 mb-0 grid list-none gap-1.5 p-0">
                      {namespaces.map((item) => (
                        <li
                          key={item.name}
                          className="grid grid-cols-[minmax(86px,1fr)_minmax(42px,0.9fr)_36px] items-center gap-2.5 text-xs"
                        >
                          <span className="truncate font-mono text-ink-soft">{item.name}</span>
                          <span
                            className="block h-1 overflow-hidden rounded-full bg-black/[0.08]"
                            aria-hidden="true"
                          >
                            <span
                              className="block h-full rounded-full bg-ink/70"
                              style={{ width: `${(item.count / maxNamespace) * 100}%` }}
                            />
                          </span>
                          <span className="text-right font-mono text-muted">{item.count}</span>
                        </li>
                      ))}
                    </ol>
                  </aside>
                </div>
              </section>
            </div>
          </details>
        </div>
      </main>

      <div className="mx-auto w-full max-w-[1280px] px-[clamp(16px,3.6vw,44px)]">
        <footer className="flex items-center justify-between gap-4 border-t border-black/10 py-7">
          <span className="font-display text-sm font-semibold text-ink">
            {game.title} · Decompilation
          </span>

          <a
            href="#main-content"
            className="text-xs font-medium text-ink transition-colors hover:text-accent"
          >
            Back to top ↑
          </a>
        </footer>
      </div>
    </>
  );
}
