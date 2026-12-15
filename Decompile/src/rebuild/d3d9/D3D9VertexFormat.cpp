/* Rebuilt unit: d3d9/D3D9VertexFormat.cpp
 *
 * One translation unit per inferred original source file.
 *
 * Status: 23 of 36 functions are byte-verified against the retail image
 * (vfunc_03, vfunc_04, vfunc_05, vfunc_08, vfunc_09, vfunc_10, vfunc_11,
 * vfunc_12, vfunc_35, vfunc_36, vfunc_37, vfunc_38, vfunc_39, vfunc_40,
 * vfunc_48, vfunc_50, vfunc_51, vfunc_57, vfunc_58, vfunc_59, vfunc_60,
 * vfunc_61, vfunc_64) and are the only entries this file contributes to the
 * registry. Every other body in this file is a draft: it is NOT byte-exact
 * and must not be counted as matched.
 */

#include "rebuild/d3d9/D3D9VertexFormat.h"

#include <windows.h>

extern "C" void opDelete(void *p);
extern "C" void freeMem(void *p);

struct D3D9VertexFormatIfaceRaw
{
    int field_00;
    unsigned char pad_0004[0x10];
    int field_14;
};

VertexFormat::~VertexFormat()
{
    if (m_pStreamTable)
        freeMem(m_pStreamTable);
}

D3D9VertexFormat::~D3D9VertexFormat()
{
    D3D9StreamResource *resource = (D3D9StreamResource *)m_streams[1].resource;
    m_streams[1].resource = 0;
    if (resource)
        resource->vptr->Release(resource);
}

/* Scalar deleting destructor: run the object destructor, then free the
 * allocation when the low bit of the flags word is set. */
D3D9VertexFormat *D3D9VertexFormat::vfunc_00(unsigned int flags)
{
    this->D3D9VertexFormat::~D3D9VertexFormat();
    if (flags & 1) {
        opDelete(this);
    }
    return this;
}

int D3D9VertexFormat::vfunc_10()
{
    return (int)m_byteTotal;
}

int D3D9VertexFormat::vfunc_42(unsigned int a)
{
    return m_pIface->V00(a);
}

int D3D9VertexFormat::vfunc_43(unsigned int a)
{
    return m_pIface->V04(a);
}

int D3D9VertexFormat::vfunc_44(unsigned int a)
{
    return m_pIface->V08(a);
}

int D3D9VertexFormat::vfunc_45(unsigned int a)
{
    return m_pIface->V0c(a);
}

int D3D9VertexFormat::vfunc_48()
{
    return m_pIface->V18();
}

int D3D9VertexFormat::vfunc_50()
{
    return m_pIface->V20();
}

int D3D9VertexFormat::vfunc_51()
{
    return m_pIface->V24();
}

int D3D9VertexFormat::vfunc_64()
{
    return m_pAlloc->M20();
}

int D3D9VertexFormat::vfunc_66(unsigned int a)
{
    return m_pAlloc->M28(a);
}

int D3D9VertexFormat::vfunc_67(unsigned int a)
{
    return m_pAlloc->M2c(a);
}

void D3D9VertexFormat::vfunc_56(unsigned int *dst)
{
    dst[0] = 0;
    dst[1] = 0;
    dst[2] = 0;
    dst[3] = 0;
    dst[4] = 0;
    dst[5] = 0;
    m_pAlloc->M00((unsigned int)dst);
}

D3D9VertexFormatInfo D3D9VertexFormat::vfunc_02()
{
    D3D9VertexFormatInfo info;
    info.data = *(void **)((char *)m_pIface + 4);
    info.field_04 = 0;
    info.field_08 = 0;
    info.field_14 = 1;
    return info;
}

int D3D9VertexFormat::vfunc_03(unsigned int a, unsigned int b)
{
    return m_pIface->Compute(a, b, &b);
}

/* Resolves idx against the stream table and reports whether an entry's byte
 * range contains it. The matching entry is resolved through the interface. */
bool D3D9VertexFormat::vfunc_04(unsigned int idx, unsigned int a, unsigned int b)
{
    for (unsigned int i = 0; i < m_streamCount; i++) {
        D3D9VertexStream &stream = m_streams[i];
        if (idx < stream.offset)
            continue;
        if (idx < stream.offset + stream.size) {
            m_pIface->ResolveStream(&stream, idx, a, b);
            return true;
        }
    }
    return false;
}

/* Resolves idx against the stream table and reports whether the interface's
 * result is below 2. The matching entry is resolved through the interface. */
bool D3D9VertexFormat::vfunc_05(unsigned int idx, unsigned int a, unsigned int b,
                                unsigned int c)
{
    for (unsigned int i = 0; i < m_streamCount; i++) {
        D3D9VertexStream &stream = m_streams[i];
        if (idx < stream.offset)
            continue;
        if (idx < stream.offset + stream.size)
            return m_pIface->ResolveStreamEx(&stream, idx, a, b, c) < 2;
    }
    return false;
}

int D3D9VertexFormat::vfunc_08()
{
    unsigned int best = 0xffffffff;
    for (unsigned int i = 0; i < m_streamCount; i++) {
        if (m_streams[i].offset < best) {
            best = m_streams[i].offset;
        }
    }
    return (int)best;
}

int D3D9VertexFormat::vfunc_09()
{
    int sum = 0;
    for (unsigned int i = 0; i < m_streamCount; i++) {
        sum += (int)m_streams[i].size;
    }
    return sum;
}

int D3D9VertexFormat::vfunc_11()
{
    D3D9VertexFormatIfaceRaw *iface = (D3D9VertexFormatIfaceRaw *)m_pIface;
    return (int)(m_byteTotal - (iface->field_14 << iface->field_00));
}

int D3D9VertexFormat::vfunc_12(unsigned int a)
{
    return m_pIface->ReleaseRange(a, 1);
}

void D3D9VertexFormat::vfunc_35()
{
    if (m_pStreamTable) {
        ((unsigned char *)m_pStreamTable)[0x210] = 0;
        vfunc_12(0);
        m_pStreamTable = 0;
    }
}

void D3D9VertexFormat::vfunc_54(unsigned char flags)
{
}

void D3D9VertexFormat::vfunc_68(unsigned char flags)
{
}

int D3D9VertexFormat::vfunc_36()
{
    SYSTEM_INFO info;
    GetSystemInfo(&info);
    return (int)info.dwPageSize;
}

void *D3D9VertexFormat::vfunc_37(unsigned int a)
{
    return VirtualAlloc(0, a, MEM_RESERVE, PAGE_READWRITE);
}

bool D3D9VertexFormat::vfunc_38(int a, int)
{
    return VirtualFree((void *)a, 0, MEM_RELEASE) != 0;
}

void *D3D9VertexFormat::vfunc_39(unsigned int a, unsigned int b)
{
    return VirtualAlloc((void *)a, b, MEM_COMMIT, PAGE_READWRITE);
}

bool D3D9VertexFormat::vfunc_40(unsigned int a, int b)
{
    return VirtualFree((void *)a, b, MEM_DECOMMIT) != 0;
}

void D3D9VertexFormat::vfunc_57(unsigned int a, unsigned int b)
{
    m_byteTotal += a;
    m_pAlloc->M04(a, b);
}

void D3D9VertexFormat::vfunc_58(unsigned int a, unsigned int b, unsigned int c)
{
    m_byteTotal -= b;
    m_pAlloc->M08(a, b, c);
}

void D3D9VertexFormat::vfunc_59(unsigned int a, unsigned int b, unsigned int c, void *d)
{
    m_byteTotal += c - b;
    m_pAlloc->M0c(a, b, c, d);
}

void D3D9VertexFormat::vfunc_60(unsigned int a, unsigned int b, unsigned int c,
                                unsigned int d)
{
    m_byteTotal += a;
    m_pAlloc->M10(a, b, c, (void *)d);
}

void D3D9VertexFormat::vfunc_61(unsigned int a, unsigned int b, unsigned int c)
{
    m_byteTotal -= b;
    m_pAlloc->M14(a, b, c);
}

struct SDD_005d3ae0 { virtual ~SDD_005d3ae0(); };
SDD_005d3ae0::~SDD_005d3ae0() {}

struct C005d3790 { void FUN_005d3710(); void *vfunc_00(int flags); };
void *C005d3790::vfunc_00(int flags) { FUN_005d3710(); if (flags & 1) ::operator delete(this); return this; }
