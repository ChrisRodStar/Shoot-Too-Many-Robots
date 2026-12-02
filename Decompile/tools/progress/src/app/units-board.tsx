'use client';

import { useMemo, useState } from 'react';
import type { UnitProgress } from '@/lib/progress';
import { formatBytes, formatInt, formatPercent } from '@/lib/format';

type Tab = 'active' | 'done' | 'progress' | 'queue';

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
  const [queueLimit, setQueueLimit] = useState(20);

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

  const showDoneCards = (tab === 'active' || tab === 'done') && visibleDone.length > 0;
  const showProgressTable = tab === 'active' || tab === 'progress';
  const showQueueTable = tab === 'queue';

  return (
    <section className="section" id="units" aria-labelledby="units-title">
      <div className="section-head">
        <div>
          <h2 id="units-title" className="section-title">
            Translation units
          </h2>
          <p className="section-subtitle">
            Each unit is a C++ source file in <code>src/rebuild</code> verified byte-for-byte
            against the original binary.
          </p>
        </div>

        <div className="units-tabs" role="tablist" aria-label="Filter translation units">
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'active'}
            className={`units-tab${tab === 'active' ? ' is-active' : ''}`}
            onClick={() => setTab('active')}
          >
            Active <span>{formatInt(done.length + inProgress.length)}</span>
          </button>
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'done'}
            className={`units-tab${tab === 'done' ? ' is-active' : ''}`}
            onClick={() => setTab('done')}
          >
            Done <span>{formatInt(done.length)}</span>
          </button>
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'progress'}
            className={`units-tab${tab === 'progress' ? ' is-active' : ''}`}
            onClick={() => setTab('progress')}
          >
            In progress <span>{formatInt(inProgress.length)}</span>
          </button>
          <button
            type="button"
            role="tab"
            aria-selected={tab === 'queue'}
            className={`units-tab${tab === 'queue' ? ' is-active' : ''}`}
            onClick={() => setTab('queue')}
          >
            Up next <span>{formatInt(queue.length)}</span>
          </button>
        </div>
      </div>

      {tab === 'queue' ? (
        <div className="units-search-row">
          <label className="search-field">
            <span className="sr-only">Filter queued units</span>
            <input
              type="search"
              value={query}
              onChange={(e) => {
                setQuery(e.target.value);
                setQueueLimit(20);
              }}
              placeholder="Filter queued .cpp units…"
              spellCheck={false}
            />
          </label>
        </div>
      ) : null}

      {showDoneCards ? (
        <div className="done-block">
          <div className="done-block-head">
            <p className="mini-label">Completed · 100% matched</p>
            <span className="section-aside">
              {formatInt(visibleDone.length)} file{visibleDone.length === 1 ? '' : 's'}
            </span>
          </div>
          <div className="done-grid">
            {visibleDone.map((u) => (
              <article key={u.name} className="done-card">
                <div className="done-card-top">
                  <span className="done-card-name">{u.name}</span>
                  <span className="done-badge">DONE</span>
                </div>
                <div className="done-card-meta">
                  <span>
                    {formatInt(u.matched)} / {formatInt(u.functions)} functions
                  </span>
                  <span>{formatBytes(u.bytes)}</span>
                </div>
                <span className="done-card-bar" aria-hidden="true" />
              </article>
            ))}
          </div>
        </div>
      ) : tab === 'done' ? (
        <div className="panel panel-pad">
          <p className="table-empty">No completed units yet.</p>
        </div>
      ) : null}

      {showProgressTable ? (
        <div className="progress-block">
          {tab === 'active' ? (
            <div className="done-block-head">
              <p className="mini-label">In progress</p>
              <span className="section-aside">
                {formatInt(visibleProgress.length)} unit{visibleProgress.length === 1 ? '' : 's'}
              </span>
            </div>
          ) : null}

          <div className="table-wrap">
            <table>
              <thead>
                <tr>
                  <th scope="col">Unit</th>
                  <th scope="col" className="num">
                    Functions
                  </th>
                  <th scope="col" className="num">
                    Matched
                  </th>
                  <th scope="col" className="num">
                    Remaining
                  </th>
                  <th scope="col">Completion</th>
                </tr>
              </thead>
              <tbody>
                {visibleProgress.map((u) => (
                  <tr key={u.name}>
                    <td className="unit-name">{u.name}</td>
                    <td className="num">
                      {formatInt(u.matched)} / {formatInt(u.functions)}
                    </td>
                    <td className="num">{formatBytes(u.matchedBytes)}</td>
                    <td className="num">{formatBytes(u.bytes - u.matchedBytes)}</td>
                    <td>
                      <span className="unit-done">
                        <span className="unit-done-bar" aria-hidden="true">
                          <span style={{ width: `${Math.min(100, Math.max(2, u.percent))}%` }} />
                        </span>
                        <span>{formatPercent(u.percent, 1)}</span>
                      </span>
                    </td>
                  </tr>
                ))}
              </tbody>
            </table>
            {visibleProgress.length === 0 ? (
              <p className="table-empty">No units currently in progress.</p>
            ) : null}
          </div>
        </div>
      ) : null}

      {showQueueTable ? (
        <div className="progress-block">
          <div className="table-wrap">
            <table>
              <thead>
                <tr>
                  <th scope="col">Unit</th>
                  <th scope="col" className="num">
                    Functions
                  </th>
                  <th scope="col" className="num">
                    Size
                  </th>
                  <th scope="col">Header</th>
                </tr>
              </thead>
              <tbody>
                {visibleQueue.slice(0, queueLimit).map((u) => (
                  <tr key={u.name}>
                    <td className="unit-name">{u.name}</td>
                    <td className="num">{formatInt(u.functions)}</td>
                    <td className="num">{formatBytes(u.bytes)}</td>
                    <td>
                      {u.header ? (
                        <span className="header-pill">HEADER</span>
                      ) : (
                        <span className="header-none">—</span>
                      )}
                    </td>
                  </tr>
                ))}
              </tbody>
            </table>
            {visibleQueue.length === 0 ? (
              <p className="table-empty">No queued units match &ldquo;{query}&rdquo;.</p>
            ) : null}
          </div>

          {visibleQueue.length > queueLimit ? (
            <div className="units-more">
              <button
                type="button"
                className="chip"
                onClick={() => setQueueLimit((n) => n + 25)}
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
