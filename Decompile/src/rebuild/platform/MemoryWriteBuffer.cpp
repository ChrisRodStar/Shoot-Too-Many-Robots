/* Rebuilt unit: platform/MemoryWriteBuffer.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/MemoryWriteBuffer.h"

MemoryWriteBuffer& MemoryWriteBuffer::vfunc_07(unsigned char v)
{
    vfunc_12(&v, 1);
    return *this;
}

MemoryWriteBuffer& MemoryWriteBuffer::vfunc_08(unsigned short v)
{
    vfunc_12(&v, 2);
    return *this;
}

MemoryWriteBuffer& MemoryWriteBuffer::vfunc_09(unsigned int v)
{
    vfunc_12(&v, 4);
    return *this;
}

MemoryWriteBuffer& MemoryWriteBuffer::vfunc_10(float v)
{
    vfunc_12(&v, 4);
    return *this;
}

MemoryWriteBuffer& MemoryWriteBuffer::vfunc_11(unsigned __int64 v)
{
    vfunc_12(&v, 8);
    return *this;
}

struct C008e5df0 { void FUN_008e58c0(); void *vfunc_00(int flags); };
void *C008e5df0::vfunc_00(int flags) { FUN_008e58c0(); if (flags & 1) ::operator delete(this); return this; }
