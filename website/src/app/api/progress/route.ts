import { NextResponse } from 'next/server';
import { loadDailyProgress } from '@/lib/daily-progress';
import { loadProgress } from '@/lib/progress';
import { loadQuota } from '@/lib/quota';

export const dynamic = 'force-dynamic';

export async function GET() {
  const data = loadProgress();

  if (!data.ok) {
    return NextResponse.json(
      { error: data.reason, detail: data.detail, expected: data.expected },
      { status: 503 },
    );
  }

  const [quota, daily] = await Promise.all([loadQuota(), loadDailyProgress()]);

  return NextResponse.json(
    {
      schema: 'smr-decomp-progress/1',
      project: data.game.title,
      image: data.game.image,
      compiler: data.game.compiler,
      clVersion: data.game.clVersion,
      dataBuiltAt: data.dataBuiltAt,
      matched: {
        functions: data.verification?.matched ?? data.totals.matched,
        bytes: data.verification?.bytes ?? data.totals.matchedBytes,
        percent: Number(
          (
            ((data.verification?.matched ?? data.totals.matched) / data.totals.functions) *
            100
          ).toFixed(4),
        ),
        bytePercent: Number(
          (
            ((data.verification?.bytes ?? data.totals.matchedBytes) / data.totals.bytes) *
            100
          ).toFixed(4),
        ),
        units: data.totals.matchedUnits,
      },
      total: {
        functions: data.totals.functions,
        bytes: data.totals.bytes,
        units: data.totals.units,
      },
      named: {
        functions: data.totals.named,
        percent: Number(data.totals.namedPct.toFixed(4)),
        unnamed: data.totals.unnamed,
      },
      decompiled: {
        functions: data.totals.decompiled,
        failed: data.totals.failed,
      },
      agent: {
        attached: data.agent.attached,
        state: data.agent.state,
        task: data.agent.task,
        updatedAt: data.agent.updatedAt,
      },
      agents: data.agents.map((agent) => ({
        id: agent.id ?? null,
        attached: agent.attached,
        state: agent.state,
        task: agent.task,
        updatedAt: agent.updatedAt,
      })),
      quota,
      link: data.link
        ? {
            objects: data.link.objects,
            definedFunctions: data.link.definedFunctions,
            unmatchedGameTargets: data.link.unmatchedGameTargets,
            importSymbols: data.link.importSymbols,
            dataSymbols: data.link.dataSymbols,
            topMissingGame: data.link.topMissingGame,
            generatedAt: data.link.generatedAt,
          }
        : null,
      units: data.units,
      daily,
      report: data.report ? { ...data.report, daily: daily ?? [] } : null,
      kinds: data.kinds,
      nextUnit: data.units[0] ?? null,
      unitQueue: data.units.filter((u) => !u.name.startsWith('misc/')).slice(0, 6),
      verification: data.verification
        ? {
            matched: data.verification.matched,
            functions: data.verification.functions,
            bytes: data.verification.bytes,
            generatedAt: data.verification.generatedAt,
          }
        : null,
    },
    { headers: { 'Cache-Control': 'no-store' } },
  );
}
