/* Rebuilt unit: game/MemoryReadBuffer.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/game/MemoryReadBuffer.h"

unsigned char MemoryReadBuffer::vfunc_01()
{
    unsigned char v = *m_ptr;
    m_ptr += 1;
    return v;
}

unsigned short MemoryReadBuffer::vfunc_02()
{
    unsigned short v = *(const unsigned short *)m_ptr;
    m_ptr += 2;
    return v;
}

unsigned int MemoryReadBuffer::vfunc_03()
{
    unsigned int v = *(const unsigned int *)m_ptr;
    m_ptr += 4;
    return v;
}

float MemoryReadBuffer::vfunc_04()
{
    float v;
    memcpy(&v, m_ptr, 4);
    m_ptr += 4;
    return v;
}

double MemoryReadBuffer::vfunc_05()
{
    double v;
    memcpy(&v, m_ptr, 8);
    m_ptr += 8;
    return v;
}

void MemoryReadBuffer::vfunc_06(void *dst, unsigned int size)
{
    memcpy(dst, m_ptr, size);
    m_ptr += size;
}

MemoryReadBuffer *MemoryReadBuffer::vfunc_07(int)
{
    return this;
}

MemoryReadBuffer *MemoryReadBuffer::vfunc_11(int, int)
{
    return this;
}
