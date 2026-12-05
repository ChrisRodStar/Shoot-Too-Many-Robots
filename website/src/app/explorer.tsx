'use client';

import { useMemo, useState } from 'react';
import type { ReactNode } from 'react';
import type { UnitProgress } from '@/lib/progress';
import { formatBytes, formatInt, formatPercent } from '@/lib/format';

interface ExplorerProps {
  units: UnitProgress[];
  /** Compact verification summary shown in the section header. */
  integrity?: ReactNode;
}

function unitLevelBg(percent: number): string {
  if (percent >= 100) return 'bg-emerald-700';
  if (percent >= 15) return 'bg-emerald-500';
  if (percent > 0) return 'bg-emerald-200';
  return 'bg-black/[0.06]';
}

function shortUnit(name: string): string {
  return name.replace(/^misc\//, '').replace(/\.cpp$/, '');
}

export function Explorer({ units, integrity }: ExplorerProps) {
  const [selectedUnit, setSelectedUnit] = useState<string | null>(null);

  const unit = selectedUnit ? units.find((item) => item.name === selectedUnit) : null;
  const activeUnits = useMemo(
    () =>
      [...units]
        .filter((u) => u.matched > 0)
        .sort((a, b) => b.matched - a.matched),
    [units],
  );

  const maxUnitMatched = Math.max(1, ...units.map((item) => item.matched));

  const toggleUnit = (name: string) => {
    setSelectedUnit((current) => (current === name ? null : name));
  };

  return (
    <section className="mt-[52px]" id="registry" aria-labelledby="registry-title">
      <div className="mb-4 flex flex-wrap items-center justify-between gap-x-4 gap-y-2">
        <h2
          id="registry-title"
          className="m-0 font-display text-[clamp(20px,2.2vw,24px)] font-semibold leading-[1.15] tracking-[-0.03em] text-ink text-balance"
        >
          Match registry
        </h2>
        {integrity}
      </div>

      <div className="overflow-hidden rounded-xl border border-black/[0.08] bg-surface">
        <div className="grid grid-cols-1 gap-5 p-[clamp(16px,2.2vw,22px)] md:grid-cols-[minmax(0,1.75fr)_minmax(0,1fr)]">
          <div>
            <div
              className="grid grid-cols-[repeat(auto-fill,minmax(9px,1fr))] gap-[3px] sm:grid-cols-[repeat(auto-fill,minmax(13px,1fr))] sm:gap-1"
              role="group"
              aria-label="Inferred source unit map"
            >
              {units.map((item) => {
                const pressed = selectedUnit === item.name;
                return (
                  <button
                    key={item.name}
                    type="button"
                    className={`aspect-square rounded-[3px] transition-transform duration-150 hover:z-[2] hover:scale-125 hover:outline hover:outline-[1.5px] hover:outline-ink ${unitLevelBg(
                      item.percent,
                    )} ${
                      pressed ? 'z-[2] scale-120 outline-2 outline-offset-1 outline-ink' : ''
                    }`}
                    aria-pressed={pressed}
                    aria-label={`${item.name}: ${item.matched} of ${item.functions} functions matched`}
                    title={`${item.name} · ${item.matched}/${item.functions} matched (${formatPercent(item.percent, 1)})`}
                    onClick={() => toggleUnit(item.name)}
                  />
                );
              })}
            </div>

            <div
              className="mt-2.5 flex items-center justify-end gap-1.5 font-mono text-[10.5px] text-muted"
              aria-hidden="true"
            >
              <span>0%</span>
              <span className="aspect-square w-[11px] rounded-[3px] bg-black/[0.06]" />
              <span className="aspect-square w-[11px] rounded-[3px] bg-emerald-200" />
              <span className="aspect-square w-[11px] rounded-[3px] bg-emerald-500" />
              <span className="aspect-square w-[11px] rounded-[3px] bg-emerald-700" />
              <span>100%</span>
            </div>

            <div
              className="mt-3 flex flex-wrap items-center gap-x-3.5 gap-y-1.5 border-t border-black/[0.08] pt-3 text-[12.5px] text-ink-soft"
              aria-live="polite"
            >
              {unit ? (
                <>
                  <span className="font-mono font-semibold text-accent">{unit.name}</span>
                  <span>
                    {formatInt(unit.matched)} / {formatInt(unit.functions)} functions ·{' '}
                    {formatPercent(unit.percent, 1)}
                  </span>
                  <span>{formatBytes(unit.matchedBytes)} matched</span>
                  <button
                    type="button"
                    className="rounded px-2 py-0.5 text-xs font-medium text-accent transition-colors hover:bg-emerald-50"
                    onClick={() => setSelectedUnit(null)}
                  >
                    Clear
                  </button>
                </>
              ) : (
                <span className="text-muted">Click any square to inspect a unit.</span>
              )}
            </div>
          </div>

          <aside className="border-t border-black/[0.08] pt-4 md:border-t-0 md:border-l md:pt-0 md:pl-5">
            <p className="m-0 text-[11px] font-semibold tracking-[0.09em] uppercase text-muted">
              Most verified functions
            </p>
            <ol className="mt-2.5 mb-0 grid list-none gap-1 p-0">
              {activeUnits.slice(0, 7).map((item) => {
                const pressed = selectedUnit === item.name;
                return (
                  <li key={item.name}>
                    <button
                      type="button"
                      className={`grid w-full grid-cols-[minmax(86px,1fr)_minmax(42px,0.9fr)_40px] items-center gap-2.5 rounded px-2 py-1.5 text-xs transition-colors hover:bg-emerald-50 ${
                        pressed ? 'bg-emerald-50' : ''
                      }`}
                      onClick={() => toggleUnit(item.name)}
                      aria-pressed={pressed}
                    >
                      <span
                        className={`truncate text-left font-mono ${
                          pressed ? 'font-semibold text-accent' : 'text-ink-soft'
                        }`}
                      >
                        {shortUnit(item.name)}
                      </span>
                      <span
                        className="block h-1 overflow-hidden rounded-full bg-black/[0.08]"
                        aria-hidden="true"
                      >
                        <span
                          className="block h-full rounded-full bg-accent"
                          style={{ width: `${(item.matched / maxUnitMatched) * 100}%` }}
                        />
                      </span>
                      <span className="text-right font-mono text-muted">{item.matched}</span>
                    </button>
                  </li>
                );
              })}
            </ol>
            <p className="mt-3 mb-0 text-xs leading-relaxed text-muted">
              Each square is an inferred translation unit. Deeper green means a higher share of its
              functions are verified in <code className="font-mono">src/rebuild</code>.
            </p>
          </aside>
        </div>
      </div>
    </section>
  );
}
