#pragma once

/* Recovered layout for ImportMemoryWriteBuffer from 0x008e5bc0..0x008e5c40:
 *   vfunc_07..vfunc_11 write 1, 2, 4, 4, 8 bytes via vfunc_12 (slot 12 = +0x30) and return *this.
 */

class ImportMemoryWriteBuffer {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual ImportMemoryWriteBuffer& vfunc_07(unsigned char v);
    virtual ImportMemoryWriteBuffer& vfunc_08(unsigned short v);
    virtual ImportMemoryWriteBuffer& vfunc_09(unsigned int v);
    virtual ImportMemoryWriteBuffer& vfunc_10(float v);
    virtual ImportMemoryWriteBuffer& vfunc_11(unsigned __int64 v);
    virtual void vfunc_12(const void* data, unsigned int size);
};
