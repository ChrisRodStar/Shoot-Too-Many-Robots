import { existsSync, readFileSync, readdirSync, statSync } from 'node:fs';
import path from 'node:path';

export interface MatchedFunction {
  address: string;
  name: string;
  size: number;
  unit: string;
  kind: string;
  source: string;
  note: string;
}

export interface KindProgress {
  kind: string;
  count: number;
  bytes: number;
}

export interface NamespaceCount {
  name: string;
  count: number;
}

export type AgentState = 'working' | 'idle' | 'blocked' | 'unknown';

export interface AgentStatus {
  attached: boolean;
  /** Session id from tools/rebuild/heartbeat.py; absent on the legacy file. */
  id?: string;
  state: AgentState;
  agent: string;
  task: string;
  detail: string;
  updatedAt: string | null;
}

export interface ProgressTotals {
  functions: number;
  bytes: number;
  matched: number;
  matchedBytes: number;
  matchedPct: number;
  matchedBytesPct: number;
  named: number;
  namedPct: number;
  unnamed: number;
  unnamedPct: number;
  decompiled: number;
  failed: number;
  decompiledPct: number;
  strings: number;
  calls: number;
  units: number;
  matchedUnits: number;
  sourceBytes: number;
  sourceFiles: number;
  vtables: number;
  classes: number;
  slots: number;
  labels: number;
  suggestions: number;
  exportsNamed: number;
}

export interface ProgressData {
  ok: true;
  game: {
    title: string;
    developer: string;
    engine: string;
    release: string;
    compiler: string;
    clVersion: string;
    image: string;
    sha256: string;
  };
  dataBuiltAt: string;
  sourceLabel: string;
  totals: ProgressTotals;
  kinds: KindProgress[];
  matchedFunctions: MatchedFunction[];
  namespaces: NamespaceCount[];
  /** Freshest session, for the single-strip API field and old readers. */
  agent: AgentStatus;
  /** Every live session heartbeat, newest first. */
  agents: AgentStatus[];
  link: LinkReport | null;
  units: UnitProgress[];
  report: ReconstructionReport | null;
  verification: VerificationSummary | null;
}

/** Distance to a linkable library, from tools/match/link_report.py --json. */
export interface LinkReport {
  objects: number;
  definedFunctions: number;
  unmatchedGameTargets: number;
  importSymbols: number;
  dataSymbols: number;
  topMissingGame: Array<[string, number]>;
  generatedAt: string;
}

/** Reconstruction report shaped like the Fallout decompilation sites. */
export interface ReconstructionReport {
  scope: { functions: number; bytes: number };
  matched: { functions: number; bytes: number; functionPercent: number; bytePercent: number };
  unitCoverage: { units: number; functions: number; bytes: number; cBytes: number; percent: number };
  bands: Array<{ band: string; functions: number; bytes: number; matchedBytes: number }>;
  attributed: { compilerGeneratedFunctions: number; compilerGeneratedBytes: number; cBytes: number };
}

/** One inferred source unit from config/units.json, recomputed live. */
export interface UnitProgress {
  name: string;
  functions: number;
  matched: number;
  bytes: number;
  matchedBytes: number;
  percent: number;
  /** A shared header exists in include/rebuild, so members can be written. */
  header: boolean;
}

/** OpenRouter's free-model allowance, fetched in-process by lib/quota.ts. */
export interface QuotaAccount {
  label: string;
  ok: boolean;
  used: number;
  limit: number;
  remaining: number;
  percent: number;
  tier: string;
  error: string;
}

export interface QuotaStatus {
  ok: boolean;
  used: number;
  limit: number;
  remaining: number;
  percent: number;
  resetsAt: string;
  resetsAtLabel: string;
  checkedAt: string;
  error: string;
  accounts: QuotaAccount[];
}

export interface VerificationSummary {
  matched: number;
  functions: number;
  bytes: number;
  generatedAt: string;
  clVersion: string;
}

export interface ProgressMissing {
  ok: false;
  reason: string;
  detail: string;
  root: string | null;
  expected: string[];
}

export type ProgressResult = ProgressData | ProgressMissing;

interface FunctionRecord {
  addr: string;
  name: string;
  name_source?: string;
  size: number;
  region?: string;
  decompiled: boolean;
  signature?: string;
  calls?: string[];
  strings?: string[];
}

interface MatchedRecord {
  address: string;
  size: number;
  symbol?: string;
  source?: string;
  note?: string;
  kind?: string;
}

interface ProgressCache {
  version: number;
  key: string;
  value: ProgressResult;
}

const PROGRESS_CACHE_VERSION = 6;

const globalForCache = globalThis as typeof globalThis & {
  __smrProgressCache?: ProgressCache;
};

export function findDecompileRoot(override = process.env.SMR_DECOMPILE_ROOT): string | null {
  if (override && existsSync(path.join(override, 'config', 'matched.json'))) {
    return path.resolve(override);
  }

  const seen = new Set<string>();
  let dir = process.cwd();
  for (let depth = 0; depth < 8; depth += 1) {
    for (const candidate of [dir, path.join(dir, 'Decompile')]) {
      if (seen.has(candidate)) continue;
      seen.add(candidate);
      if (existsSync(path.join(candidate, 'config', 'matched.json'))) {
        return candidate;
      }
    }
    const parent = path.dirname(dir);
    if (parent === dir) break;
    dir = parent;
  }
  return null;
}

function normalizeAddress(value: string): string {
  return value
    .trim()
    .toLowerCase()
    .replace(/^0x/, '')
    .replace(/[^0-9a-f]/g, '')
    .padStart(8, '0')
    .slice(-8);
}

function readJson<T>(file: string): T {
  return JSON.parse(readFileSync(file, 'utf8')) as T;
}

function countCsvRows(file: string): number {
  if (!existsSync(file)) return 0;
  const text = readFileSync(file, 'utf8').trim();
  if (!text) return 0;
  return Math.max(0, text.split('\n').length - 1);
}

function readVtableFacts(file: string): { vtables: number; classes: number; slots: number } {
  const text = readFileSync(file, 'utf8').trim();
  if (!text) return { vtables: 0, classes: 0, slots: 0 };
  const lines = text.split('\n').slice(1);
  const classes = new Set<string>();
  let slots = 0;
  for (const line of lines) {
    const cells = line.split(',');
    if (cells[1]) classes.add(cells[1]);
    const count = Number(cells[2]);
    if (Number.isFinite(count)) slots += count;
  }
  return { vtables: lines.length, classes: classes.size, slots };
}

const DEFAULT_IMAGE = 'work/inputs/exe/ShootManyRobots.exe';

export function originalImagePath(root: string, label?: string): string {
  const value = label && label.trim() ? label.trim() : DEFAULT_IMAGE;
  return path.isAbsolute(value) ? value : path.resolve(root, '..', value);
}

function pct(part: number, whole: number): number {
  return whole > 0 ? (part / whole) * 100 : 0;
}

export function agentStatusPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'agent-status.json');
}

export function verificationSummaryPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'verify-summary.json');
}

function readVerificationSummary(root: string): VerificationSummary | null {
  const file = verificationSummaryPath(root);
  if (!existsSync(file)) return null;
  try {
    // A summary older than the registry describes a different registry.
    if (statSync(file).mtimeMs < statSync(path.join(root, 'config', 'matched.json')).mtimeMs) {
      return null;
    }
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    const matched = Number(raw.matched) || 0;
    const functions = Number(raw.functions) || 0;
    const bytes = Number(raw.bytes) || 0;
    if (matched <= 0 || functions <= 0) return null;
    return {
      matched,
      functions,
      bytes,
      generatedAt: typeof raw.generatedAt === 'string' ? raw.generatedAt : '',
      clVersion: typeof raw.clVersion === 'string' ? raw.clVersion : '',
    };
  } catch {
    return null;
  }
}

/** Per-session heartbeats written by tools/rebuild/heartbeat.py. */
export function agentsDirPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'agents');
}

const EMPTY_AGENT: AgentStatus = {
  attached: false,
  state: 'unknown',
  agent: '',
  task: '',
  detail: '',
  updatedAt: null,
};

function parseAgent(raw: Record<string, unknown>, id?: string): AgentStatus {
  const stateValue = typeof raw.state === 'string' ? raw.state.toLowerCase() : '';
  const agentState: AgentState =
    stateValue === 'working' || stateValue === 'idle' || stateValue === 'blocked'
      ? stateValue
      : 'unknown';
  const updatedValue = typeof raw.updatedAt === 'string' ? Date.parse(raw.updatedAt) : NaN;

  return {
    attached: true,
    id: typeof raw.id === 'string' ? raw.id : id,
    state: agentState,
    agent: typeof raw.agent === 'string' ? raw.agent : '',
    task: typeof raw.task === 'string' ? raw.task : '',
    detail: typeof raw.detail === 'string' ? raw.detail : '',
    updatedAt: Number.isNaN(updatedValue) ? null : new Date(updatedValue).toISOString(),
  };
}

function readAgentFile(file: string, id?: string): AgentStatus | null {
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    return parseAgent(raw, id);
  } catch {
    return null;
  }
}

function agentFiles(root: string): string[] {
  const dir = agentsDirPath(root);
  if (!existsSync(dir)) return [];
  try {
    return readdirSync(dir)
      .filter((name) => name.endsWith('.json'))
      .map((name) => path.join(dir, name));
  } catch {
    return [];
  }
}

/**
 * Every session heartbeat, newest first. Falls back to the legacy single
 * agent-status.json, which heartbeat.py still mirrors the newest session into.
 */
function readAgentStatuses(root: string): AgentStatus[] {
  const files = agentFiles(root);
  const agents = files
    .map((file) => readAgentFile(file, path.basename(file, '.json')))
    .filter((agent): agent is AgentStatus => agent !== null);

  if (agents.length === 0) {
    const legacy = agentStatusPath(root);
    if (existsSync(legacy)) {
      const agent = readAgentFile(legacy);
      if (agent) agents.push(agent);
      else {
        agents.push({
          ...EMPTY_AGENT,
          attached: true,
          detail: 'Agent status file is not valid JSON.',
        });
      }
    }
  }

  agents.sort((a, b) => {
    const at = a.updatedAt ? Date.parse(a.updatedAt) : 0;
    const bt = b.updatedAt ? Date.parse(b.updatedAt) : 0;
    return bt - at;
  });
  return agents;
}

export function linkReportPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'link-report.json');
}

/**
 * link_report.py compiles every registry source through the object cache and
 * reports undefined externals. The dashboard only displays the cached summary;
 * a missing file means the report has not been generated yet.
 */
function readLinkReport(root: string): LinkReport | null {
  const file = linkReportPath(root);
  if (!existsSync(file)) return null;
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    const summary = (raw.summary ?? {}) as Record<string, unknown>;
    const num = (v: unknown): number => (typeof v === 'number' ? v : 0);
    const top = Array.isArray(raw.top_missing_game)
      ? (raw.top_missing_game as Array<[string, number]>)
      : [];
    return {
      objects: num(summary.objects),
      definedFunctions: num(summary.defined_functions),
      unmatchedGameTargets: num(summary.unmatched_game_targets),
      importSymbols: num(summary.import_symbols),
      dataSymbols: num(summary.data_symbols),
      topMissingGame: top,
      generatedAt: typeof raw.generatedAt === 'string' ? raw.generatedAt : '',
    };
  } catch {
    return null;
  }
}

export function reconstructionReportPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'report.json');
}

function readReconstructionReport(root: string): ReconstructionReport | null {
  const file = reconstructionReportPath(root);
  if (!existsSync(file)) return null;
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as {
      scope: { functions: number; bytes: number };
      matched: { functions: number; bytes: number; function_percent: number; byte_percent: number };
      unit_coverage?: { units: number; functions: number; bytes: number; c_bytes: number; percent: number };
      bands: Array<{ band: string; functions: number; bytes: number; matched_bytes: number }>;
      attributed: { compiler_generated_functions: number; compiler_generated_bytes: number; c_function_bytes: number };
    };
    return {
      scope: raw.scope,
      matched: {
        functions: raw.matched.functions,
        bytes: raw.matched.bytes,
        functionPercent: raw.matched.function_percent,
        bytePercent: raw.matched.byte_percent,
      },
      unitCoverage: {
        units: raw.unit_coverage?.units ?? 0,
        functions: raw.unit_coverage?.functions ?? 0,
        bytes: raw.unit_coverage?.bytes ?? 0,
        cBytes: raw.unit_coverage?.c_bytes ?? 0,
        percent: raw.unit_coverage?.percent ?? 0,
      },
      attributed: {
        compilerGeneratedFunctions: raw.attributed?.compiler_generated_functions ?? 0,
        compilerGeneratedBytes: raw.attributed?.compiler_generated_bytes ?? 0,
        cBytes: raw.attributed?.c_function_bytes ?? 0,
      },
      bands: (raw.bands ?? []).map((b) => ({
        band: b.band, functions: b.functions, bytes: b.bytes, matchedBytes: b.matched_bytes,
      })),
    };
  } catch {
    return null;
  }
}

export function unitsPath(root: string): string {
  return path.join(root, 'config', 'units.json');
}

interface FunctionIndex {
  key: string;
  count: number;
  byAddress: Map<string, FunctionRecord>;
  totalBytes: number;
  named: number;
  decompiled: number;
  strings: number;
  calls: number;
  labels: number;
  appliedNames: number;
  namespaces: Array<[string, number]>;
}

interface UnitIndex {
  key: string;
  unitOf: Map<string, string>;
  units: Array<{ name: string; functions: number; bytes: number }>;
}

interface SourceIndex {
  key: string;
  units: Array<{ name: string }>;
}

let cachedFunctionIndex: FunctionIndex | undefined;
let cachedUnitIndex: UnitIndex | undefined;
let cachedSourceIndex: SourceIndex | undefined;

function fileKey(file: string): string {
  const stat = statSync(file);
  return `${stat.mtimeMs}:${stat.size}`;
}

function buildProgress(root: string): ProgressResult {
  const buildDir = path.join(root, 'build', 'game');
  const configDir = path.join(root, 'config');
  const required = {
    functions: path.join(buildDir, 'functions.jsonl'),
    matched: path.join(configDir, 'matched.json'),
    project: path.join(configDir, 'project.json'),
    vtables: path.join(buildDir, 'vtables.csv'),
    units: path.join(configDir, 'units.json'),
  };

  const missing = Object.entries(required)
    .filter(([, file]) => !existsSync(file))
    .map(([name, file]) => `${name}: ${path.relative(root, file)}`);

  if (missing.length > 0) {
    return {
      ok: false,
      reason: 'INDEX TREE INCOMPLETE',
      detail:
        'The dashboard reads the generated decompilation indexes directly. Regenerate them with the export pipeline, then refresh this page.',
      root,
      expected: missing,
    };
  }

  const functionsKey = fileKey(required.functions);
  let functionIndex = cachedFunctionIndex;
  if (!functionIndex || functionIndex.key !== functionsKey) {
    const functionsRaw = readFileSync(/* turbopackIgnore: true */ required.functions, 'utf8');
    const functions: FunctionRecord[] = [];
    for (const line of functionsRaw.split('\n')) {
      if (line.trim()) functions.push(JSON.parse(line) as FunctionRecord);
    }

    const byAddress = new Map<string, FunctionRecord>();
    let totalBytes = 0;
    let named = 0;
    let decompiled = 0;
    let strings = 0;
    let calls = 0;
    let labels = 0;
    let appliedNames = 0;
    const namespaces = new Map<string, number>();
    for (const fn of functions) {
      byAddress.set(normalizeAddress(fn.addr), fn);
      totalBytes += fn.size;
      if (!fn.name.startsWith('FUN_') && !fn.name.startsWith('thunk_')) {
        named += 1;
        const scope = fn.name.split('::')[0];
        if (scope && scope !== fn.name && !scope.toUpperCase().endsWith('.DLL')) {
          namespaces.set(scope, (namespaces.get(scope) ?? 0) + 1);
        }
      }
      if (fn.decompiled) decompiled += 1;
      if ((fn.strings?.length ?? 0) > 0) strings += 1;
      calls += fn.calls?.length ?? 0;
      if (fn.name_source === 'vtable:RTTI') labels += 1;
      if (fn.name_source) appliedNames += 1;
    }

    functionIndex = {
      key: functionsKey,
      count: functions.length,
      byAddress,
      totalBytes,
      named,
      decompiled,
      strings,
      calls,
      labels,
      appliedNames,
      namespaces: [...namespaces.entries()].sort((a, b) => b[1] - a[1]),
    };
    cachedFunctionIndex = functionIndex;
  }

  const registry = readJson<{ functions?: MatchedRecord[]; cl_version?: string }>(required.matched);
  const matchedRecords = registry.functions ?? [];
  const project = readJson<{
    game?: string;
    developer?: string;
    engine?: string;
    release?: string;
    original_image?: string;
    toolchain?: { compiler?: string };
    pe?: { exports?: number };
    sha256?: string;
  }>(required.project);

  // Units are the work item: config/units.json assigns every address.
  const unitsKey = fileKey(required.units);
  let unitIndex = cachedUnitIndex;
  if (!unitIndex || unitIndex.key !== unitsKey) {
    const unitsRaw = readJson<{
      units?: Array<{ name: string; functions?: string[]; bytes?: number }>;
    }>(required.units);
    const unitOf = new Map<string, string>();
    const units: Array<{ name: string; functions: number; bytes: number }> = [];
    for (const u of unitsRaw.units ?? []) {
      units.push({ name: u.name, functions: (u.functions ?? []).length, bytes: u.bytes ?? 0 });
      for (const addr of u.functions ?? []) unitOf.set(normalizeAddress(addr), u.name);
    }
    unitIndex = { key: unitsKey, unitOf, units };
    cachedUnitIndex = unitIndex;
  }

  const unitOf = unitIndex.unitOf;
  const unitStats = new Map<string, UnitProgress>();
  for (const u of unitIndex.units) {
    unitStats.set(u.name, {
      name: u.name,
      functions: u.functions,
      matched: 0,
      bytes: u.bytes,
      matchedBytes: 0,
      percent: 0,
      header: existsSync(
        path.join(root, 'include', 'rebuild', `${path.basename(u.name).replace(/\.cpp$/, '')}.h`),
      ),
    });
  }

  const { byAddress, totalBytes, named, decompiled, strings, calls } = functionIndex;

  const kinds = new Map<string, KindProgress>();
  const matchedFunctions: MatchedFunction[] = [];
  const matchedAddresses = new Set(matchedRecords.map((record) => normalizeAddress(record.address)));

  for (const record of matchedRecords) {
    const address = normalizeAddress(record.address);
    const fn = byAddress.get(address);
    const kind = record.kind ?? 'unknown';
    const size = Number(record.size) || fn?.size || 0;

    const kindEntry = kinds.get(kind) ?? { kind, count: 0, bytes: 0 };
    kindEntry.count += 1;
    kindEntry.bytes += size;
    kinds.set(kind, kindEntry);

    const unitName = unitOf.get(address) ?? 'unknown';
    const unit = unitStats.get(unitName);
    if (unit) {
      unit.matched += 1;
      unit.matchedBytes += size;
    }

    matchedFunctions.push({
      address: `0x${address}`,
      name: fn?.name ?? `FUN_${address}`,
      size,
      unit: unitName,
      kind,
      source: record.source ?? '',
      note: record.note ?? '',
    });
  }

  matchedFunctions.sort((a, b) => a.address.localeCompare(b.address));

  const units: UnitProgress[] = [...unitStats.values()]
    .map((u) => ({ ...u, percent: pct(u.matchedBytes, u.bytes) }))
    .sort(
      (a, b) =>
        Number(b.header) - Number(a.header) ||
        b.bytes - b.matchedBytes - (a.bytes - a.matchedBytes),
    );
  const matchedBytes = matchedFunctions.reduce((sum, fn) => sum + fn.size, 0);
  const matchedUnits = units.filter((u) => u.matched > 0).length;

  const vtableFacts = readVtableFacts(required.vtables);
  const suggestions = countCsvRows(path.join(buildDir, 'suggested_names.csv'));

  // Reference-tree stats: the generated C is chunked into 250-function files.
  // That is the readable starting point, not the rebuild.
  const sourceIndexFile = path.join(buildDir, 'units.json');
  const sourceIndexKey = fileKey(sourceIndexFile);
  let sourceIndex = cachedSourceIndex;
  if (!sourceIndex || sourceIndex.key !== sourceIndexKey) {
    sourceIndex = {
      key: sourceIndexKey,
      units: readJson<{ units?: Array<{ name: string }> }>(sourceIndexFile).units ?? [],
    };
    cachedSourceIndex = sourceIndex;
  }
  let sourceBytes = 0;
  let sourceFiles = 0;
  for (const file of sourceIndex.units) {
    try {
      sourceBytes += statSync(path.join(root, 'src', 'game', `${file.name}.c`)).size;
      sourceFiles += 1;
    } catch {
      // Generated source is optional; indexes alone are enough for the dashboard.
    }
  }

  const totals: ProgressTotals = {
    functions: functionIndex.count,
    bytes: totalBytes,
    matched: matchedFunctions.length,
    matchedBytes,
    matchedPct: pct(matchedFunctions.length, functionIndex.count),
    matchedBytesPct: pct(matchedBytes, totalBytes),
    named,
    namedPct: pct(named, functionIndex.count),
    unnamed: functionIndex.count - named,
    unnamedPct: pct(functionIndex.count - named, functionIndex.count),
    decompiled,
    failed: functionIndex.count - decompiled,
    decompiledPct: pct(decompiled, functionIndex.count),
    strings,
    calls,
    units: units.length,
    matchedUnits,
    sourceBytes,
    sourceFiles,
    vtables: vtableFacts.vtables,
    classes: vtableFacts.classes,
    slots: vtableFacts.slots,
    labels: functionIndex.labels,
    suggestions,
    exportsNamed: Math.max(0, named - functionIndex.appliedNames),
  };

  const builtAt = Math.max(
    statSync(/* turbopackIgnore: true */ required.functions).mtimeMs,
    statSync(/* turbopackIgnore: true */ required.matched).mtimeMs,
  );

  const agents = readAgentStatuses(root);

  return {
    ok: true,
    game: {
      title: project.game ?? 'Shoot Many Robots',
      developer: project.developer ?? 'Demiurge Studios',
      engine: project.engine ?? 'Seoul Engine',
      release: project.release ?? 'Windows PC (Steam), 2012',
      compiler: project.toolchain?.compiler ?? 'Microsoft Visual C++ 2008 (cl 15.00, VC9)',
      clVersion: registry.cl_version ?? '15.00.30729.01',
      image: 'ShootManyRobots.exe',
      sha256: project.sha256 ?? '',
    },
    dataBuiltAt: new Date(builtAt).toISOString(),
    sourceLabel:
      path.basename(root) === 'Decompile'
        ? 'Decompile'
        : path.relative(process.cwd(), root) || '.',
    totals,
    kinds: [...kinds.values()].sort((a, b) => b.count - a.count),
    matchedFunctions,
    namespaces: functionIndex.namespaces.slice(0, 8).map(([name, count]) => ({ name, count })),
    agent: agents[0] ?? EMPTY_AGENT,
    agents,
    link: readLinkReport(root),
    units,
    report: readReconstructionReport(root),
    verification: readVerificationSummary(root),
  };
}

export function loadProgress(): ProgressResult {
  const root = findDecompileRoot();
  if (!root) {
    return {
      ok: false,
      reason: 'NO DECOMPILE ROOT',
      detail:
        'Could not find Decompile/config/matched.json from the dashboard working directory. Set SMR_DECOMPILE_ROOT to the Decompile folder.',
      root: null,
      expected: ['config/matched.json', 'build/game/functions.jsonl'],
    };
  }

  const watched = [
    path.join(root, 'config', 'matched.json'),
    path.join(root, 'build', 'game', 'functions.jsonl'),
    path.join(root, 'build', 'game', 'vtables.csv'),
    path.join(root, 'build', 'game', 'names_applied.csv'),
    path.join(root, 'build', 'game', 'suggested_names.csv'),
    path.join(root, 'config', 'project.json'),
  ];

  const statusFile = agentStatusPath(root);
  if (existsSync(statusFile)) watched.push(statusFile);
  // Per-session heartbeats are the live source; the legacy file above is only
  // the SSE trigger and the fallback for old readers.
  watched.push(...agentFiles(root));

  const reportFile = reconstructionReportPath(root);
  if (existsSync(reportFile)) watched.push(reportFile);

  const unitsFile = unitsPath(root);
  if (existsSync(unitsFile)) watched.push(unitsFile);

  const linkFile = linkReportPath(root);
  if (existsSync(linkFile)) watched.push(linkFile);

  const summaryFile = verificationSummaryPath(root);
  if (existsSync(summaryFile)) watched.push(summaryFile);

  const imageFile = originalImagePath(root);
  if (existsSync(imageFile)) watched.push(imageFile);

  let key: string;
  try {
    key = watched.map((file) => `${file}:${statSync(file).mtimeMs}`).join('|');
  } catch {
    return buildProgress(root);
  }

  if (
    globalForCache.__smrProgressCache?.version === PROGRESS_CACHE_VERSION &&
    globalForCache.__smrProgressCache.key === key
  ) {
    return globalForCache.__smrProgressCache.value;
  }

  const value = buildProgress(root);
  globalForCache.__smrProgressCache = { version: PROGRESS_CACHE_VERSION, key, value };
  return value;
}
