'use client';

import { useCallback, useEffect, useRef, useState, useTransition } from 'react';
import { useRouter } from 'next/navigation';

export function LiveRefresh() {
  const router = useRouter();
  const [isPending, startTransition] = useTransition();
  const [watching, setWatching] = useState(false);
  const pendingRefresh = useRef<number | undefined>(undefined);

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

  return (
    <span className="inline-flex items-center gap-2.5">
      <span
        className={`inline-flex items-center gap-1.5 rounded-full border px-2.5 py-1 font-mono text-[11px] tracking-[0.03em] ${
          watching
            ? 'border-emerald-700/20 bg-emerald-50 text-accent'
            : 'border-black/10 bg-surface text-muted'
        }`}
      >
        <span
          className={`h-[7px] w-[7px] shrink-0 rounded-full ${
            watching
              ? 'bg-emerald-600 animate-[pulse-ring_2.2s_cubic-bezier(0.24,0,0.38,1)_infinite] motion-reduce:animate-none'
              : 'bg-black/25'
          }`}
          aria-hidden="true"
        />
        {watching ? 'LIVE WATCH' : 'POLL 30S'}
      </span>
      <button
        type="button"
        className="rounded-lg border border-black/15 bg-surface-2 px-2.5 py-1 text-xs font-medium text-ink-soft transition-colors hover:border-black/25 hover:bg-surface-hover hover:text-ink active:scale-95"
        onClick={refresh}
        disabled={isPending}
        aria-label="Refresh decompilation progress now"
      >
        {isPending ? 'Refreshing…' : 'Refresh'}
      </button>
    </span>
  );
}
