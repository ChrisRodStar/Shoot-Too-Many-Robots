/* Rebuilt unit: BrownTown.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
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
