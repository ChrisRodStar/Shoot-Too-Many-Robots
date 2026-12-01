/* Rebuilt unit: BrownTown.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 *
 * Parked in this pass (not yet byte-exact):
 *   vfunc_109/110/112/114 -- packed tag copies; the retail body keeps the
 *     m_114 body pointer in ECX and the out pointer in EAX, and this compiler
 *     emits the swap (EAX/ECX) for every source shape tried (five shapes).
 *   vfunc_105 -- same EAX/EDX colouring on the vtable-slot load.
 *   vfunc_117 -- vec3 copy, same body-pointer colouring.
 *   vfunc_95  -- vector add; base/v live in the opposite registers.
 *   vfunc_65/66/68/69 -- gated Player delegation; this compiler tail-jumps the
 *     delegated call, the retail body uses call + ret 8.
 *   vfunc_96  -- field select; the out pointer is loaded too early.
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
