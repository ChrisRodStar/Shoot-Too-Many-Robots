'use client';

import { useMemo, useState } from 'react';
import type { UnitProgress } from '@/lib/progress';
import { formatBytes, formatInt, formatPercent } from '@/lib/format';

interface ExplorerProps {
  units: UnitProgress[];
}

function unitTileOrder(name: string): number {
  // Hash the name so the tiles stay put as units gain matches.
  let hash = 2166136261;
  for (let i = 0; i < name.length; i += 1) {
    hash = Math.imul(hash ^ name.charCodeAt(i), 16777619);
  }
  return hash >>> 0;
}

function matchedPercent(unit: UnitProgress): number {
  return Math.min(100, (100 * unit.matched) / Math.max(1, unit.functions));
}

function unitColor(percent: number): string {
  if (percent === 0) return 'var(--unit-unstarted)';
  return `color-mix(in oklab, var(--unit-started), var(--unit-complete) ${percent}%)`;
}

export function Explorer({ units }: ExplorerProps) {
  const [selectedUnit, setSelectedUnit] = useState<string | null>(null);

  const unit = selectedUnit ? units.find((item) => item.name === selectedUnit) : null;
  const gridUnits = useMemo(
    () => [...units].sort((a, b) => unitTileOrder(a.name) - unitTileOrder(b.name) || a.name.localeCompare(b.name)),
    [units],
  );

  const toggleUnit = (name: string) => {
    setSelectedUnit((current) => (current === name ? null : name));
  };

  return (
    <section className="mt-[52px]" id="registry" aria-labelledby="registry-title">
      <h2
        id="registry-title"
        className="m-0 mb-4 font-display text-[clamp(20px,2.2vw,24px)] font-semibold leading-[1.15] tracking-[-0.03em] text-ink text-balance"
      >
        Match registry
      </h2>

      <div className="registry-heatmap overflow-hidden rounded-xl border border-edge/[0.08] bg-surface p-[clamp(16px,2.2vw,22px)]">
        <div
          className="grid grid-cols-[repeat(auto-fill,minmax(9px,1fr))] gap-[3px] sm:grid-cols-[repeat(auto-fill,minmax(13px,1fr))] sm:gap-1"
          role="group"
          aria-label="Inferred source unit map"
        >
          {gridUnits.map((item) => {
            const pressed = selectedUnit === item.name;
            const percent = matchedPercent(item);
            return (
              <button
                key={item.name}
                type="button"
                className={`aspect-square rounded-[3px] transition-transform duration-150 hover:z-[2] hover:scale-125 hover:outline hover:outline-[1.5px] hover:outline-ink ${
                  pressed ? 'z-[2] scale-120 outline-2 outline-offset-1 outline-ink' : ''
                }`}
                style={{ backgroundColor: unitColor(percent) }}
                aria-pressed={pressed}
                aria-label={`${item.name}: ${item.matched} of ${item.functions} functions matched`}
                title={`${item.name} · ${item.matched}/${item.functions} matched (${formatPercent(percent, 1)})`}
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
          <span
            className="aspect-square w-[11px] rounded-[3px]"
            style={{ backgroundColor: 'var(--unit-unstarted)' }}
          />
          <span
            className="h-[11px] w-16 rounded-[3px]"
            style={{ backgroundImage: 'linear-gradient(90deg in oklab, var(--unit-started), var(--unit-complete))' }}
          />
          <span>100%</span>
        </div>

        <div
          className="mt-3 flex flex-wrap items-center gap-x-3.5 gap-y-1.5 border-t border-edge/[0.08] pt-3 text-[12.5px] text-ink-soft"
          aria-live="polite"
        >
          {unit ? (
            <>
              <span className="font-mono font-semibold text-ink">{unit.name}</span>
              <span>
                {formatInt(unit.matched)} / {formatInt(unit.functions)} functions ·{' '}
                {formatPercent(matchedPercent(unit), 1)}
              </span>
              <span>{formatBytes(unit.matchedBytes)} matched</span>
              <button
                type="button"
                className="rounded px-2 py-0.5 text-xs font-medium text-ink transition-colors hover:bg-surface-hover"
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
    </section>
  );
}
