'use client';

import { useCallback, useEffect, useRef, useState, useTransition } from 'react';
import { useRouter } from 'next/navigation';

interface IslandNavProps {
  title: string;
  hasReport: boolean;
}

const NAV_ITEMS = [
  { href: '#activity', label: 'Activity' },
  { href: '#units', label: 'Units' },
  { href: '#report', label: 'Report', requiresReport: true },
  { href: '#registry', label: 'Registry' },
  { href: '#technical', label: 'Technical' },
] as const;

export function IslandNav({ title, hasReport }: IslandNavProps) {
  const router = useRouter();
  const [isPending, startTransition] = useTransition();
  const [watching, setWatching] = useState(false);
  const [menuOpen, setMenuOpen] = useState(false);
  const pendingRefresh = useRef<number | undefined>(undefined);
  const notchRef = useRef<HTMLDivElement>(null);
  const burgerRef = useRef<HTMLButtonElement>(null);

  const items = NAV_ITEMS.filter((item) => !('requiresReport' in item) || hasReport);

  const refresh = useCallback(() => {
    startTransition(() => router.refresh());
  }, [router, startTransition]);

  useEffect(() => {
    const poll = window.setInterval(refresh, 30_000);
    if (typeof EventSource === 'undefined') return () => window.clearInterval(poll);

    const source = new EventSource('/api/progress/watch');

    const onReady = (event: MessageEvent<string>) => {
      setWatching(JSON.parse(event.data).watching === true);
    };
    const onError = () => setWatching(false);
    const onChange = () => {
      window.clearTimeout(pendingRefresh.current);
      pendingRefresh.current = window.setTimeout(refresh, 250);
    };

    source.addEventListener('ready', onReady);
    source.addEventListener('error', onError);
    source.addEventListener('change', onChange);

    return () => {
      source.removeEventListener('ready', onReady);
      source.removeEventListener('error', onError);
      source.removeEventListener('change', onChange);
      source.close();
      window.clearInterval(poll);
      window.clearTimeout(pendingRefresh.current);
    };
  }, [refresh]);

  useEffect(() => {
    if (!menuOpen) return;

    const onDocClick = (event: MouseEvent) => {
      const target = event.target as Node | null;
      if (target && notchRef.current && !notchRef.current.contains(target)) {
        setMenuOpen(false);
      }
    };
    const onKeyDown = (event: KeyboardEvent) => {
      if (event.key === 'Escape') {
        setMenuOpen(false);
        burgerRef.current?.focus();
      }
    };

    document.addEventListener('click', onDocClick);
    document.addEventListener('keydown', onKeyDown);
    return () => {
      document.removeEventListener('click', onDocClick);
      document.removeEventListener('keydown', onKeyDown);
    };
  }, [menuOpen]);

  return (
    <header className="island-header">
      <div ref={notchRef} className={`island-notch${menuOpen ? ' is-open' : ''}`}>
        {/* Left top concave ear flare */}
        <svg
          className="island-ear island-ear-left"
          width="24"
          height="24"
          viewBox="0 0 24 24"
          aria-hidden="true"
        >
          <path d="M 0 0 C 14 0, 24 10, 24 24 L 24 0 Z" fill="#000000" />
          <path
            d="M 0 1 C 14 1, 23.5 10, 23.5 24"
            fill="none"
            stroke="rgba(255, 255, 255, 0.16)"
            strokeWidth="1"
          />
        </svg>

        {/* Center island body */}
        <div className="island-body">
          <div className="island-bar">
            <a
              href="#main-content"
              className="island-brand"
              aria-label={`${title} — back to top`}
              onClick={() => setMenuOpen(false)}
            >
              <span className="brand-mark" aria-hidden="true">
                <i />
                <i />
                <i />
                <i />
              </span>
              <span className="island-brand-text">SMR Decomp</span>
            </a>

            <nav className="island-nav" aria-label="Dashboard sections">
              {items.map((item) => (
                <a key={item.href} href={item.href} className="island-link">
                  {item.label}
                </a>
              ))}
            </nav>

            <div className="island-controls">
              <span
                className={`island-live${watching ? ' is-live' : ''}`}
                title={watching ? 'Live SSE watch connected' : 'Polling every 30s'}
              >
                <span className="status-dot" aria-hidden="true" />
                <span className="island-live-label">{watching ? 'LIVE WATCH' : 'POLL 30S'}</span>
              </span>

              <button
                type="button"
                className={`island-icon-btn${isPending ? ' is-spinning' : ''}`}
                onClick={refresh}
                disabled={isPending}
                aria-label="Refresh decompilation progress now"
                title="Refresh progress"
              >
                <svg
                  viewBox="0 0 24 24"
                  width="14"
                  height="14"
                  fill="none"
                  stroke="currentColor"
                  strokeWidth="2"
                  strokeLinecap="round"
                  strokeLinejoin="round"
                  aria-hidden="true"
                >
                  <path d="M21 12a9 9 0 1 1-2.64-6.36" />
                  <path d="M21 3v6h-6" />
                </svg>
              </button>

              <button
                ref={burgerRef}
                type="button"
                className="island-burger"
                aria-label="Toggle navigation menu"
                aria-expanded={menuOpen}
                aria-controls="island-mobile-menu"
                onClick={(event) => {
                  event.stopPropagation();
                  setMenuOpen((open) => !open);
                }}
              >
                <span className="burger-line line-1" />
                <span className="burger-line line-2" />
                <span className="burger-line line-3" />
              </button>
            </div>
          </div>

          <nav
            id="island-mobile-menu"
            className="island-mobile-menu"
            aria-label="Mobile navigation"
            aria-hidden={!menuOpen}
          >
            <div className="island-menu-divider" aria-hidden="true" />
            <div className="island-menu-links">
              {items.map((item) => (
                <a
                  key={item.href}
                  href={item.href}
                  className="island-mobile-link"
                  onClick={() => setMenuOpen(false)}
                >
                  {item.label}
                </a>
              ))}
            </div>
          </nav>
        </div>

        {/* Right top concave ear flare */}
        <svg
          className="island-ear island-ear-right"
          width="24"
          height="24"
          viewBox="0 0 24 24"
          aria-hidden="true"
        >
          <path d="M 0 24 C 0 10, 10 0, 24 0 L 0 0 Z" fill="#000000" />
          <path
            d="M 0.5 24 C 0.5 10, 10 1, 24 1"
            fill="none"
            stroke="rgba(255, 255, 255, 0.16)"
            strokeWidth="1"
          />
        </svg>
      </div>
    </header>
  );
}
