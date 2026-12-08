#pragma once

/* Rebuilt header: game/UserStream.h
 *
 * PhysX NxStream implementation backed by a FILE* at this+0x04.
 * RTTI vtable: 0x00a48204 (13 slots), base NxStream vtable 0x00a481cc.
 *
 * Provenance:
 *   slot  0  ~UserStream  0x008e56b0  closes m_fp via 0x008a8a70 if non-null
 *   slot  1  vfunc_01     0x008e5710  reads 1 byte from m_fp via 0x008a8ab0
 *   slot  2  vfunc_02     0x008e5730  reads 2 bytes from m_fp via 0x008a8ab0
 *   slot  3  vfunc_03     0x008e5750  reads 4 bytes from m_fp via 0x008a8ab0
 *   slot  4  vfunc_04     0x008e5770  reads 4-byte float from m_fp via 0x008a8ab0
 *   slot  5  vfunc_05     0x008e5790  reads 8-byte double from m_fp via 0x008a8ab0
 *   slot  6  vfunc_06     0x008e57b0  reads N bytes from m_fp via 0x008a8ab0
 *   slot  7  vfunc_07     0x008e57d0  writes 1 byte to m_fp via 0x008a8ad0, returns *this
 *   slot  8  vfunc_08     0x008e57f0  writes 2 bytes to m_fp via 0x008a8ad0, returns *this
 *   slot  9  vfunc_09     0x008e5810  writes 4 bytes to m_fp via 0x008a8ad0, returns *this
 *   slot 10  vfunc_10     0x008e5830  writes 4-byte float to m_fp via 0x008a8ad0, returns *this
 *   slot 11  vfunc_11     0x008e5850  writes 8-byte double to m_fp via 0x008a8ad0, returns *this
 *   slot 12  vfunc_12     0x008e5870  writes N bytes to m_fp via 0x008a8ad0, returns *this
 */

class NxStream
{
public:
    virtual ~NxStream();
    virtual unsigned char vfunc_01() const = 0;
    virtual unsigned short vfunc_02() const = 0;
    virtual unsigned int vfunc_03() const = 0;
    virtual float vfunc_04() const = 0;
    virtual double vfunc_05() const = 0;
    virtual void vfunc_06(void* buffer, unsigned int size) const = 0;
    virtual NxStream& vfunc_07(unsigned char b) = 0;
    virtual NxStream& vfunc_08(unsigned short w) = 0;
    virtual NxStream& vfunc_09(unsigned int d) = 0;
    virtual NxStream& vfunc_10(float f) = 0;
    virtual NxStream& vfunc_11(double f) = 0;
    virtual NxStream& vfunc_12(const void* buffer, unsigned int size) = 0;
};

class UserStream : public NxStream
{
public:
    virtual ~UserStream();
    virtual unsigned char vfunc_01() const;
    virtual unsigned short vfunc_02() const;
    virtual unsigned int vfunc_03() const;
    virtual float vfunc_04() const;
    virtual double vfunc_05() const;
    virtual void vfunc_06(void* buffer, unsigned int size) const;
    virtual NxStream& vfunc_07(unsigned char b);
    virtual NxStream& vfunc_08(unsigned short w);
    virtual NxStream& vfunc_09(unsigned int d);
    virtual NxStream& vfunc_10(float f);
    virtual NxStream& vfunc_11(double f);
    virtual NxStream& vfunc_12(const void* buffer, unsigned int size);

    void* m_fp; /* +0x04 */
};
