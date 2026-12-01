/* Rebuilt unit: BrownTown.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 *
 * Parked in this pass (not yet byte-exact):
 *   vfunc_105 -- the null-gated forward to component slot 0x20; this compiler
 *     tail-jumps the virtual call (jmp *reg) where the retail body uses
 *     call + ret 8 (two shapes: guarded / early-return).
 *   vfunc_117 -- vec3 copy out of m_114->m_1d8; the allocator keeps the body
 *     pointer in EAX, the retail body overwrites ECX (five shapes).
 *   vfunc_95  -- vector add of m_114->m_780 and a base vec3; the x87 operand
 *     order is reversed (fld [eax] before fld [esi], three shapes).
 *   vfunc_59  -- Robot/Player branch on bit 6 of the body's +0x14 word; this
 *     compiler folds (x >> 6) & 1 into `test byte [mem], 0x40` where the
 *     retail body loads, shifts and tests (two shapes).
 *   vfunc_50  -- loop over m_258/m_25c calling slot 0x114 per entry; the
 *     bound is recomputed each pass and the two loads come out swapped
 *     (three shapes).
 *   vfunc_65/66/68/69 -- gated Player delegation; this compiler tail-jumps the
 *     delegated call, the retail body pushes the arguments and uses
 *     call + ret 8 (four shapes, incl. a __stdcall callee).
 *   vfunc_15 / vfunc_14 -- switch over the tag kind; the compiler emits the
 *     dispatch table out of line, so the case layout no longer matches
 *     (one shape on vfunc_15, 224 B against 209 B).
 *   vfunc_13  -- four tag-id comparisons delegating to SelectSlot; this
 *     compiler hoists the second argument into EDI (push edi in the
 *     prologue), the retail body loads it from the stack in each block
 *     (four shapes: early return, else-if, one- and two-argument delegate).
 *   vfunc_80  -- guarded static construction; the body is the compiler's own
 *     local-static initialiser, not writable as source.
 *   vfunc_18/118/130/35/85/13/16/94/126/121/119/120/129 -- virtual-base
 *     `this` adjustments, varargs/log helpers and smart-pointer temporaries
 *     (the `push ecx / mov esp,eax / movl $k,(%eax)` idiom); not yet shaped.
 *
 * Two structural findings this pass:
 *   - the primary vtable is modelled as BrownTownBase (134 slots), so a
 *     self-dispatch reads `((BrownTownBase *)this)->bNN(...)` and compiles to
 *     the retail `mov edx,[eax+slot]; call *edx` (see vfunc_71);
 *   - second-vtable bodies are members of BrownTownActor, whose `this` is the
 *     +0x104 subobject, so their stack arguments come out right without a
 *     faked calling convention (see vfunc_04).
 */

#include "rebuild/BrownTown.h"

unsigned char BrownTown::vfunc_104()
{
    return m_118;
}

float BrownTown::vfunc_77()
{
    return m_2d0;
}

int BrownTown::vfunc_12()
{
    return m_1a0;
}

void BrownTown::vfunc_13(int value)
{
    m_1a0 = value;
}

int BrownTown::vfunc_116()
{
    return m_268 > 0.0f;
}

int BrownTown::vfunc_53(char first, char second)
{
    if (second) {
        return 0x1d;
    }
    return 9 + (first != 0);
}

void BrownTown::vfunc_115(int)
{
}

void BrownTown::vfunc_127(int, int, int, int, int, int)
{
}

void BrownTown::vfunc_32(int value)
{
    if (m_334 == 3) {
        Robot_vfunc_32(value);
    }
}

void BrownTown::vfunc_131(float amount)
{
    float v = m_268 - amount;
    m_268 = v > 0.0f ? v : 0.0f;
}

bool BrownTown::vfunc_01()
{
    if (m_178) {
        m_178->v23(1);
        return true;
    }
    return false;
}

void BrownTown::vfunc_02()
{
    if (m_178) {
        m_178->v23(0);
    }
}

bool BrownTown::vfunc_03()
{
    if (m_178) {
        m_178->v23(m_178->m_14 | 4);
        return true;
    }
    return false;
}

void BrownTown::vfunc_05(int value)
{
    if (m_178) {
        m_178->v21(value);
    }
}

void BrownTown::vfunc_06()
{
    if (m_178) {
        m_178->v23(m_178->m_14 & ~4);
    }
}

bool BrownTown::vfunc_07()
{
    m_1a4 = false;
    if (m_178) {
        m_178->v23(m_178->m_14 | 2);
    }
    return true;
}

void BrownTown::vfunc_09()
{
    if (m_178) {
        m_178->v23(m_178->m_14 & ~2);
    }
    m_1a4 = true;
}

BrownTownTag *BrownTown::vfunc_109(BrownTownTag *out)
{
    BrownTownTag *tag = &m_114->m_58;
    out->a = tag->a;
    out->b = tag->b;
    out->c = tag->c;
    return out;
}

BrownTownTag *BrownTown::vfunc_110(BrownTownTag *out)
{
    BrownTownTag *tag = &m_114->m_5c;
    out->a = tag->a;
    out->b = tag->b;
    out->c = tag->c;
    return out;
}

BrownTownTag *BrownTown::vfunc_112(BrownTownTag *out)
{
    BrownTownTag *tag = &m_114->m_60;
    out->a = tag->a;
    out->b = tag->b;
    out->c = tag->c;
    return out;
}

BrownTownTag *BrownTown::vfunc_114(BrownTownTag *out)
{
    BrownTownTag *tag = &m_114->m_68;
    out->a = tag->a;
    out->b = tag->b;
    out->c = tag->c;
    return out;
}

int BrownTown::vfunc_39()
{
    return m_8c > 0.0f || m_26c;
}

void *BrownTown::vfunc_44()
{
    return &m_114->m_1cc;
}

bool BrownTown::vfunc_75()
{
    if (m_27c) {
        return m_27c->v41();
    }
    return false;
}

void BrownTown::vfunc_84()
{
    if (m_26c) {
        return;
    }
    if (m_27c && (m_27c->m_14 & 1)) {
        return;
    }
    m_3c = 0.0f;
}

int BrownTown::vfunc_111()
{
    BrownTownTag *tag = &m_114->m_5c;
    if (tag->a != 0) {
        if (g_brownTownSlotTable[tag->c].m_present != 0) {
            return true;
        }
    }
    return false;
}

int BrownTown::vfunc_113()
{
    BrownTownTag *tag = &m_114->m_60;
    if (tag->a != 0) {
        if (g_brownTownSlotTable[tag->c].m_present != 0) {
            return true;
        }
    }
    return false;
}

float BrownTown::vfunc_132()
{
    return m_114->m_25c;
}

int *BrownTown::vfunc_96(int *out, char flag)
{
    BrownTownBody *b = m_114;
    int *src;
    if (flag) {
        src = &b->m_778;
    } else {
        src = &b->m_77c;
    }
    *out = *src;
    return out;
}

void BrownTown::vfunc_125(const char *arg)
{
    if (g_brownTownNameIs(arg, g_brownTownNameA)) {
        m_334 = 0;
        return;
    }
    if (g_brownTownNameIs(arg, g_brownTownNameB)) {
        m_334 = 2;
    }
}

void BrownTown::vfunc_04()
{
    Base_vfunc_4f23c0();
    if (m_284) {
        m_284->v01(this);
        m_284 = 0;
    }
    if (m_2a4) {
        m_2a4->Unlink(&m_campfire);
        m_2a4 = 0;
    }
}

/* -------------------------------------------------------------------------
 * Secondary-vtable bodies (this arrives at the ICampfireActor subobject,
 * +0x104). The compiler folds the this-adjustment into the field offset.
 */

extern "C" int __fastcall vfunc_08(void *secondary)
{
    BrownTown *owner = BrownTownPrimary(secondary);
    return owner->m_4 ? owner->m_4->m_bc : 0;
}

extern "C" void __fastcall vfunc_10(void *secondary)
{
    BrownTown *owner = BrownTownPrimary(secondary);
    if (owner->m_4)
        owner->m_4->Release();
}

void BrownTown::vfunc_14(void *value)
{
    m_4 = (BrownTownBody *)value;
    if (value)
        m_4->Select(2);
}

void BrownTown::vfunc_38()
{
    Robot_vfunc_38();
    BrownTownComponent *c = (BrownTownComponent *)m_4->m_d8;
    if (c)
        c->v17(&m_114->m_620);
}

int BrownTown::vfunc_82()
{
    int flags = Base_vfunc_82();
    BrownTownHud *hud = g_brownTownApp->m_29c;
    flags &= 0x9dfe487f;
    if (!hud->m_58)
        flags &= ~0x20;
    if (!hud->m_59)
        flags &= 0xfffff7bf;
    if (m_b8)
        flags &= 0xfffff79f;
    flags &= 0xfbfdffff;
    if (m_27c && (m_27c->m_14 & 1) && m_27c->v22())
        flags &= ~0x20;
    return flags;
}

int BrownTown::vfunc_71()
{
    if (!((BrownTownBase *)this)->b116() && m_b8 == 0)
        return 1;
    return 0;
}

float *BrownTownActor::vfunc_04(float *out)
{
    BrownTown *owner = BrownTownPrimary(this);
    if (owner->m_27c) {
        owner->m_27c->SetPos(out);
        return out;
    }
    if (owner->m_4) {
        owner->m_4->ReadPos(out);
        return out;
    }
    out[0] = g_brownTownZeroVec[0];
    out[1] = g_brownTownZeroVec[1];
    out[2] = g_brownTownZeroVec[2];
    return out;
}
