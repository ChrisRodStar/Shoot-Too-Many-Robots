#pragma once

/* Recovered layout for D3D9IndexBuffer from 0x005d2290 and 0x005d2300:
 *   +0x004: IDirect3DIndexBuffer9Iface* m_ib
 */

class IDirect3DIndexBuffer9Iface {
public:
    virtual long __stdcall s00(); virtual long __stdcall s01(); virtual long __stdcall s02();
    virtual long __stdcall s03(); virtual long __stdcall s04(); virtual long __stdcall s05();
    virtual long __stdcall s06(); virtual long __stdcall s07(); virtual long __stdcall s08();
    virtual long __stdcall s09(); virtual long __stdcall s10();
    virtual long __stdcall Lock(unsigned int offset, unsigned int size, void** ppData, unsigned int flags);
    virtual long __stdcall Unlock();
};

class D3D9IndexBuffer {
public:
    unsigned char m_pad_00[0x04];
    IDirect3DIndexBuffer9Iface* m_ib;

    void* vfunc_01(unsigned int offset, unsigned int size, unsigned char flags);
    void vfunc_02();
};
