/* Rebuilt unit: platform/ImportMemoryWriteBuffer.cpp
 *
 * One translation unit per inferred original source file. Every function
 * in this file is byte-verified against the retail image.
 */

#include "rebuild/platform/ImportMemoryWriteBuffer.h"

ImportMemoryWriteBuffer& ImportMemoryWriteBuffer::vfunc_07(unsigned char v)
{
    vfunc_12(&v, 1);
    return *this;
}

ImportMemoryWriteBuffer& ImportMemoryWriteBuffer::vfunc_08(unsigned short v)
{
    vfunc_12(&v, 2);
    return *this;
}

ImportMemoryWriteBuffer& ImportMemoryWriteBuffer::vfunc_09(unsigned int v)
{
    vfunc_12(&v, 4);
    return *this;
}

ImportMemoryWriteBuffer& ImportMemoryWriteBuffer::vfunc_10(float v)
{
    vfunc_12(&v, 4);
    return *this;
}

ImportMemoryWriteBuffer& ImportMemoryWriteBuffer::vfunc_11(unsigned __int64 v)
{
    vfunc_12(&v, 8);
    return *this;
}

struct C008e5e10 { void FUN_008e5b40(); void *vfunc_00(int flags); };
void *C008e5e10::vfunc_00(int flags) { FUN_008e5b40(); if (flags & 1) ::operator delete(this); return this; }
