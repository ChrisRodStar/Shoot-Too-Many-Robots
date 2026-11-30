'use client';

import { useDeferredValue, useMemo, useState } from 'react';
import type { CSSProperties, ReactNode } from 'react';
import type { BankProgress, KindProgress, MatchedFunction } from '@/lib/progress';
import { formatInt, formatPercent, kindMeta } from '@/lib/format';

interface ExplorerProps {
  banks: BankProgress[];
  functions: MatchedFunction[];
  kinds: KindProgress[];
  /** Registry-wide integrity note, shown inside this section so it scopes to the registry. */
  integrity?: ReactNode;
}

function bankLevel(matched: number): number {
  if (matched >= 5) return 3;
  if (matched >= 2) return 2;
  if (matched === 1) return 1;
  return 0;
}

function shortSource(source: string): string {
  return source.split('/').pop() ?? source;
}

export function Explorer({ banks, functions, kinds, integrity }: ExplorerProps) {
  const [selectedBank, setSelectedBank] = useState<string | null>(null);
  const [selectedKind, setSelectedKind] = useState('all');
  const [page, setPage] = useState(0);
  const [query, setQuery] = useState('');
  const deferredQuery = useDeferredValue(query);

  const bank = selectedBank ? banks.find((item) => item.name === selectedBank) : null;

  const filtered = useMemo(() => {
    const needle = deferredQuery.trim().toLowerCase();
    return functions.filter((fn) => {
      if (selectedBank && fn.bank !== selectedBank) return false;
      if (selectedKind !== 'all' && fn.kind !== selectedKind) return false;
      if (!needle) return true;
      return (
        fn.address.toLowerCase().includes(needle) ||
        fn.name.toLowerCase().includes(needle) ||
        fn.source.toLowerCase().includes(needle) ||
        fn.note.toLowerCase().includes(needle)
      );
    });
  }, [deferredQuery, functions, selectedBank, selectedKind]);

  const pageSize = 25;
  const pageCount = Math.max(1, Math.ceil(filtered.length / pageSize));
  const currentPage = Math.min(page, pageCount - 1);
  const start = currentPage * pageSize;
  const visible = filtered.slice(start, start + pageSize);

  const hasFilters = Boolean(selectedBank) || selectedKind !== 'all' || query.length > 0;
  const matchedBanks = banks.filter((item) => item.matched > 0).length;
  const maxBankMatched = Math.max(1, ...banks.map((item) => item.matched));

  return (
    <section className="section" id="registry">
      <div className="section-head">
        <div>
          <h2 className="section-title">Match registry</h2>
        </div>
        <p className="section-aside">
          {matchedBanks} of {banks.length} banks with matches
        </p>
      </div>

      {integrity}

      <details className="technical-details bank-details">
        <summary>{bank ? `Bank filter · ${bank.name}` : 'Browse by bank'}</summary>
        <div className="bank-layout" onClick={() => setPage(0)}>
          <div className="bank-panel">
            <div className="bank-map" role="group" aria-label="Function bank map">
              {banks.map((item) => (
                <button
                  key={item.name}
                  type="button"
                  className="bank-cell"
                  data-level={bankLevel(item.matched)}
                  aria-pressed={selectedBank === item.name}
                  aria-label={`${item.name}: ${item.matched} of ${item.total} functions matched`}
                  title={`${item.name} · ${item.matched}/${item.total} matched`}
                  onClick={() => setSelectedBank((current) => (current === item.name ? null : item.name))}
                />
              ))}
            </div>
            <div className="bank-legend" aria-hidden="true">
              <span className="legend-label">0</span>
              <span className="legend-swatch" data-level="0" />
              <span className="legend-swatch" data-level="1" />
              <span className="legend-swatch" data-level="2" />
              <span className="legend-swatch" data-level="3" />
              <span className="legend-label">5+</span>
            </div>
            <div className="bank-detail" aria-live="polite">
              {bank ? (
                <>
                  <span className="bank-detail-name">{bank.name}</span>
                  <span>
                    {formatInt(bank.matched)} / {formatInt(bank.total)} functions ·{' '}
                    {formatPercent((bank.matched / bank.total) * 100)} of bank
                  </span>
                  <span>{formatInt(bank.matchedBytes)} B matched</span>
                  <button
                    type="button"
                    className="text-button"
                    onClick={() => setSelectedBank(null)}
                  >
                    Clear bank
                  </button>
                </>
              ) : (
                <span className="bank-detail-idle">Select a bank to filter the registry</span>
              )}
            </div>
          </div>

          <aside className="bank-summary">
            <p className="mini-label">Banks with the most matches</p>
            <ol className="bank-ranking">
              {[...banks]
                .filter((item) => item.matched > 0)
                .sort((a, b) => b.matched - a.matched)
                .slice(0, 6)
                .map((item) => (
                  <li key={item.name}>
                    <button
                      type="button"
                      className="ranking-row"
                      onClick={() => setSelectedBank(item.name)}
                      aria-pressed={selectedBank === item.name}
                    >
                      <span className="ranking-name">{item.name}</span>
                      <span className="ranking-bar" aria-hidden="true">
                        <span style={{ width: `${(item.matched / maxBankMatched) * 100}%` }} />
                      </span>
                      <span className="ranking-value">{item.matched}</span>
                    </button>
                  </li>
                ))}
            </ol>
            <p className="bank-footnote">
              Each cell represents a bank. Color shows how many functions in that bank are registered as matches.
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
            placeholder="Search address, name, or note…"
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
              setSelectedBank(null);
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
            Registered matches, with address, kind, size, bank, and evidence
          </caption>
          <thead>
            <tr>
              <th scope="col">Address</th>
              <th scope="col">Function</th>
              <th scope="col">Kind</th>
              <th scope="col" className="num">
                Size
              </th>
              <th scope="col">Bank</th>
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
                  <td className="bank-code">{fn.bank}</td>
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
