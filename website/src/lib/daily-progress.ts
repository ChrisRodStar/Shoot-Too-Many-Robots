import { execFile } from 'node:child_process';
import path from 'node:path';
import { promisify } from 'node:util';
import { findDecompileRoot } from './progress';

interface DailyProgress {
  day: string;
  functions: number;
  bytes: number;
}

const run = promisify(execFile);
let cachedHistory: { key: string; pending: Promise<DailyProgress[] | null> } | undefined;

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
    if (!revision) return [];

    const key = `${repo}:${revision}:${process.env.TZ ?? ''}`;
    if (cachedHistory?.key === key) return cachedHistory.pending;

    const toolsRoot = findDecompileRoot('') ?? root;
    const script = path.join(toolsRoot, 'tools', 'rebuild', 'report.py');
    const pending = run('python3', [script, '--daily-json', revision, '--repo', repo], {
      timeout: 15_000,
    }).then(({ stdout: history }) => JSON.parse(history) as DailyProgress[]).catch(() => {
      if (cachedHistory?.pending === pending) cachedHistory = undefined;
      return null;
    });
    cachedHistory = { key, pending };
    return pending;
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
