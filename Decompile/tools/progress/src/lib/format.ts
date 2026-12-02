export const KIND_META: Record<string, { label: string; short: string; color: string }> = {
  tail_thunk: {
    label: 'Tail-call thunk',
    short: 'THUNK',
    color: '#34d399',
  },
  accessor: {
    label: 'Field accessor',
    short: 'ACCESSOR',
    color: '#fbbf24',
  },
  reloc: {
    label: 'Relocated function',
    short: 'RELOC',
    color: '#38bdf8',
  },
  thiscall: {
    label: 'This-call thunk',
    short: 'THISCALL',
    color: '#6ee7b7',
  },
  setter: {
    label: 'Field setter',
    short: 'SETTER',
    color: '#f59e0b',
  },
  float_copy: {
    label: 'Float copy',
    short: 'FLOAT',
    color: '#22d3ee',
  },
  wrapper: {
    label: 'Wrapper',
    short: 'WRAPPER',
    color: '#fb7185',
  },
  call_copy: {
    label: 'Call copy',
    short: 'CALL COPY',
    color: '#a3e635',
  },
  dtor_wrapper: {
    label: 'Destructor wrapper',
    short: 'DTOR',
    color: '#f97316',
  },
  leaf: {
    label: 'Leaf sanity check',
    short: 'LEAF',
    color: '#c084fc',
  },
  unknown: {
    label: 'Unclassified',
    short: 'UNKNOWN',
    color: '#94a3b8',
  },
};

export function kindMeta(kind: string) {
  return (
    KIND_META[kind] ?? {
      label: kind.replaceAll('_', ' '),
      short: kind.replaceAll('_', ' ').toUpperCase(),
      color: '#8a9c7d',
    }
  );
}

export function formatInt(value: number): string {
  return new Intl.NumberFormat('en-US').format(value);
}

export function formatPercent(value: number, digits = 2): string {
  if (!Number.isFinite(value)) return '—';
  if (value > 0 && value < 0.01) return '<0.01%';
  return `${value.toFixed(digits)}%`;
}

export function formatBytes(value: number): string {
  if (value < 1000) return `${formatInt(value)} B`;
  if (value < 1_000_000) return `${(value / 1000).toFixed(1)} KB`;
  return `${(value / 1_000_000).toFixed(2)} MB`;
}

export function formatTimestamp(iso: string): string {
  const date = new Date(iso);
  if (Number.isNaN(date.getTime())) return 'UNKNOWN';
  return new Intl.DateTimeFormat('en-US', {
    year: 'numeric',
    month: 'short',
    day: '2-digit',
    hour: '2-digit',
    minute: '2-digit',
    hour12: false,
    timeZone: 'UTC',
  })
    .format(date)
    .toUpperCase()
    .replace(',', '');
}

export function formatAge(iso: string, now = Date.now()): string {
  const time = Date.parse(iso);
  if (!Number.isFinite(time)) return 'UNKNOWN';
  const seconds = Math.max(0, Math.floor((now - time) / 1000));
  if (seconds < 45) return 'JUST NOW';
  const minutes = Math.floor(seconds / 60);
  if (minutes < 1) return 'JUST NOW';
  if (minutes < 60) return `${minutes}M AGO`;
  const hours = Math.floor(minutes / 60);
  if (hours < 24) return `${hours}H AGO`;
  return `${Math.floor(hours / 24)}D AGO`;
}

/** Elapsed time, not time since: "16M", "2H 05M". For session duration. */
export function formatDuration(iso: string, now = Date.now()): string {
  const time = Date.parse(iso);
  if (!Number.isFinite(time)) return '—';
  const minutes = Math.floor(Math.max(0, now - time) / 60000);
  if (minutes < 1) return '<1M';
  if (minutes < 60) return `${minutes}M`;
  const hours = Math.floor(minutes / 60);
  const rest = minutes % 60;
  return rest ? `${hours}H ${String(rest).padStart(2, '0')}M` : `${hours}H`;
}
