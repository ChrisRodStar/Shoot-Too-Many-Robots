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
  const [mapOpen, setMapOpen] = useState(true);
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

  const toggleUnit = (name: string) => {
    setPage(0);
    setSelectedUnit((current) => (current === name ? null : name));
  };

  return (
    <section className="section" id="registry" aria-labelledby="registry-title">
      <div className="section-head">
        <div>
          <h2 id="registry-title" className="section-title">
            Match registry
          </h2>
          <p className="section-subtitle">
            Explore every verified function across all inferred translation units.
          </p>
        </div>
        <p className="section-aside">
          {formatInt(matchedUnits)} of {formatInt(units.length)} units touched
        </p>
      </div>

      {integrity}

      <div className="unit-map-panel">
        <div className="unit-map-bar">
          <button
            type="button"
            className="unit-map-toggle"
            aria-expanded={mapOpen}
            onClick={() => setMapOpen((open) => !open)}
          >
            <span>{mapOpen ? '▾' : '▸'}</span>
            <span>
              {unit ? `Unit map · filtering by ${unit.name}` : 'Unit coverage map'}
            </span>
          </button>
          <span className="section-aside">
            {mapOpen ? 'Click any cell to filter' : `${formatInt(units.length)} units`}
          </span>
        </div>

        {mapOpen ? (
          <div className="unit-layout">
            <div>
              <div className="unit-map" role="group" aria-label="Inferred source unit map">
                {units.map((item) => (
                  <button
                    key={item.name}
                    type="button"
                    className="unit-cell"
                    data-level={unitLevel(item.percent)}
                    aria-pressed={selectedUnit === item.name}
                    aria-label={`${item.name}: ${item.matched} of ${item.functions} functions matched`}
                    title={`${item.name} · ${item.matched}/${item.functions} matched (${formatPercent(item.percent, 1)})`}
                    onClick={() => toggleUnit(item.name)}
                  />
                ))}
              </div>

              <div className="unit-legend" aria-hidden="true">
                <span>0%</span>
                <span className="legend-swatch" data-level="0" />
                <span className="legend-swatch" data-level="1" />
                <span className="legend-swatch" data-level="2" />
                <span className="legend-swatch" data-level="3" />
                <span>100%</span>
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
                      onClick={() => {
                        setPage(0);
                        setSelectedUnit(null);
                      }}
                    >
                      Clear filter
                    </button>
                  </>
                ) : (
                  <span className="unit-detail-idle">
                    Select any unit cell or ranked row to filter the registry below.
                  </span>
                )}
              </div>
            </div>

            <aside className="unit-summary">
              <p className="mini-label">Most verified functions</p>
              <ol className="unit-ranking">
                {[...units]
                  .filter((item) => item.matched > 0)
                  .sort((a, b) => b.matched - a.matched)
                  .slice(0, 7)
                  .map((item) => (
                    <li key={item.name}>
                      <button
                        type="button"
                        className="ranking-row"
                        onClick={() => toggleUnit(item.name)}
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
                Each cell represents an inferred source unit. Intensity reflects the share of its
                functions verified inside <code>src/rebuild</code>.
              </p>
            </aside>
          </div>
        ) : null}
      </div>

      <div className="filter-bar">
        <label className="search-field">
          <span className="sr-only">Search registered matches</span>
          <input
            type="search"
            value={query}
            onChange={(event) => {
              setPage(0);
              setQuery(event.target.value);
            }}
            placeholder="Search address (0x...), symbol name, unit, or note…"
            spellCheck={false}
          />
        </label>

        <label>
          <span className="sr-only">Match kind</span>
          <select
            className="chip"
            value={selectedKind}
            onChange={(event) => {
              setPage(0);
              setSelectedKind(event.target.value);
            }}
          >
            <option value="all">All match kinds</option>
            {kinds.map((item) => (
              <option key={item.kind} value={item.kind}>
                {kindMeta(item.kind).label} ({formatInt(item.count)})
              </option>
            ))}
          </select>
        </label>

        {unit ? (
          <button
            type="button"
            className="active-filter-chip"
            onClick={() => {
              setPage(0);
              setSelectedUnit(null);
            }}
            title="Clear unit filter"
          >
            <span>{shortUnit(unit.name)}</span>
            <span aria-hidden="true">×</span>
          </button>
        ) : null}

        {hasFilters ? (
          <button
            type="button"
            className="text-button"
            onClick={() => {
              setPage(0);
              setSelectedUnit(null);
              setSelectedKind('all');
              setQuery('');
            }}
          >
            Reset all
          </button>
        ) : null}
      </div>

      <div className="registry-status" aria-live="polite">
        <span>
          {formatInt(filtered.length)} result{filtered.length === 1 ? '' : 's'}
        </span>
        <span>/</span>
        <span>{formatInt(functions.length)} registered</span>
      </div>

      <div className="table-wrap is-tall">
        <table className="registry-table">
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
                  <td>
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
          <button
            className="chip"
            type="button"
            disabled={currentPage === 0}
            onClick={() => setPage(currentPage - 1)}
          >
            Previous
          </button>
          <span>
            {formatInt(start + 1)}–{formatInt(start + visible.length)} of{' '}
            {formatInt(filtered.length)}
          </span>
          <button
            className="chip"
            type="button"
            disabled={currentPage + 1 === pageCount}
            onClick={() => setPage(currentPage + 1)}
          >
            Next
          </button>
        </nav>
      ) : null}
    </section>
  );
}
