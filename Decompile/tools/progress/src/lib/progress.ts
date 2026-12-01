import { existsSync, readFileSync, statSync } from 'node:fs';
import path from 'node:path';

export interface MatchedFunction {
  address: string;
  name: string;
  size: number;
  bank: string;
  kind: string;
  source: string;
  note: string;
}

export interface BankProgress {
  name: string;
  index: number;
  total: number;
  matched: number;
  bytes: number;
  matchedBytes: number;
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

/** One worker thread the orchestrator is running. */
export interface WorkerStatus {
  label: string;
  state: AgentState;
  task: string;
  detail: string;
  updatedAt: string | null;
}

export interface AgentStatus {
  attached: boolean;
  state: AgentState;
  agent: string;
  task: string;
  detail: string;
  updatedAt: string | null;
  /** Present when the orchestrator reports more than the top-level session. */
  workers: WorkerStatus[];
  session: SessionStatus | null;
}

/**
 * Session bookkeeping the orchestrator writes by hand: rotation is a decision it
 * makes, so unlike the goal it cannot be derived from the registry.
 */
export interface SessionStatus {
  startedAt: string | null;
  thread: string;
  waves: number;
  functions: number;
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
  banks: number;
  matchedBanks: number;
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
  banks: BankProgress[];
  matchedFunctions: MatchedFunction[];
  namespaces: NamespaceCount[];
  agent: AgentStatus;
  quota: QuotaStatus | null;
  link: LinkReport | null;
  units: UnitProgress[];
  report: ReconstructionReport | null;
  verification: VerificationSummary | null;
  plan: FamilyPlan | null;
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
  daily: Array<{ day: string; functions: number; bytes: number }>;
}

/** One inferred source unit from config/units.json, recomputed live. */
export interface UnitProgress {
  name: string;
  functions: number;
  matched: number;
  bytes: number;
  matchedBytes: number;
  percent: number;
}

/** OpenRouter's free-model allowance, cached by tools/orchestrator/quota.py. */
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
}

export interface VerificationSummary {
  matched: number;
  functions: number;
  bytes: number;
  generatedAt: string;
  clVersion: string;
}

/**
 * A body that appears byte-identically at more than one address. One verified
 * source covers every member, which is how matching waves are actually built.
 */
export interface BodyFamily {
  size: number;
  count: number;
  matched: number;
  open: number;
  bytes: number;
  openBytes: number;
  sample: string;
  sampleName: string;
  bank: string;
  addresses: string[];
}

/**
 * The live plan, derived from the image on every load. Nothing here is set by
 * hand: the next wave is the largest family that still has unmatched members,
 * and it disappears from the list as soon as its last member is registered.
 */
export interface FamilyPlan {
  image: string;
  maxSize: number;
  families: number;
  landed: number;
  members: number;
  matchedMembers: number;
  membersBytes: number;
  matchedMembersBytes: number;
  open: BodyFamily[];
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
  bank: string;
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

const PROGRESS_CACHE_VERSION = 4;

const globalForCache = globalThis as typeof globalThis & {
  __smrProgressCache?: ProgressCache;
};

export function findDecompileRoot(): string | null {
  const override = process.env.SMR_DECOMPILE_ROOT;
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

const FAMILY_MAX_SIZE = 64;
const DEFAULT_IMAGE = 'work/inputs/exe/ShootManyRobots.exe';
const INTERNAL_ADDRESS = /^[0-9a-fA-F]{8}$/;

interface PeSection {
  va: number;
  vsize: number;
  rawSize: number;
  rawOff: number;
}

interface PeImage {
  data: Buffer;
  imageBase: number;
  sections: PeSection[];
}

export function originalImagePath(root: string, label?: string): string {
  const value = label && label.trim() ? label.trim() : DEFAULT_IMAGE;
  return path.isAbsolute(value) ? value : path.resolve(root, '..', value);
}

/**
 * Minimal PE32 reader: header plus section table. The dashboard only needs
 * virtual address -> file offset so it can read the original body bytes; it
 * never copies them out of this process.
 */
function loadPeImage(file: string): PeImage | null {
  try {
    const data = readFileSync(file);
    if (data.length < 0x40 || data[0] !== 0x4d || data[1] !== 0x5a) return null;
    const peOffset = data.readUInt32LE(0x3c);
    if (peOffset + 24 > data.length) return null;
    if (data.subarray(peOffset, peOffset + 4).toString('latin1') !== 'PE\u0000\u0000') return null;

    const sectionCount = data.readUInt16LE(peOffset + 6);
    const optionalSize = data.readUInt16LE(peOffset + 20);
    const optional = peOffset + 24;
    if (data.readUInt16LE(optional) !== 0x10b) return null;

    const imageBase = data.readUInt32LE(optional + 28);
    const sectionTable = optional + optionalSize;
    const sections: PeSection[] = [];
    for (let index = 0; index < sectionCount; index += 1) {
      const offset = sectionTable + index * 40;
      if (offset + 40 > data.length) return null;
      sections.push({
        vsize: data.readUInt32LE(offset + 8),
        va: data.readUInt32LE(offset + 12),
        rawSize: data.readUInt32LE(offset + 16),
        rawOff: data.readUInt32LE(offset + 20),
      });
    }
    return { data, imageBase, sections };
  } catch {
    return null;
  }
}

function readPeBytes(image: PeImage, va: number, size: number): Buffer | null {
  const rva = va - image.imageBase;
  for (const section of image.sections) {
    const span = Math.max(section.vsize, section.rawSize);
    if (rva < section.va || rva >= section.va + span) continue;
    const delta = rva - section.va;
    if (delta + size > section.rawSize) return null;
    const offset = section.rawOff + delta;
    if (offset + size > image.data.length) return null;
    return image.data.subarray(offset, offset + size);
  }
  return null;
}

/** `ret`, `int3`, `nop` and runs of them are padding, not a function body. */
function isPaddingBody(body: Buffer): boolean {
  if (body.length === 0) return true;
  for (let index = 0; index < body.length; index += 1) {
    const byte = body[index];
    if (byte !== 0xc3 && byte !== 0xcc && byte !== 0x90) return false;
  }
  return true;
}

/**
 * An EH cleanup funclet: `lea ecx,[ebp-0xNN]` then `jmp dword ptr [__ehhandler]`.
 * It reads a parent frame through EBP and jumps into shared unwind code, so it
 * is not a standalone function. Same predicate as the archived legacy triage.
 */
function isFrameFunclet(body: Buffer): boolean {
  return (
    body.length >= 8 &&
    body.length <= 24 &&
    body[body.length - 6] === 0xff &&
    body[body.length - 5] === 0x25 &&
    (body[1] === 0x4d || body[1] === 0x8d)
  );
}

/**
 * Group every function by its exact original bytes, then treat a body that
 * appears more than once as one family. This is the same test the archived
 * legacy triage (`legacy/tools/match/triage.py --clusters`) uses: padding,
 * EBP-frame EH funclets and bodies that call another
 * internal function are skipped, so one symbol can cover every member of a
 * family. Matched functions stay in the scan, which is what lets a family report
 * that it has landed.
 */
function buildFamilyPlan(
  root: string,
  imageLabel: string,
  functions: FunctionRecord[],
  matchedAddresses: Set<string>,
): FamilyPlan | null {
  const image = loadPeImage(originalImagePath(root, imageLabel));
  if (!image) return null;

  const groups = new Map<string, FunctionRecord[]>();
  for (const fn of functions) {
    if (fn.size < 2 || fn.size > FAMILY_MAX_SIZE) continue;
    // Same eligibility as the archived legacy triage (`--clusters`): a body that calls another
    // internal function needs its own target, so it is not a one-symbol family.
    if ((fn.calls ?? []).some((callee) => INTERNAL_ADDRESS.test(callee))) continue;
    const body = readPeBytes(image, Number.parseInt(fn.addr, 16), fn.size);
    if (!body || isPaddingBody(body) || isFrameFunclet(body)) continue;
    const key = body.toString('latin1');
    const group = groups.get(key);
    if (group) group.push(fn);
    else groups.set(key, [fn]);
  }

  const open: BodyFamily[] = [];
  let families = 0;
  let landed = 0;
  let members = 0;
  let matchedMembers = 0;
  let membersBytes = 0;
  let matchedMembersBytes = 0;

  for (const group of groups.values()) {
    if (group.length < 2) continue;
    families += 1;
    members += group.length;

    const size = group[0].size;
    membersBytes += size * group.length;

    const unmatched = group
      .filter((fn) => !matchedAddresses.has(fn.addr))
      .sort((a, b) => a.addr.localeCompare(b.addr));
    const matched = group.length - unmatched.length;
    matchedMembers += matched;
    matchedMembersBytes += size * matched;

    if (unmatched.length === 0) {
      landed += 1;
      continue;
    }

    open.push({
      size,
      count: group.length,
      matched,
      open: unmatched.length,
      bytes: size * group.length,
      openBytes: size * unmatched.length,
      sample: `0x${unmatched[0].addr}`,
      sampleName: unmatched[0].name,
      bank: unmatched[0].bank,
      addresses: unmatched.slice(0, 8).map((fn) => `0x${fn.addr}`),
    });
  }

  open.sort(
    (a, b) =>
      b.open - a.open || b.openBytes - a.openBytes || a.sample.localeCompare(b.sample),
  );

  return {
    image: imageLabel || DEFAULT_IMAGE,
    maxSize: FAMILY_MAX_SIZE,
    families,
    landed,
    members,
    matchedMembers,
    membersBytes,
    matchedMembersBytes,
    open: open.slice(0, 6),
  };
}

function pct(part: number, whole: number): number {
  return whole > 0 ? (part / whole) * 100 : 0;
}

export function agentStatusPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'agent-status.json');
}

/**
 * The orchestrator's own file, separate from the worker heartbeat so the two
 * never overwrite each other. Optional: the dashboard falls back to the single
 * agent row when it is absent.
 */
export function orchestrationPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'orchestration.json');
}

interface OrchestrationFile {
  orchestrator: WorkerStatus | null;
  workers: WorkerStatus[];
  session: SessionStatus | null;
}

function readOrchestration(root: string): OrchestrationFile {
  const file = orchestrationPath(root);
  if (!existsSync(file)) return { orchestrator: null, workers: [], session: null };
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    const o = (raw.orchestrator ?? null) as Record<string, unknown> | null;
    let orchestrator: WorkerStatus | null = null;
    if (o && typeof o === 'object') {
      const value = typeof o.state === 'string' ? o.state.toLowerCase() : '';
      const state: AgentState =
        value === 'working' || value === 'idle' || value === 'blocked' ? value : 'unknown';
      const updated = typeof o.updatedAt === 'string' ? Date.parse(o.updatedAt) : NaN;
      orchestrator = {
        label: typeof o.label === 'string' ? o.label : 'ORCHESTRATOR',
        state,
        task: typeof o.task === 'string' ? o.task : '',
        detail: typeof o.detail === 'string' ? o.detail : '',
        updatedAt: Number.isNaN(updated) ? null : new Date(updated).toISOString(),
      };
    }
    let session: SessionStatus | null = null;
    if (raw.session && typeof raw.session === 'object') {
      const s = raw.session as Record<string, unknown>;
      const started = typeof s.startedAt === 'string' ? Date.parse(s.startedAt) : NaN;
      session = {
        startedAt: Number.isNaN(started) ? null : new Date(started).toISOString(),
        thread: typeof s.thread === 'string' ? s.thread : '',
        waves: typeof s.waves === 'number' ? s.waves : 0,
        functions: typeof s.functions === 'number' ? s.functions : 0,
      };
    }
    const workers: WorkerStatus[] = Array.isArray(raw.workers)
      ? raw.workers.flatMap((entry): WorkerStatus[] => {
          if (!entry || typeof entry !== 'object') return [];
          const w = entry as Record<string, unknown>;
          const value = typeof w.state === 'string' ? w.state.toLowerCase() : '';
          const state: AgentState =
            value === 'working' || value === 'idle' || value === 'blocked' ? value : 'unknown';
          const updated = typeof w.updatedAt === 'string' ? Date.parse(w.updatedAt) : NaN;
          return [
            {
              label: typeof w.label === 'string' ? w.label : 'WORKER',
              state,
              task: typeof w.task === 'string' ? w.task : '',
              detail: typeof w.detail === 'string' ? w.detail : '',
              updatedAt: Number.isNaN(updated) ? null : new Date(updated).toISOString(),
            },
          ];
        })
      : [];
    return { orchestrator, workers, session };
  } catch {
    return { orchestrator: null, workers: [], session: null };
  }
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

function readAgentStatus(root: string): AgentStatus {
  const file = agentStatusPath(root);
  const empty: AgentStatus = {
    attached: false,
    state: 'unknown',
    agent: '',
    task: '',
    detail: '',
    updatedAt: null,
    workers: [],
    session: null,
  };

  if (!existsSync(file)) return empty;

  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    const stateValue = typeof raw.state === 'string' ? raw.state.toLowerCase() : '';
    const state: AgentState =
      stateValue === 'working' || stateValue === 'idle' || stateValue === 'blocked'
        ? stateValue
        : 'unknown';
    const updatedValue = typeof raw.updatedAt === 'string' ? Date.parse(raw.updatedAt) : NaN;

    const workers: WorkerStatus[] = Array.isArray(raw.workers)
      ? raw.workers.flatMap((entry): WorkerStatus[] => {
          if (!entry || typeof entry !== 'object') return [];
          const w = entry as Record<string, unknown>;
          const value = typeof w.state === 'string' ? w.state.toLowerCase() : '';
          const wState: AgentState =
            value === 'working' || value === 'idle' || value === 'blocked' ? value : 'unknown';
          const wUpdated = typeof w.updatedAt === 'string' ? Date.parse(w.updatedAt) : NaN;
          return [
            {
              label: typeof w.label === 'string' ? w.label : 'WORKER',
              state: wState,
              task: typeof w.task === 'string' ? w.task : '',
              detail: typeof w.detail === 'string' ? w.detail : '',
              updatedAt: Number.isNaN(wUpdated) ? null : new Date(wUpdated).toISOString(),
            },
          ];
        })
      : [];

    let session: SessionStatus | null = null;
    if (raw.session && typeof raw.session === 'object') {
      const s = raw.session as Record<string, unknown>;
      const started = typeof s.startedAt === 'string' ? Date.parse(s.startedAt) : NaN;
      session = {
        startedAt: Number.isNaN(started) ? null : new Date(started).toISOString(),
        thread: typeof s.thread === 'string' ? s.thread : '',
        waves: typeof s.waves === 'number' ? s.waves : 0,
        functions: typeof s.functions === 'number' ? s.functions : 0,
      };
    }

    const status: AgentStatus = {
      attached: true,
      state,
      agent: typeof raw.agent === 'string' ? raw.agent : '',
      task: typeof raw.task === 'string' ? raw.task : '',
      detail: typeof raw.detail === 'string' ? raw.detail : '',
      updatedAt: Number.isNaN(updatedValue) ? null : new Date(updatedValue).toISOString(),
      workers,
      session,
    };

    // The orchestrator keeps its own file so a worker heartbeat cannot erase it.
    const orchestration = readOrchestration(root);
    if (orchestration.orchestrator) {
      const rows =
        orchestration.workers.length > 0
          ? orchestration.workers
          : [
              {
                label: `WORKER · ${status.agent || 'AGENT'}`,
                state: status.state,
                task: status.task,
                detail: status.detail,
                updatedAt: status.updatedAt,
              },
            ];
      status.workers = [orchestration.orchestrator, ...rows];
      status.session = orchestration.session;
    }

    return status;
  } catch {
    return {
      ...empty,
      detail: 'Agent status file is not valid JSON.',
    };
  }
}

export function quotaPath(root: string): string {
  return path.join(path.dirname(root), 'work', 'dev', 'quota.json');
}

/**
 * The quota numbers are fetched by quota.py from OpenRouter's own endpoint; the
 * dashboard only displays the cached copy. When the fetch failed the record says
 * so, and the panel shows the error instead of a number.
 */
function readQuota(root: string): QuotaStatus | null {
  const file = quotaPath(root);
  if (!existsSync(file)) return null;
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as Record<string, unknown>;
    const num = (v: unknown): number => (typeof v === 'number' ? v : 0);
    return {
      ok: raw.ok === true,
      used: num(raw.used),
      limit: num(raw.limit),
      remaining: num(raw.remaining),
      percent: num(raw.percent),
      resetsAt: typeof raw.resetsAt === 'string' ? raw.resetsAt : '',
      resetsAtLabel:
        typeof raw.resetsAtLocalShort === 'string' ? raw.resetsAtLocalShort : '',
      checkedAt: typeof raw.checkedAt === 'string' ? raw.checkedAt : '',
      error: typeof raw.error === 'string' ? raw.error : '',
    };
  } catch {
    return null;
  }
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
      daily: Array<{ day: string; functions: number; bytes: number }>;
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
      daily: raw.daily ?? [],
    };
  } catch {
    return null;
  }
}

export function unitsPath(root: string): string {
  return path.join(root, 'config', 'units.json');
}

/** Top units by bytes left; the scoreboard for the moddable rebuild. */
function readUnits(root: string): UnitProgress[] {
  const file = unitsPath(root);
  if (!existsSync(file)) return [];
  try {
    const raw = JSON.parse(readFileSync(file, 'utf8')) as {
      units?: Array<{ name: string; functions?: string[]; bytes?: number }>;
    };
    const matched = new Set<string>();
    const sizes = new Map<string, number>();
    const reg = JSON.parse(readFileSync(path.join(root, 'config', 'matched.json'), 'utf8')) as {
      functions?: Array<{ address: string; size: number }>;
    };
    for (const e of reg.functions ?? []) {
      const a = e.address.toLowerCase();
      matched.add(a);
      sizes.set(a, e.size);
    }
    const rows: UnitProgress[] = (raw.units ?? []).map((u) => {
      const fns = u.functions ?? [];
      let mbytes = 0;
      let mcount = 0;
      for (const a of fns) {
        if (matched.has(a.toLowerCase())) {
          mcount += 1;
          mbytes += sizes.get(a.toLowerCase()) ?? 0;
        }
      }
      const bytes = u.bytes ?? 0;
      return {
        name: u.name,
        functions: fns.length,
        matched: mcount,
        bytes,
        matchedBytes: mbytes,
        percent: bytes > 0 ? (mbytes / bytes) * 100 : 0,
      };
    });
    return rows
      .filter((u) => !u.name.startsWith('misc/'))
      .sort((a, b) => b.bytes - b.matchedBytes - (a.bytes - a.matchedBytes))
      .slice(0, 12);
  } catch {
    return [];
  }
}

function buildProgress(root: string): ProgressResult {
  const buildDir = path.join(root, 'build', 'game');
  const configDir = path.join(root, 'config');
  const required = {
    functions: path.join(buildDir, 'functions.jsonl'),
    matched: path.join(configDir, 'matched.json'),
    project: path.join(configDir, 'project.json'),
    vtables: path.join(buildDir, 'vtables.csv'),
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

  const functionsRaw = readFileSync(/* turbopackIgnore: true */ required.functions, 'utf8');
  const functions: FunctionRecord[] = [];
  for (const line of functionsRaw.split('\n')) {
    if (line.trim()) functions.push(JSON.parse(line) as FunctionRecord);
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

  const byAddress = new Map<string, FunctionRecord>();
  const byBank = new Map<string, BankProgress>();
  let totalBytes = 0;
  let named = 0;
  let decompiled = 0;
  let strings = 0;
  let calls = 0;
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

    const bank =
      byBank.get(fn.bank) ??
      ({
        name: fn.bank,
        index: Number(fn.bank.replace(/\D/g, '')) || 0,
        total: 0,
        matched: 0,
        bytes: 0,
        matchedBytes: 0,
      } satisfies BankProgress);
    bank.total += 1;
    bank.bytes += fn.size;
    byBank.set(fn.bank, bank);
  }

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

    const bankName = fn?.bank ?? 'unknown';
    const bank = byBank.get(bankName);
    if (bank) {
      bank.matched += 1;
      bank.matchedBytes += size;
    }

    matchedFunctions.push({
      address: `0x${address}`,
      name: fn?.name ?? `FUN_${address}`,
      size,
      bank: bankName,
      kind,
      source: record.source ?? '',
      note: record.note ?? '',
    });
  }

  matchedFunctions.sort((a, b) => a.address.localeCompare(b.address));

  // The active goal: the largest shared-body family that still has unmatched
  // members. Recomputed from the image on every load, so it needs no upkeep.
  const plan = buildFamilyPlan(
    root,
    project.original_image ?? DEFAULT_IMAGE,
    functions,
    matchedAddresses,
  );

  const banks = [...byBank.values()].sort((a, b) => a.index - b.index);
  const matchedBytes = matchedFunctions.reduce((sum, fn) => sum + fn.size, 0);
  const matchedBanks = banks.filter((bank) => bank.matched > 0).length;

  const vtableFacts = readVtableFacts(required.vtables);
  const labels = functions.filter((fn) => fn.name_source === 'vtable:RTTI').length;
  const appliedNames = functions.filter((fn) => fn.name_source).length;
  const suggestions = countCsvRows(path.join(buildDir, 'suggested_names.csv'));

  let sourceBytes = 0;
  let sourceFiles = 0;
  for (const bank of banks) {
    try {
      sourceBytes += statSync(path.join(root, 'src', 'game', `${bank.name}.c`)).size;
      sourceFiles += 1;
    } catch {
      // Generated source is optional; indexes alone are enough for the dashboard.
    }
  }

  const totals: ProgressTotals = {
    functions: functions.length,
    bytes: totalBytes,
    matched: matchedFunctions.length,
    matchedBytes,
    matchedPct: pct(matchedFunctions.length, functions.length),
    matchedBytesPct: pct(matchedBytes, totalBytes),
    named,
    namedPct: pct(named, functions.length),
    unnamed: functions.length - named,
    unnamedPct: pct(functions.length - named, functions.length),
    decompiled,
    failed: functions.length - decompiled,
    decompiledPct: pct(decompiled, functions.length),
    strings,
    calls,
    banks: banks.length,
    matchedBanks,
    sourceBytes,
    sourceFiles,
    vtables: vtableFacts.vtables,
    classes: vtableFacts.classes,
    slots: vtableFacts.slots,
    labels,
    suggestions,
    exportsNamed: Math.max(0, named - appliedNames),
  };

  const builtAt = Math.max(
    statSync(/* turbopackIgnore: true */ required.functions).mtimeMs,
    statSync(/* turbopackIgnore: true */ required.matched).mtimeMs,
  );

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
    banks,
    matchedFunctions,
    namespaces: [...namespaces.entries()]
      .map(([name, count]) => ({ name, count }))
      .sort((a, b) => b.count - a.count)
      .slice(0, 8),
    agent: readAgentStatus(root),
    quota: readQuota(root),
    link: readLinkReport(root),
    units: readUnits(root),
    report: readReconstructionReport(root),
    verification: readVerificationSummary(root),
    plan,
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

  const orchestrationFile = orchestrationPath(root);
  if (existsSync(orchestrationFile)) watched.push(orchestrationFile);

  const quotaFile = quotaPath(root);
  if (existsSync(quotaFile)) watched.push(quotaFile);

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
