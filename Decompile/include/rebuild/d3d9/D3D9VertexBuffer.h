#pragma once

/* Recovered layout for D3D9VertexBuffer from 0x005d23e0:
 *   +0x008: IDirect3DVertexBuffer9Iface* m_vb
 *   +0x010: unsigned int m_lockCount10
 *   +0x014: unsigned int m_lockLimit14
 *   +0x01c: D3D9VbMutex m_mutex1c
 */

class IDirect3DVertexBuffer9Iface {
public:
    virtual long __stdcall s00(); virtual long __stdcall s01(); virtual long __stdcall s02();
    virtual long __stdcall s03(); virtual long __stdcall s04(); virtual long __stdcall s05();
    virtual long __stdcall s06(); virtual long __stdcall s07(); virtual long __stdcall s08();
    virtual long __stdcall s09(); virtual long __stdcall s10(); virtual long __stdcall s11();
    virtual long __stdcall Unlock();
};

struct D3D9VbMutex {
    void Unlock();
};

class D3D9VertexBuffer {
public:
    unsigned char m_pad_00[0x08];
    IDirect3DVertexBuffer9Iface* m_vb;
    unsigned char m_pad_0c[0x04];
    unsigned int m_lockCount10;
    unsigned int m_lockLimit14;
    unsigned char m_pad_18[0x04];
    D3D9VbMutex m_mutex1c;

    void vfunc_02();
};
