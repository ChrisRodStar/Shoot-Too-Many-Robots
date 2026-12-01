'use client';

import { useDeferredValue, useMemo, useState } from 'react';
import type { CSSProperties, ReactNode } from 'react';
import type { KindProgress, MatchedFunction, UnitProgress } from '@/lib/progress';
import { formatInt, formatPercent, kindMeta } from '@/lib/format';

interface ExplorerProps {
  units: UnitProgress[];
  functions: MatchedFunction[];
  kinds: KindProgress[];
  /** Registry-wide integrity note, shown inside this section so it scopes to the registry. */
  integrity?: ReactNode;
}

function unitLevel(percent: number): number {
  if (percent >= 100) return 3;
  if (percent >= 15) return 2;
  if (percent > 0) return 1;
  return 0;
}

function shortSource(source: string): string {
  return source.split('/').pop() ?? source;
}

function shortUnit(name: string): string {
  return name.replace(/^misc\//, '').replace(/\.cpp$/, '');
}

export function Explorer({ units, functions, kinds, integrity }: ExplorerProps) {
  const [selectedUnit, setSelectedUnit] = useState<string | null>(null);
  const [selectedKind, setSelectedKind] = useState('all');
  const [page, setPage] = useState(0);
  const [query, setQuery] = useState('');
  const deferredQuery = useDeferredValue(query);

  const unit = selectedUnit ? units.find((item) => item.name === selectedUnit) : null;

  const filtered = useMemo(() => {
    const needle = deferredQuery.trim().toLowerCase();
    return functions.filter((fn) => {
      if (selectedUnit && fn.unit !== selectedUnit) return false;
      if (selectedKind !== 'all' && fn.kind !== selectedKind) return false;
      if (!needle) return true;
      return (
        fn.address.toLowerCase().includes(needle) ||
        fn.name.toLowerCase().includes(needle) ||
        fn.unit.toLowerCase().includes(needle) ||
        fn.source.toLowerCase().includes(needle) ||
        fn.note.toLowerCase().includes(needle)
      );
    });
  }, [deferredQuery, functions, selectedUnit, selectedKind]);

  const pageSize = 25;
  const pageCount = Math.max(1, Math.ceil(filtered.length / pageSize));
  const currentPage = Math.min(page, pageCount - 1);
  const start = currentPage * pageSize;
  const visible = filtered.slice(start, start + pageSize);

  const hasFilters = Boolean(selectedUnit) || selectedKind !== 'all' || query.length > 0;
  const matchedUnits = units.filter((item) => item.matched > 0).length;
  const maxUnitMatched = Math.max(1, ...units.map((item) => item.matched));

  return (
    <section className="section" id="registry">
      <div className="section-head">
        <div>
          <h2 className="section-title">Match registry</h2>
        </div>
        <p className="section-aside">
          {matchedUnits} of {units.length} units touched
        </p>
      </div>

      {integrity}

      <details className="technical-details unit-details">
        <summary>{unit ? `Unit filter · ${unit.name}` : 'Browse by unit'}</summary>
        <div className="unit-layout" onClick={() => setPage(0)}>
          <div className="unit-panel">
            <div className="unit-map" role="group" aria-label="Inferred source unit map">
              {units.map((item) => (
                <button
                  key={item.name}
                  type="button"
                  className="unit-cell"
                  data-level={unitLevel(item.percent)}
                  aria-pressed={selectedUnit === item.name}
                  aria-label={`${item.name}: ${item.matched} of ${item.functions} functions matched`}
                  title={`${item.name} · ${item.matched}/${item.functions} matched`}
                  onClick={() => setSelectedUnit((current) => (current === item.name ? null : item.name))}
                />
              ))}
            </div>
            <div className="unit-legend" aria-hidden="true">
              <span className="legend-label">0</span>
              <span className="legend-swatch" data-level="0" />
              <span className="legend-swatch" data-level="1" />
              <span className="legend-swatch" data-level="2" />
              <span className="legend-swatch" data-level="3" />
              <span className="legend-label">100%</span>
            </div>
            <div className="unit-detail" aria-live="polite">
              {unit ? (
                <>
                  <span className="unit-detail-name">{unit.name}</span>
                  <span>
                    {formatInt(unit.matched)} / {formatInt(unit.functions)} functions ·{' '}
                    {formatPercent(unit.percent, 1)} done
                  </span>
                  <span>{formatInt(unit.matchedBytes)} B in src/rebuild</span>
                  <button
                    type="button"
                    className="text-button"
                    onClick={() => setSelectedUnit(null)}
                  >
                    Clear unit
                  </button>
                </>
              ) : (
                <span className="unit-detail-idle">Select a unit to filter the registry</span>
              )}
            </div>
          </div>

          <aside className="unit-summary">
            <p className="mini-label">Units with the most verified functions</p>
            <ol className="unit-ranking">
              {[...units]
                .filter((item) => item.matched > 0)
                .sort((a, b) => b.matched - a.matched)
                .slice(0, 6)
                .map((item) => (
                  <li key={item.name}>
                    <button
                      type="button"
                      className="ranking-row"
                      onClick={() => setSelectedUnit(item.name)}
                      aria-pressed={selectedUnit === item.name}
                    >
                      <span className="ranking-name">{shortUnit(item.name)}</span>
                      <span className="ranking-bar" aria-hidden="true">
                        <span style={{ width: `${(item.matched / maxUnitMatched) * 100}%` }} />
                      </span>
                      <span className="ranking-value">{item.matched}</span>
                    </button>
                  </li>
                ))}
            </ol>
            <p className="unit-footnote">
              Each cell is an inferred source unit. Color is the share of its functions verified
              inside src/rebuild.
            </p>
          </aside>
        </div>
      </details>

      <div className="filter-bar" onChange={() => setPage(0)} onClick={() => setPage(0)}>
        <label className="search-field">
          <span className="sr-only">Search registered matches</span>
          <input
            type="search"
            value={query}
            onChange={(event) => setQuery(event.target.value)}
            placeholder="Search address, name, unit, or note…"
            spellCheck={false}
          />
        </label>
        <label>
          <span className="sr-only">Match kind</span>
          <select className="chip" value={selectedKind} onChange={(event) => setSelectedKind(event.target.value)}>
            <option value="all">All match kinds</option>
            {kinds.map((item) => (
              <option key={item.kind} value={item.kind}>{kindMeta(item.kind).label} ({formatInt(item.count)})</option>
            ))}
          </select>
        </label>
        {hasFilters ? (
          <button
            type="button"
            className="text-button"
            onClick={() => {
              setSelectedUnit(null);
              setSelectedKind('all');
              setQuery('');
            }}
          >
            Reset
          </button>
        ) : null}
      </div>

      <div className="registry-status" aria-live="polite">
        <span>
          {formatInt(filtered.length)} result{filtered.length === 1 ? '' : 's'}
        </span>
        <span className="status-sep">/</span>
        <span>{formatInt(functions.length)} registered</span>
      </div>

      <div className="table-wrap">
        <table>
          <caption className="sr-only">
            Registered matches, with address, kind, size, unit, and evidence
          </caption>
          <thead>
            <tr>
              <th scope="col">Address</th>
              <th scope="col">Function</th>
              <th scope="col">Kind</th>
              <th scope="col" className="num">
                Size
              </th>
              <th scope="col">Unit</th>
              <th scope="col">Source</th>
            </tr>
          </thead>
          <tbody>
            {visible.map((fn) => {
              const meta = kindMeta(fn.kind);
              return (
                <tr key={fn.address}>
                  <td className="addr">{fn.address}</td>
                  <td className="fn-cell">
                    <span className="fn-name">{fn.name}</span>
                    {fn.note ? <span className="fn-note">{fn.note}</span> : null}
                  </td>
                  <td>
                    <span className="kind-chip" style={{ '--kind': meta.color } as CSSProperties}>
                      {meta.short}
                    </span>
                  </td>
                  <td className="num">{formatInt(fn.size)} B</td>
                  <td className="unit-code">{shortUnit(fn.unit)}</td>
                  <td className="source-cell" title={fn.source}>
                    {shortSource(fn.source)}
                  </td>
                </tr>
              );
            })}
          </tbody>
        </table>
        {filtered.length === 0 ? (
          <p className="table-empty">No registered matches meet these filters.</p>
        ) : null}
      </div>
      {pageCount > 1 ? (
        <nav className="registry-pagination" aria-label="Registry pagination">
          <button className="chip" type="button" disabled={currentPage === 0} onClick={() => setPage(currentPage - 1)}>Previous</button>
          <span>{formatInt(start + 1)}–{formatInt(start + visible.length)} of {formatInt(filtered.length)}</span>
          <button className="chip" type="button" disabled={currentPage + 1 === pageCount} onClick={() => setPage(currentPage + 1)}>Next</button>
        </nav>
      ) : null}
    </section>
  );
}
