'use client';

import { useCallback, useEffect, useRef, useState } from 'react';
import { useRouter } from 'next/navigation';
import { ThemeToggle } from './theme-toggle';

interface IslandNavProps {
  title: string;
}

export function IslandNav({ title }: IslandNavProps) {
  const router = useRouter();
  const [watching, setWatching] = useState(false);
  const pendingRefresh = useRef<number | undefined>(undefined);

  const refresh = useCallback(() => {
    router.refresh();
  }, [router]);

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

  return (
    <header className="pointer-events-none fixed inset-x-0 top-0 z-30 flex justify-center">
      <div className="pointer-events-auto relative -mt-px inline-flex w-[86%] max-w-[400px] items-start drop-shadow-[0_10px_24px_rgba(0,0,0,0.32)] md:w-auto md:max-w-[100vw]">
        <svg
          className="pointer-events-none absolute top-0 -left-[17px] z-[2] block h-[18px] w-[18px] md:-left-[20px] md:h-[21px] md:w-[21px]"
          width="18"
          height="18"
          viewBox="0 0 18 18"
          aria-hidden="true"
        >
          <path d="M 0 0 C 10.5 0, 18 7.5, 18 18 L 18 0 Z" fill="#000000" />
          <path
            d="M 0 0.75 C 10.5 0.75, 17.5 7.5, 17.5 18"
            fill="none"
            stroke="rgba(255, 255, 255, 0.16)"
            strokeWidth="1"
          />
        </svg>
        <div className="relative z-[1] flex h-11 w-full items-center justify-between gap-2.5 rounded-b-[22px] border-b border-white/16 bg-black px-3.5 text-[#f6f5ee] md:h-[52px] md:w-[640px] md:gap-6 md:rounded-b-[26px] md:px-6">
          <a
            href="#main-content"
            className="inline-flex shrink-0 items-center gap-2 whitespace-nowrap no-underline focus-visible:outline-white"
            aria-label={`${title} — back to top`}
          >
            <span
              className="grid grid-cols-2 gap-0.5 rounded-[4px] border border-white/15 bg-white/5 p-[3px] md:gap-[3px] md:rounded-[5px] md:p-[4px]"
              aria-hidden="true"
            >
              <i className="block h-1 w-1 rounded-[1px] bg-nav-ink md:h-[5px] md:w-[5px]" />
              <i className="block h-1 w-1 rounded-[1px] bg-white/20 md:h-[5px] md:w-[5px]" />
              <i className="block h-1 w-1 rounded-[1px] bg-white/20 md:h-[5px] md:w-[5px]" />
              <i className="block h-1 w-1 rounded-[1px] bg-nav-ink md:h-[5px] md:w-[5px]" />
            </span>
            <span className="font-display text-[13px] font-semibold tracking-tight text-nav-ink md:text-[16px]">
              SMR Decomp
            </span>
          </a>

          <div className="flex items-center gap-2.5 md:gap-4">
            <ThemeToggle />
            <span
              className={`inline-flex shrink-0 items-center gap-1.5 rounded-full border px-2 py-0.5 font-mono text-[9.5px] tracking-[0.05em] whitespace-nowrap md:gap-2 md:px-3 md:py-1 md:text-[11.5px] ${
                watching
                  ? 'border-white/20 bg-white/10 text-nav-ink'
                  : 'border-white/12 bg-white/5 text-[#9ba6b2]'
              }`}
              title={watching ? 'Live SSE watch connected' : 'Polling every 30s'}
            >
              <span
                className={`h-1.5 w-1.5 shrink-0 rounded-full md:h-2 md:w-2 ${
                  watching
                    ? 'bg-nav-ink animate-[pulse-ring_2.2s_cubic-bezier(0.24,0,0.38,1)_infinite] motion-reduce:animate-none'
                    : 'bg-zinc-500'
                }`}
                aria-hidden="true"
              />
              <span>{watching ? 'LIVE' : 'POLL'}</span>
            </span>
          </div>
        </div>
        <svg
          className="pointer-events-none absolute top-0 -right-[17px] z-[2] block h-[18px] w-[18px] md:-right-[20px] md:h-[21px] md:w-[21px]"
          width="18"
          height="18"
          viewBox="0 0 18 18"
          aria-hidden="true"
        >
          <path d="M 0 18 C 0 7.5, 7.5 0, 18 0 L 0 0 Z" fill="#000000" />
          <path
            d="M 0.5 18 C 0.5 7.5, 7.5 0.75, 18 0.75"
            fill="none"
            stroke="rgba(255, 255, 255, 0.16)"
            strokeWidth="1"
          />
        </svg>
      </div>
    </header>
  );
}
