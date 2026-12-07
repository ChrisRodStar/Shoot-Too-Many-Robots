#pragma once

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

/* MemoryReadBuffer: sequential memory reader.
 *
 * Proven bodies
 *   0x008e5a80 vfunc_01  reads uint8 and advances m_ptr
 *   0x008e5a90 vfunc_02  reads uint16 and advances m_ptr
 *   0x008e5aa0 vfunc_03  reads uint32 and advances m_ptr
 *   0x008e5ab0 vfunc_04  reads float and advances m_ptr
 *   0x008e5ad0 vfunc_05  reads double and advances m_ptr
 *   0x008e5af0 vfunc_06  memcpy(dst, m_ptr, size) and advances m_ptr
 *   0x008e5dc0 vfunc_07  returns this
 *   0x008e5db0 vfunc_11  returns this
 */
class MemoryReadBuffer {
public:
    virtual ~MemoryReadBuffer() {}
    virtual unsigned char vfunc_01();
    virtual unsigned short vfunc_02();
    virtual unsigned int vfunc_03();
    virtual float vfunc_04();
    virtual double vfunc_05();
    virtual void vfunc_06(void *dst, unsigned int size);
    virtual MemoryReadBuffer *vfunc_07(int);
    virtual MemoryReadBuffer *vfunc_11(int, int);

private:
    const unsigned char *m_ptr;  // offset 0x04
};
