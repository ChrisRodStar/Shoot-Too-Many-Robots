import { execFile } from 'node:child_process';
import { readFileSync, statSync } from 'node:fs';
import path from 'node:path';
import { promisify } from 'node:util';
import { findDecompileRoot } from './progress';

interface DailyProgress {
  day: string;
  functions: number;
  bytes: number;
}

interface RegistryCounts {
  functions: number;
  bytes: number;
}

const EMPTY_COUNTS: RegistryCounts = { functions: 0, bytes: 0 };

interface DailySnapshot {
  key: string;
  revision: string;
  history: DailyProgress[];
  head: RegistryCounts | null;
}

const run = promisify(execFile);
let cachedDaily: DailySnapshot | undefined;
let pendingDaily: { key: string; pending: Promise<DailySnapshot | null> } | undefined;
let cachedWorkingRegistry: { key: string; counts: RegistryCounts | null } | undefined;

function registryCounts(text: string): RegistryCounts | null {
  try {
    const parsed = JSON.parse(text) as { functions?: Array<{ size?: number }> };
    if (!Array.isArray(parsed.functions)) return null;
    let bytes = 0;
    for (const entry of parsed.functions) bytes += entry.size ?? 0;
    return { functions: parsed.functions.length, bytes };
  } catch {
    return null;
  }
}

function localDay(now = new Date()): string {
  return `${now.getFullYear()}-${String(now.getMonth() + 1).padStart(2, '0')}-${String(now.getDate()).padStart(2, '0')}`;
}

/** Fold the registry's uncommitted delta into today's row so the total stays live. */
function addToDay(history: DailyProgress[], day: string, delta: RegistryCounts): DailyProgress[] {
  if (delta.functions === 0 && delta.bytes === 0) return history;
  const index = history.findIndex((row) => row.day === day);
  if (index >= 0) {
    const next = history.slice();
    const row = next[index];
    next[index] = {
      day: row.day,
      functions: Math.max(0, row.functions + delta.functions),
      bytes: Math.max(0, row.bytes + delta.bytes),
    };
    return next;
  }
  const next: DailyProgress[] = [
    ...history,
    {
      day,
      functions: Math.max(0, delta.functions),
      bytes: Math.max(0, delta.bytes),
    },
  ];
  next.sort((a, b) => (a.day < b.day ? -1 : a.day > b.day ? 1 : 0));
  return next;
}

function headRegistry(repo: string, revision: string): Promise<RegistryCounts | null> {
  return run(
    'git',
    ['show', `${revision}:Decompile/config/matched.json`],
    { cwd: repo, timeout: 2_000, maxBuffer: 32 * 1024 * 1024 },
  )
    .then(({ stdout }) => registryCounts(stdout))
    .catch(() => null);
}

function workingRegistry(root: string): RegistryCounts | null {
  const file = path.join(root, 'config', 'matched.json');
  try {
    const stat = statSync(file);
    const key = `${file}:${stat.mtimeMs}:${stat.size}`;
    if (cachedWorkingRegistry && cachedWorkingRegistry.key === key) {
      return cachedWorkingRegistry.counts;
    }
    const counts = registryCounts(readFileSync(file, 'utf8'));
    cachedWorkingRegistry = { key, counts };
    return counts;
  } catch {
    return null;
  }
}

function computeDaily(root: string, repo: string, revision: string): Promise<DailySnapshot | null> {
  const key = `${repo}:${revision}:${process.env.TZ ?? ''}`;
  const toolsRoot = findDecompileRoot('') ?? root;
  const script = path.join(toolsRoot, 'tools', 'rebuild', 'report.py');
  const history = run('python3', [script, '--daily-json', revision, '--repo', repo], {
    timeout: 15_000,
  }).then(({ stdout }) => JSON.parse(stdout) as DailyProgress[]);
  return Promise.all([history, headRegistry(repo, revision)])
    .then(([daily, head]) => ({ key, revision, history: daily, head }))
    .catch(() => null);
}

export async function loadDailyProgress(): Promise<DailyProgress[] | null> {
  const root = findDecompileRoot();
  if (!root) return null;
  const repo = path.dirname(root);
  try {
    const { stdout } = await run(
      'git', ['log', '-1', '--first-parent', '--format=%H', 'HEAD', '--', 'config/matched.json'],
      { cwd: root, timeout: 2_000 },
    );
    const revision = stdout.trim();
    const working = workingRegistry(root);

    let snapshot: DailySnapshot | null;
    if (!revision) {
      snapshot = { key: '', revision: '', history: [], head: EMPTY_COUNTS };
    } else {
      const key = `${repo}:${revision}:${process.env.TZ ?? ''}`;
      if (cachedDaily?.key === key) {
        snapshot = cachedDaily;
      } else {
        let pending =
          pendingDaily && pendingDaily.key === key ? pendingDaily.pending : undefined;
        if (!pending) {
          const created = computeDaily(root, repo, revision).then((result) => {
            if (result) cachedDaily = result;
            return result;
          });
          pending = created;
          pendingDaily = { key, pending: created };
          void created.finally(() => {
            if (pendingDaily?.key === key) pendingDaily = undefined;
          });
        }
        // Keep the last snapshot on screen; the recount lands in the background.
        snapshot = cachedDaily ?? (await pending);
      }
    }
    if (!snapshot) return null;
    if (!working || !snapshot.head) return snapshot.history;
    return addToDay(snapshot.history, localDay(), {
      functions: working.functions - snapshot.head.functions,
      bytes: working.bytes - snapshot.head.bytes,
    });
  } catch {
    return null;
  }
}

export async function gitHeadLogPath(root: string): Promise<string | null> {
  try {
    const { stdout } = await run(
      'git', ['rev-parse', '--path-format=absolute', '--git-path', 'logs/HEAD'],
      { cwd: root, timeout: 2_000 },
    );
    return stdout.trim() || null;
  } catch {
    return null;
  }
}
