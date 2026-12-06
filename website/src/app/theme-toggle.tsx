'use client';

import { useEffect, useState } from 'react';
import { THEME_STORAGE_KEY } from './theme';

function isDarkTheme(systemDark: boolean) {
  const theme = document.documentElement.dataset.theme;
  return theme === 'dark' || (theme !== 'light' && systemDark);
}

export function ThemeToggle() {
  const [dark, setDark] = useState(false);

  useEffect(() => {
    const system = window.matchMedia('(prefers-color-scheme: dark)');
    const update = () => setDark(isDarkTheme(system.matches));
    update();
    system.addEventListener('change', update);
    return () => system.removeEventListener('change', update);
  }, []);

  return (
    <button
      type="button"
      aria-label="Dark mode"
      aria-pressed={dark}
      title={dark ? 'Switch to light mode' : 'Switch to dark mode'}
      className="grid size-9 shrink-0 place-items-center rounded-full border border-white/20 bg-[#161616] text-nav-ink transition-colors hover:bg-[#262626] focus-visible:outline-nav-ink"
      onClick={() => {
        const systemDark = window.matchMedia('(prefers-color-scheme: dark)').matches;
        const nextDark = !isDarkTheme(systemDark);
        const theme = nextDark ? 'dark' : 'light';
        document.documentElement.dataset.theme = theme;
        setDark(nextDark);

        try {
          localStorage.setItem(THEME_STORAGE_KEY, theme);
        } catch {
          // The theme still applies for this page when storage is unavailable.
        }
      }}
    >
      <svg
        aria-hidden="true"
        width="17"
        height="17"
        viewBox="0 0 24 24"
        fill="none"
        stroke="currentColor"
        strokeWidth="1.75"
        strokeLinecap="round"
        strokeLinejoin="round"
      >
        {dark ? (
          <>
            <circle cx="12" cy="12" r="4" />
            <path d="M12 2v2m0 16v2M2 12h2m16 0h2M5 5l1.5 1.5m11 11L19 19M5 19l1.5-1.5m11-11L19 5" />
          </>
        ) : (
          <path d="M20.9 13.4A9 9 0 0 1 10.6 3.1a9 9 0 1 0 10.3 10.3Z" />
        )}
      </svg>
    </button>
  );
}
