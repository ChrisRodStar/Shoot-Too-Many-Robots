import { NextResponse } from 'next/server';
import { loadProgress } from '@/lib/progress';

export const dynamic = 'force-dynamic';

export async function GET() {
  const data = loadProgress();

  if (!data.ok) {
    return NextResponse.json(
      { error: data.reason, detail: data.detail, expected: data.expected },
      { status: 503 },
    );
  }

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
        banks: data.totals.matchedBanks,
      },
      total: {
        functions: data.totals.functions,
        bytes: data.totals.bytes,
        banks: data.totals.banks,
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
        workers: data.agent.workers,
        session: data.agent.session,
      },
      quota: data.quota
        ? {
            ok: data.quota.ok,
            used: data.quota.used,
            limit: data.quota.limit,
            remaining: data.quota.remaining,
            percent: data.quota.percent,
            resetsAt: data.quota.resetsAt,
            resetsAtLabel: data.quota.resetsAtLabel,
            checkedAt: data.quota.checkedAt,
            error: data.quota.error,
          }
        : null,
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
      report: data.report,
      kinds: data.kinds,
      goal: data.plan
        ? {
            next: data.plan.open[0] ?? null,
            later: data.plan.open.slice(1),
            families: data.plan.families,
            landed: data.plan.landed,
            members: data.plan.members,
            matchedMembers: data.plan.matchedMembers,
            membersBytes: data.plan.membersBytes,
            matchedMembersBytes: data.plan.matchedMembersBytes,
            maxSize: data.plan.maxSize,
            image: data.plan.image,
          }
        : null,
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
