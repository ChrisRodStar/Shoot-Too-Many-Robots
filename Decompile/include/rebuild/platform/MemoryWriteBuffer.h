#pragma once

/* Recovered layout for MemoryWriteBuffer from 0x008e5940..0x008e59c0:
 *   vfunc_07..vfunc_11 write 1, 2, 4, 4, 8 bytes via vfunc_12 (slot 12 = +0x30) and return *this.
 */

class MemoryWriteBuffer {
public:
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06();
    virtual MemoryWriteBuffer& vfunc_07(unsigned char v);
    virtual MemoryWriteBuffer& vfunc_08(unsigned short v);
    virtual MemoryWriteBuffer& vfunc_09(unsigned int v);
    virtual MemoryWriteBuffer& vfunc_10(float v);
    virtual MemoryWriteBuffer& vfunc_11(unsigned __int64 v);
    virtual void vfunc_12(const void* data, unsigned int size);
};
