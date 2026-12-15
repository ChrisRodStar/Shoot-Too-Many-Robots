import type { QuotaAccount, QuotaStatus } from './progress';

/**
 * OpenRouter's free-model daily allowance, fetched in-process.
 *
 * Keys come from the environment only, one variable per account:
 *   OPENROUTER_API_KEY_ACCT1=sk-or-v1-...
 *   OPENROUTER_LABEL_ACCT1=you@example.com        (optional display name)
 *   OPENROUTER_API_KEYS=acct1=sk-or-v1-...,acct2=sk-or-v1-...   (legacy)
 *   OPENROUTER_API_KEY=sk-or-v1-...                             (single)
 *
 * Next.js loads `.env.local` / `.env` from this package automatically. The
 * browser never sees a key; it only receives the counts in `QuotaStatus`.
 */

const OPENROUTER_URL = 'https://openrouter.ai/api/v1/key';
const CACHE_MS = 60_000;
const TIMEOUT_MS = 10_000;

interface Cache {
  at: number;
  data: QuotaStatus;
}

let cache: Cache | null = null;
let inflight: Promise<QuotaStatus> | null = null;

const PER_ACCOUNT = /^OPENROUTER_API_KEY_(.+)$/i;
const LABEL = /^OPENROUTER_LABEL_(.+)$/i;

function parseKeys(): Array<{ label: string; key: string }> {
  const entries: Array<{ label: string; key: string }> = [];
  const seen = new Set<string>();

  const push = (label: string, rawKey: string) => {
    const key = rawKey.trim();
    if (!key || seen.has(key)) return;
    seen.add(key);
    entries.push({ label: label.trim() || `acct${entries.length + 1}`, key });
  };

  // Optional display names: OPENROUTER_LABEL_<SUFFIX>=<label>.
  const labels = new Map<string, string>();
  for (const [name, value] of Object.entries(process.env)) {
    const match = LABEL.exec(name);
    if (match && value?.trim()) labels.set(match[1].toLowerCase(), value.trim());
  }

  // One variable per account keeps .env.local readable.
  for (const [name, value] of Object.entries(process.env)) {
    const match = PER_ACCOUNT.exec(name);
    if (!match || !value) continue;
    const suffix = match[1].toLowerCase();
    push(labels.get(suffix) ?? suffix, value);
  }
  if (entries.length > 0) return entries;

  // Legacy: one comma/newline-separated variable.
  const raw = (
    process.env.OPENROUTER_API_KEYS ||
    process.env.OPENROUTER_API_KEY ||
    ''
  ).trim();
  if (!raw) return [];

  for (const [index, line] of raw.split(/[\n,]+/).entries()) {
    const value = line.trim();
    if (!value || value.startsWith('#')) continue;
    const eq = value.indexOf('=');
    if (eq === -1) {
      push(`acct${index + 1}`, value);
      continue;
    }
    push(value.slice(0, eq), value.slice(eq + 1));
  }
  return entries;
}

function nextReset(now: Date): Date {
  const next = new Date(now);
  next.setUTCHours(0, 0, 0, 0);
  next.setUTCDate(next.getUTCDate() + 1);
  return next;
}

/** Midnight UTC in US Eastern time, e.g. "7:00 PM EST" or "8:00 PM EDT". */
function resetLabel(date: Date): string {
  return new Intl.DateTimeFormat('en-US', {
    timeZone: 'America/New_York',
    hour: 'numeric',
    minute: '2-digit',
    hour12: true,
    timeZoneName: 'short',
  }).format(date);
}

function emptyStatus(error: string, checkedAt: string): QuotaStatus {
  return {
    ok: false,
    used: 0,
    limit: 0,
    remaining: 0,
    percent: 0,
    resetsAt: '',
    resetsAtLabel: '',
    checkedAt,
    error,
    accounts: [],
  };
}

async function fetchAccount(
  label: string,
  key: string,
): Promise<QuotaAccount> {
  const base: QuotaAccount = {
    label,
    ok: false,
    used: 0,
    limit: 0,
    remaining: 0,
    percent: 0,
    tier: '',
    error: '',
  };

  try {
    const response = await fetch(OPENROUTER_URL, {
      headers: {
        Authorization: `Bearer ${key}`,
        Accept: 'application/json',
        'User-Agent': 'smr-decomp-progress',
      },
      cache: 'no-store',
      signal: AbortSignal.timeout(TIMEOUT_MS),
    });
    if (!response.ok) {
      return { ...base, error: `HTTP ${response.status}` };
    }
    const payload = (await response.json()) as {
      data?: { free_model_daily_requests?: Record<string, unknown> };
    };
    const free = payload.data?.free_model_daily_requests;
    if (!free || (!('limit' in free) && !('used' in free))) {
      return { ...base, error: 'response has no data.free_model_daily_requests' };
    }
    const used = Number(free.used) || 0;
    const limit = Number(free.limit) || 0;
    const remaining = Number.isFinite(Number(free.remaining))
      ? Number(free.remaining)
      : Math.max(0, limit - used);
    return {
      label,
      ok: true,
      used,
      limit,
      remaining,
      percent: limit > 0 ? Math.round((used / limit) * 1000) / 10 : 0,
      tier: limit <= 50 ? 'free' : 'credits',
      error: '',
    };
  } catch (error) {
    const message = error instanceof Error ? error.message : String(error);
    return { ...base, error: message };
  }
}

async function fetchQuota(): Promise<QuotaStatus> {
  const checkedAt = new Date().toISOString();
  const keys = parseKeys();
  if (keys.length === 0) {
    return emptyStatus(
      'No OpenRouter keys. Set OPENROUTER_API_KEY_ACCT1 in .env.local or the environment.',
      checkedAt,
    );
  }

  const now = new Date();
  const reset = nextReset(now);
  const resetsAt = reset.toISOString();
  const resetsAtLabel = resetLabel(reset);
  const accounts = await Promise.all(
    keys.map((entry) => fetchAccount(entry.label, entry.key)),
  );
  const good = accounts.filter((account) => account.ok);

  if (good.length === 0) {
    return {
      ...emptyStatus(
        `All OpenRouter accounts failed: ${accounts
          .map((account) => `${account.label} ${account.error}`)
          .join('; ')}`,
        checkedAt,
      ),
      resetsAt,
      resetsAtLabel,
      accounts,
    };
  }

  const used = good.reduce((sum, account) => sum + account.used, 0);
  const limit = good.reduce((sum, account) => sum + account.limit, 0);
  const remaining = good.reduce((sum, account) => sum + account.remaining, 0);

  return {
    ok: true,
    used,
    limit,
    remaining,
    percent: limit > 0 ? Math.round((used / limit) * 1000) / 10 : 0,
    resetsAt,
    resetsAtLabel,
    checkedAt,
    error: '',
    accounts,
  };
}

/**
 * Cached for a minute; concurrent callers share one request. Once a reading
 * exists it is served while the next refresh runs, so a slow OpenRouter call
 * never blocks a page render; only the cold start waits.
 */
export async function loadQuota(): Promise<QuotaStatus> {
  const now = Date.now();
  if (cache && now - cache.at < CACHE_MS) return cache.data;

  if (!inflight) {
    inflight = fetchQuota()
      .then((data) => {
        cache = { at: Date.now(), data };
        return data;
      })
      .catch((error: unknown) => {
        const data = emptyStatus(
          error instanceof Error ? error.message : String(error),
          new Date().toISOString(),
        );
        cache = { at: Date.now(), data };
        return data;
      })
      .finally(() => {
        inflight = null;
      });
  }

  return cache?.data ?? inflight;
}
