#pragma once

/* Recovered layout for BufferedSyncFile from 0x0083a5e0, 0x0083a650, 0x0083a660, 0x0083a670:
 *   +0x004: unsigned char* m_buf
 *   +0x008: unsigned int m_size
 *   +0x00c: unsigned int m_pos
 */

extern "C" void* __cdecl memcpy(void* dst, const void* src, unsigned int count);

class BufferedSyncFile {
public:
    virtual void v00();
    virtual unsigned int vfunc_01(void* dst, unsigned int count);
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual bool vfunc_05();
    virtual bool vfunc_06();
    virtual void v07();
    virtual void v08();
    virtual unsigned __int64 vfunc_09();
    virtual void v10();
    virtual void v11();
    virtual bool vfunc_12();

    unsigned char* m_buf;
    unsigned int m_size;
    unsigned int m_pos;
};
