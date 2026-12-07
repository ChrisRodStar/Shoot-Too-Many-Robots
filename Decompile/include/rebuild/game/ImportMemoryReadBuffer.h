#pragma once

extern "C" void *memcpy(void *dst, const void *src, unsigned int size);

/* ImportMemoryReadBuffer: sequential memory reader for imports.
 *
 * Proven bodies
 *   0x008e5d00 vfunc_01  reads uint8 and advances m_ptr
 *   0x008e5d10 vfunc_02  reads uint16 and advances m_ptr
 *   0x008e5d20 vfunc_03  reads uint32 and advances m_ptr
 *   0x008e5d70 vfunc_06  memcpy(dst, m_ptr, size) and advances m_ptr
 */
class ImportMemoryReadBuffer {
public:
    virtual ~ImportMemoryReadBuffer() {}
    virtual unsigned char vfunc_01();
    virtual unsigned short vfunc_02();
    virtual unsigned int vfunc_03();
    virtual float vfunc_04();
    virtual double vfunc_05();
    virtual void vfunc_06(void *dst, unsigned int size);

private:
    const unsigned char *m_ptr;  // offset 0x04
};
