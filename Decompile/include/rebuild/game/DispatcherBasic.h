#pragma once

/* Recovered layout for DispatcherBasic from 0x007bbc60, 0x007bbce0, 0x007bbda0, 0x007bbde0:
 *   +0x004: DispatcherOwner* m_owner
 */

struct DispatcherKey {
    int m_field0;
    int m_idx4;
};

struct DispatcherMsg {
    unsigned short m_field0;
    unsigned short m_field2;
    unsigned short m_field4;
    unsigned short m_field6;
    unsigned int m_field8;
};

struct DispatcherSub10 {
    void Dispatch(unsigned short a, unsigned short b, unsigned short c, unsigned int d, unsigned short e);
};

struct DispatcherOwner {
    unsigned char pad_00[0x10];
    DispatcherSub10* m_sub10;
};

extern void* g_dispatchTableA[];
extern void* g_dispatchTableB[];
extern void __cdecl DestroyDispatcher(void* self);

class DispatcherBasic {
public:
    unsigned char m_pad_00[0x04];
    DispatcherOwner* m_owner;

    void vfunc_01();
    void vfunc_03(const DispatcherMsg* msg);
    void* vfunc_06(const DispatcherKey* key);
    void* vfunc_07(int idx);
};
