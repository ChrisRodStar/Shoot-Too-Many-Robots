'use client';

import { useMemo, useState } from 'react';
import type { UnitProgress } from '@/lib/progress';
import { formatBytes, formatInt, formatPercent } from '@/lib/format';

type Tab = 'active' | 'done' | 'queue';

interface UnitsBoardProps {
  units: UnitProgress[];
}

function isDone(u: UnitProgress): boolean {
  return u.functions > 0 && u.matched >= u.functions;
}

function isInProgress(u: UnitProgress): boolean {
  return u.matched > 0 && u.matched < u.functions;
}

export function UnitsBoard({ units }: UnitsBoardProps) {
  const [tab, setTab] = useState<Tab>('active');
  const [query, setQuery] = useState('');
  const [queueLimit, setQueueLimit] = useState(18);

  const { done, inProgress, queue } = useMemo(() => {
    const doneList: UnitProgress[] = [];
    const progList: UnitProgress[] = [];
    const queueList: UnitProgress[] = [];

    for (const u of units) {
      if (isDone(u)) {
        doneList.push(u);
      } else if (isInProgress(u)) {
        progList.push(u);
      } else if (!u.name.startsWith('misc/')) {
        queueList.push(u);
      }
    }

    doneList.sort((a, b) => b.bytes - a.bytes);
    progList.sort((a, b) => b.percent - a.percent || b.matchedBytes - a.matchedBytes);
    queueList.sort((a, b) => b.bytes - a.bytes);

    return { done: doneList, inProgress: progList, queue: queueList };
  }, [units]);

  const needle = query.trim().toLowerCase();
  const filterList = (list: UnitProgress[]) =>
    needle ? list.filter((u) => u.name.toLowerCase().includes(needle)) : list;

  const visibleDone = filterList(done);
  const visibleProgress = filterList(inProgress);
  const visibleQueue = filterList(queue);

  const showDoneCards = tab === 'done' && visibleDone.length > 0;
  const showProgressList = tab === 'active';
  const showQueueList = tab === 'queue';

  const tabClass = (active: boolean) =>
    `inline-flex items-center justify-center gap-1 rounded-[7px] px-2 py-1 text-[11.5px] font-medium whitespace-nowrap transition-colors active:scale-[0.98] sm:gap-1.5 sm:px-3 sm:py-1.5 sm:text-[12.5px] ${
      active
        ? 'bg-surface text-ink shadow-[0_1px_2px_rgba(0,0,0,0.06)] ring-1 ring-inset ring-black/10'
        : 'text-muted hover:bg-black/[0.04] hover:text-ink'
    }`;

  return (
    <section className="mt-[52px]" id="units" aria-labelledby="units-title">
      <div className="mb-4 flex flex-wrap items-center justify-between gap-x-4 gap-y-2">
        <h2
          id="units-title"
          className="m-0 font-display text-[clamp(20px,2.2vw,24px)] font-semibold leading-[1.15] tracking-[-0.03em] text-ink text-balance"
        >
          Translation units
        </h2>

        <div
          className="inline-flex w-full items-center justify-between gap-0.5 rounded-[10px] border border-black/[0.08] bg-surface-2 p-1 sm:w-auto sm:justify-start sm:gap-1"
          role="tablist"
          aria-label="Filter translation units"
        >
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'active'}
            className={tabClass(tab === 'active')}
            onClick={() => setTab('active')}
          >
            Active{' '}
            <span className={`font-mono text-[11px] ${tab === 'active' ? 'text-ink' : 'opacity-70'}`}>
              {formatInt(inProgress.length)}
            </span>
          </button>
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'done'}
            className={tabClass(tab === 'done')}
            onClick={() => setTab('done')}
          >
            Done{' '}
            <span className={`font-mono text-[11px] ${tab === 'done' ? 'text-accent' : 'opacity-70'}`}>
              {formatInt(done.length)}
            </span>
          </button>
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'queue'}
            className={tabClass(tab === 'queue')}
            onClick={() => setTab('queue')}
          >
            Up next{' '}
            <span className={`font-mono text-[11px] ${tab === 'queue' ? 'text-ink' : 'opacity-70'}`}>
              {formatInt(queue.length)}
            </span>
          </button>
        </div>
      </div>

      {tab === 'queue' ? (
        <div className="mb-3.5 max-w-[420px]">
          <label className="block">
            <span className="sr-only">Filter queued units</span>
            <input
              type="search"
              value={query}
              onChange={(e) => {
                setQuery(e.target.value);
                setQueueLimit(18);
              }}
              placeholder="Search queued .cpp files…"
              spellCheck={false}
              className="w-full rounded-lg border border-black/15 bg-surface px-3 py-2 text-[13px] text-ink placeholder:text-muted transition-colors focus:border-ink/40 focus:outline-none"
            />
          </label>
        </div>
      ) : null}

      {showDoneCards ? (
        <div className="mb-6">
          <div className="mb-2.5 flex items-baseline justify-between gap-3">
            <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
              Completed files
            </p>
            <span className="font-mono text-xs text-muted">
              {formatInt(visibleDone.length)} finished
            </span>
          </div>
          <div className="grid grid-cols-[repeat(auto-fill,minmax(min(100%,260px),1fr))] gap-2.5 sm:gap-3">
            {visibleDone.map((u) => (
              <article
                key={u.name}
                className="flex flex-col gap-1.5 rounded-xl border border-emerald-700/20 bg-surface px-3.5 py-2.5 transition-all duration-150 hover:-translate-y-0.5 hover:border-emerald-700/40 sm:gap-2.5 sm:px-4 sm:py-3.5"
              >
                <div className="flex items-center justify-between gap-2.5">
                  <span className="truncate font-mono text-[13px] font-semibold text-ink">
                    {u.name}
                  </span>
                  <span className="shrink-0 rounded-full border border-emerald-700/20 bg-emerald-50 px-2 py-0.5 font-mono text-[10px] font-bold tracking-[0.05em] text-accent">
                    100%
                  </span>
                </div>
                <div className="flex items-center justify-between gap-3 font-mono text-[11.5px] text-ink-soft">
                  <span>{formatInt(u.functions)} functions matched</span>
                  <span className="text-muted">{formatBytes(u.bytes)}</span>
                </div>
                <span className="block h-[3px] rounded-full bg-accent" aria-hidden="true" />
              </article>
            ))}
          </div>
        </div>
      ) : tab === 'done' ? (
        <div className="rounded-xl border border-black/[0.08] bg-surface p-6">
          <p className="m-0 text-center text-[13px] text-muted">No completed files yet.</p>
        </div>
      ) : null}

      {showProgressList ? (
        <div>
          {visibleProgress.length > 0 ? (
            <div className="divide-y divide-black/[0.06] overflow-hidden rounded-xl border border-black/[0.08] bg-surface">
              {visibleProgress.map((u) => {
                const remainingFns = u.functions - u.matched;
                return (
                  <div
                    key={u.name}
                    className="grid grid-cols-1 items-center gap-2 px-3.5 py-2.5 transition-colors hover:bg-surface-2/50 sm:gap-3 sm:px-4 sm:py-3.5 md:grid-cols-[minmax(0,1.3fr)_minmax(0,1fr)_auto]"
                  >
                    <div className="flex items-baseline justify-between gap-2 md:block md:min-w-0">
                      <span className="truncate font-mono text-[13px] font-semibold text-ink">
                        {u.name}
                      </span>
                      <p className="m-0 shrink-0 font-mono text-[11px] text-muted md:mt-0.5 md:text-[11.5px]">
                        {formatInt(u.matched)}/{formatInt(u.functions)} fn
                        <span className="hidden md:inline"> · {formatInt(remainingFns)} left</span>
                      </p>
                    </div>

                    <div className="flex items-center gap-3">
                      <div
                        className="h-1.5 flex-1 overflow-hidden rounded-full bg-black/[0.08]"
                        role="progressbar"
                        aria-label={`${u.name} completion`}
                        aria-valuemin={0}
                        aria-valuemax={u.bytes}
                        aria-valuenow={u.matchedBytes}
                      >
                        <span
                          className="block h-full rounded-full bg-accent"
                          style={{ width: `${Math.min(100, Math.max(2, u.percent))}%` }}
                        />
                      </div>
                      <span className="w-12 text-right font-mono text-xs font-semibold text-ink">
                        {formatPercent(u.percent, 1)}
                      </span>
                      <span className="font-mono text-[11px] text-muted md:hidden">
                        {formatBytes(u.matchedBytes)}/{formatBytes(u.bytes)}
                      </span>
                    </div>

                    <div className="hidden text-right font-mono text-[11.5px] text-muted md:block md:w-36">
                      {formatBytes(u.matchedBytes)} / {formatBytes(u.bytes)}
                    </div>
                  </div>
                );
              })}
            </div>
          ) : (
            <div className="rounded-xl border border-black/[0.08] bg-surface p-6">
              <p className="m-0 text-center text-[13px] text-muted">
                No units currently in progress.
              </p>
            </div>
          )}
        </div>
      ) : null}

      {showQueueList ? (
        <div>
          {visibleQueue.length > 0 ? (
            <div className="grid grid-cols-1 gap-2.5 sm:grid-cols-2 lg:grid-cols-3">
              {visibleQueue.slice(0, queueLimit).map((u) => (
                <div
                  key={u.name}
                  className="flex flex-col justify-between gap-2 rounded-xl border border-black/[0.08] bg-surface px-4 py-3 transition-colors hover:border-black/15"
                >
                  <div className="flex items-center justify-between gap-2">
                    <span className="truncate font-mono text-[12.5px] font-medium text-ink">
                      {u.name}
                    </span>
                    {u.header ? (
                      <span className="shrink-0 rounded border border-emerald-700/20 bg-emerald-50 px-1.5 py-0.5 font-mono text-[10px] text-accent">
                        HEADER
                      </span>
                    ) : null}
                  </div>
                  <div className="flex items-center justify-between font-mono text-[11.5px] text-muted">
                    <span>{formatInt(u.functions)} functions</span>
                    <span>{formatBytes(u.bytes)}</span>
                  </div>
                </div>
              ))}
            </div>
          ) : (
            <div className="rounded-xl border border-black/[0.08] bg-surface p-6">
              <p className="m-0 text-center text-[13px] text-muted">
                No queued units match &ldquo;{query}&rdquo;.
              </p>
            </div>
          )}

          {visibleQueue.length > queueLimit ? (
            <div className="mt-4 flex justify-center">
              <button
                type="button"
                className="rounded-lg border border-black/15 bg-surface px-3.5 py-2 text-[13px] text-ink transition-colors hover:border-black/25 hover:bg-surface-2 active:scale-[0.98]"
                onClick={() => setQueueLimit((n) => n + 24)}
              >
                Show more ({formatInt(visibleQueue.length - queueLimit)} remaining)
              </button>
            </div>
          ) : null}
        </div>
      ) : null}
    </section>
  );
}
